//! Exact 1:1 Tomba player locomotion, jump/fall physics, and SCLD terrain contact.
//!
//! Ground truth verified in `decomp/MAIN.c` and `rom/extracted/MAIN.EXE`:
//!   - `D_800A455C` — Horizontal movement table `[acc, dec, top, brk]` per pants tier (0..3)
//!   - `D_800A457C` — Jump launch velocity per pants tier (`-0x3A80`, `-0x3C80`, `-0x3E80`, `-0x4080`)
//!   - `D_800A4588` — Variable jump cut table (11 frames)
//!   - `D_800A454C` — Ground movement animation IDs (`0x04` walk, `0x06` trot, `0x08` run)
//!   - `f_UpdateTombaHorizontalMovementSpeed` (`0x80055fbc`)
//!   - `f_AdvanceTombaAlongMovementVector`    (`0x80056b48`)
//!   - `f_ApplyAreaPlaneDirectionToActor`     (`0x80055c98`)
//!   - `f_SetTombaJumpLaunchVelocity`         (`0x80055f48`)
//!   - `f_UpdateTombaVariableJumpVelocity`    (`0x80056e08`)
//!   - `f_UpdateTombaAirborneMotion`          (`0x800574e0`)

use crate::actor::{Actor, PlayerActorExtra};
use crate::fixed::Fx16_16;
use crate::scld::{cell_flags, surface_kind, ScldFile, ScldSolver};
use serde::{Deserialize, Serialize};

/// Horizontal speed & jump constants per pants tier (`D_800A455C` & `D_800A457C` in `MAIN.EXE`).
#[derive(Debug, Clone, Copy)]
pub struct PantsPhysics {
    /// Initial move speed (`tbl[0]`)
    pub acc: i16,
    /// Per-tick acceleration toward `top` (`tbl[1]`)
    pub dec: i16,
    /// Maximum ground speed (`tbl[2]`)
    pub top: i16,
    /// Braking deceleration (`tbl[3]`)
    pub brk: i16,
    /// Jump impulse (`D_800A457C[pants]`, negative = PS1 upward)
    pub jump_launch_vy: i16,
}

/// Verified table from `MAIN.EXE` (`0x800A455C` and `0x800A457C`).
pub const PANTS_TABLE: [PantsPhysics; 4] = [
    PantsPhysics { acc: 0x0C00, dec: 0x0060, top: 0x1B00, brk: 0x0280, jump_launch_vy: -0x3A80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0070, top: 0x1E00, brk: 0x0280, jump_launch_vy: -0x3C80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0070, top: 0x2100, brk: 0x0280, jump_launch_vy: -0x3E80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0080, top: 0x2300, brk: 0x0280, jump_launch_vy: -0x4080 },
];

/// Gravity per 30 Hz tick (`f_UpdateTombaAirborneMotion 0x800574e0`).
pub const GRAVITY_PER_TICK: i16 = 0x0360;

/// Maximum normal fall speed (`f_UpdateTombaAirborneMotion 0x800574e0` case 3).
pub const FALL_MAX_VY: i16 = 0x3E00;

/// Variable jump velocity cut when releasing Jump early (`D_800A4588`, frames 0..10).
pub const VAR_JUMP_CUT_NORMAL: [i16; 11] = [
    0x1100, 0x12C0, 0x14C0, 0x1800, 0x1700, 0x15A0, 0x1340, 0x1020, 0x0C60, 0x0800, 0x02A0,
];

/// Tomba's body height in PS1 units (`tomba_rest.py`: head pivot ~163 units).
pub const TOMBA_BODY_HEIGHT: i16 = 160;

/// Maximum step-down snap distance while running along a sloped floor/ramp (`0x40` = 1 cell).
pub const GROUND_SNAP_TOLERANCE: i16 = 0x40;

/// High-level animation state corresponding to verified `MAIN.EXE` clip IDs.
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq, Hash, Serialize, Deserialize)]
pub enum TombaAnim {
    /// Clip `0x02`
    #[default]
    Idle,
    /// Clip `0x04` (`|speed| < 0x0C10`)
    Walk,
    /// Clip `0x06` (`|speed| < 0x1110`)
    Trot,
    /// Clip `0x08` (`|speed| >= 0x1110`)
    Run,
    /// Clip `0x14`
    Jump,
    /// Clip `0x15`
    Fall,
    /// Clip `0x6E`
    Skid,
}

/// Abstract controller input sampled once per 30 Hz fixed tick.
#[derive(Debug, Clone, Copy, Default)]
pub struct PlayerInput {
    /// `-1` = left along plane, `+1` = right along plane, `0` = neutral
    pub move_x: i8,
    /// `-1` = down (foreground plane switch), `+1` = up (background plane switch)
    pub move_y: i8,
    /// True while Jump button is held (`D_800ECF54`)
    pub jump_held: bool,
    /// True on the single tick Jump was freshly pressed
    pub jump_just_pressed: bool,
    /// True while Dash / Run boost is held
    pub dash_held: bool,
}

/// Complete deterministic player simulation state for Tomba.
#[derive(Debug, Clone)]
pub struct TombaPlayer {
    pub actor: Actor,
    pub extra: PlayerActorExtra,
    /// Previous tick's world position (for smooth render interpolation in Bevy `Update`).
    pub prev_pos_x: Fx16_16,
    pub prev_pos_y: Fx16_16,
    pub prev_pos_z: Fx16_16,
    /// `Actor +0x44`: signed scalar speed along the active SCLD plane (`-top..=+top`).
    pub speed: i16,
    /// `Actor +0x48`, `+0x4C`: plane unit tangent scaled by 256 (`rcos >> 4`, `rsin >> 4`).
    pub dir_x: i16,
    pub dir_z: i16,
    /// `Actor +0x4A`: vertical velocity (negative = up, integrated as `vel_y << 8` into `pos_y`).
    pub vel_y: i16,
    /// `Actor +0x167`: ticks Jump has been held since launch (`0..11` allows variable jump cut).
    pub jump_hold_ticks: u8,
    /// Facing sign along active plane (`+1` forward/right along plane, `-1` backward/left).
    pub facing_sign: i8,
    /// Active SCLD plane heading in radians (`atan2(z1 - z0, x1 - x0)`).
    pub plane_angle_rad: f32,
    /// Current animation selected by exact `MAIN.EXE` thresholds.
    pub anim: TombaAnim,
    /// Cooldown ticks after switching planes at a `0xC000` junction so holding Up/Down doesn't oscillate.
    pub junction_cooldown: u8,
}

impl Default for TombaPlayer {
    fn default() -> Self {
        let mut actor = Actor::default();
        actor.flags = 1;
        actor.active = 1;
        actor.scld_plane = 1;
        Self {
            actor,
            extra: PlayerActorExtra::default(),
            prev_pos_x: Fx16_16::ZERO,
            prev_pos_y: Fx16_16::ZERO,
            prev_pos_z: Fx16_16::ZERO,
            speed: 0,
            dir_x: 256,
            dir_z: 0,
            vel_y: 0,
            jump_hold_ticks: 0x10,
            facing_sign: 1,
            plane_angle_rad: 0.0,
            anim: TombaAnim::Idle,
            junction_cooldown: 0,
        }
    }
}

impl TombaPlayer {
    /// Places Tomba cleanly on the first valid floor cell of `scld` (default plane 1).
    pub fn spawn_on_scld(&mut self, scld: &ScldFile, solver: &mut ScldSolver) {
        *self = Self::default();
        let Some(p0) = scld.planes.first() else {
            return;
        };
        let mid_x = ((p0.xxx1 as i32 + p0.xxx2 as i32) / 2) as i16;
        let mid_z = ((p0.yyy1 as i32 + p0.yyy2 as i32) / 2) as i16;
        let probe_y = p0.path.first().map(|s| s.pos).unwrap_or(0);

        let (spawn_plane, spawn_x, spawn_y, spawn_z) =
            if let Some(hit) = solver.query_terrain_surface(scld, 1, mid_x, probe_y, mid_z) {
                (hit.plane_index, hit.x, hit.hit.floor_y, hit.z)
            } else {
                let proj = solver.project_onto_plane(scld, 1, mid_x, mid_z);
                (proj.plane_index, proj.x, probe_y, proj.z)
            };

        self.actor.scld_plane = spawn_plane;
        self.actor.set_int_pos(spawn_x, spawn_y, spawn_z);
        self.actor.has_ground_contact = 1;
        self.prev_pos_x = self.actor.pos_x;
        self.prev_pos_y = self.actor.pos_y;
        self.prev_pos_z = self.actor.pos_z;
        self.sync_plane_direction(solver);
    }

    /// Updates `(dir_x, dir_z)` and `plane_angle_rad` from the active SCLD plane descriptor
    /// (`f_ApplyAreaPlaneDirectionToActor`).
    pub fn sync_plane_direction(&mut self, solver: &ScldSolver) {
        let dx = (solver.desc.x1 as f32) - (solver.desc.x0 as f32);
        let dz = (solver.desc.z1 as f32) - (solver.desc.z0 as f32);
        let ang = dz.atan2(dx);
        self.plane_angle_rad = ang;
        self.dir_x = (ang.cos() * 256.0).round() as i16;
        self.dir_z = (ang.sin() * 256.0).round() as i16;
    }

    /// Returns Tomba's world `(x, y_down, z)` linearly interpolated by `alpha` (`0.0..=1.0`).
    pub fn interpolated_game_pos(&self, alpha: f32) -> [f32; 3] {
        let a = alpha.clamp(0.0, 1.0);
        let lerp = |p: Fx16_16, c: Fx16_16| p.to_f32() + (c.to_f32() - p.to_f32()) * a;
        [
            lerp(self.prev_pos_x, self.actor.pos_x),
            lerp(self.prev_pos_y, self.actor.pos_y),
            lerp(self.prev_pos_z, self.actor.pos_z),
        ]
    }

    /// Advances Tomba by one exact 30 Hz deterministic simulation tick.
    pub fn step_tick(&mut self, input: PlayerInput, scld: &ScldFile, solver: &mut ScldSolver) {
        // Snapshot previous position for smooth Bevy render interpolation
        self.prev_pos_x = self.actor.pos_x;
        self.prev_pos_y = self.actor.pos_y;
        self.prev_pos_z = self.actor.pos_z;

        if self.junction_cooldown > 0 {
            self.junction_cooldown -= 1;
        }

        let pants_idx = (self.extra.equipped_pants as usize).min(PANTS_TABLE.len() - 1);
        let phys = PANTS_TABLE[pants_idx];
        let grounded = self.actor.has_ground_contact != 0;

        // 1. Horizontal speed update (`f_UpdateTombaHorizontalMovementSpeed 0x80055fbc`)
        let (acc, dec, top, brk) = if input.dash_held {
            (
                ((phys.acc as i32 * 19) >> 4) as i16,
                phys.dec.saturating_mul(3),
                ((phys.top as i32 * 19) >> 4) as i16,
                phys.brk,
            )
        } else {
            (phys.acc, phys.dec, phys.top, phys.brk)
        };
        let mut skidding = false;

        match input.move_x {
            1 => {
                self.facing_sign = 1;
                if self.speed < 0 {
                    // Braking from opposite direction (skid)
                    skidding = grounded && self.speed < -0x0C00;
                    self.speed = self.speed.saturating_add(brk);
                    if self.speed >= 0 {
                        self.speed = if grounded { acc } else { 0 };
                    }
                } else if self.speed < acc && grounded {
                    self.speed = acc;
                } else {
                    let step = if grounded { dec } else { dec * 2 };
                    self.speed = (self.speed.saturating_add(step)).min(top);
                }
            }
            -1 => {
                self.facing_sign = -1;
                if self.speed > 0 {
                    skidding = grounded && self.speed > 0x0C00;
                    self.speed = self.speed.saturating_sub(brk);
                    if self.speed <= 0 {
                        self.speed = if grounded { -acc } else { 0 };
                    }
                } else if self.speed > -acc && grounded {
                    self.speed = -acc;
                } else {
                    let step = if grounded { dec } else { dec * 2 };
                    self.speed = (self.speed.saturating_sub(step)).max(-top);
                }
            }
            _ => {
                // Decelerate to stop using `brk`
                if self.speed > 0 {
                    self.speed = (self.speed - brk).max(0);
                } else if self.speed < 0 {
                    self.speed = (self.speed + brk).min(0);
                }
            }
        }

        // 2. Jump launch (`f_SetTombaJumpLaunchVelocity 0x80055f48`)
        if grounded && input.jump_just_pressed {
            self.vel_y = phys.jump_launch_vy;
            if input.dash_held {
                self.vel_y = self.vel_y.saturating_sub(0x0580);
            }
            self.actor.has_ground_contact = 0;
            self.jump_hold_ticks = 0;
        }

        // 3. Ensure active plane tangent is up to date, then integrate X/Z
        //    (`f_AdvanceTombaAlongMovementVector 0x80056b48`)
        solver.load_plane_descriptor(scld, self.actor.scld_plane);
        self.sync_plane_direction(solver);

        let old_x = self.actor.pos_x;
        let old_z = self.actor.pos_z;
        let old_y_int = self.actor.pos_y.int_part();

        let dx_fixed = (self.dir_x as i32) * (self.speed as i32);
        let dz_fixed = (self.dir_z as i32) * (self.speed as i32);
        self.actor.pos_x = self.actor.pos_x.wrapping_add(Fx16_16::from_raw(dx_fixed));
        self.actor.pos_z = self.actor.pos_z.wrapping_add(Fx16_16::from_raw(dz_fixed));

        // 4. Project onto SCLD plane & check horizontal walls
        let cur_x_int = self.actor.pos_x.int_part();
        let cur_z_int = self.actor.pos_z.int_part();
        if let Some(resolved) = solver.resolve_actor_plane_position(
            scld,
            self.actor.scld_plane,
            cur_x_int,
            old_y_int,
            cur_z_int,
        ) {
            self.actor.scld_plane = resolved.plane_index;
            // Clamp at dead-end plane boundary (`status == -1`)
            if resolved.status == -1 {
                self.actor.pos_x = Fx16_16::from_int(resolved.x);
                self.actor.pos_z = Fx16_16::from_int(resolved.z);
                self.speed = 0;
            } else {
                // Keep sub-pixel fraction on primary axis, snap curve correction
                let dx_corr = resolved.x - cur_x_int;
                let dz_corr = resolved.z - cur_z_int;
                if dx_corr != 0 {
                    self.actor.pos_x = Fx16_16::from_raw(self.actor.pos_x.raw() + ((dx_corr as i32) << 16));
                }
                if dz_corr != 0 {
                    self.actor.pos_z = Fx16_16::from_raw(self.actor.pos_z.raw() + ((dz_corr as i32) << 16));
                }
            }

            // Wall blocking check (`table3` surfaces with WALL_A / WALL_B)
            if self.speed != 0 {
                if let Some(plane) = scld.get_1based(self.actor.scld_plane) {
                    let start = resolved.cell.first_surface();
                    let end = (start + resolved.cell.surface_count()).min(plane.path.len());
                    let body_top = old_y_int.saturating_sub(TOMBA_BODY_HEIGHT);
                    let body_bottom = old_y_int.saturating_sub(16);
                    let mut blocked = false;
                    for surf in &plane.path[start..end] {
                        let is_wall = (surf.kind & (surface_kind::WALL_A | surface_kind::WALL_B)) != 0
                            && (surf.kind & surface_kind::FLOOR) == 0
                            && (surf.kind & surface_kind::CEILING) == 0;
                        if !is_wall {
                            continue;
                        }
                        let w_lo = surf.pos.min(surf.pos.saturating_add(surf.elevation));
                        let w_hi = surf.pos.max(surf.pos.saturating_add(surf.elevation));
                        if body_bottom > w_lo && body_top < w_hi {
                            // Respect one-way wall masks: WALL_A (0x04) vs WALL_B (0x08)
                            let blocks_pos = (surf.kind & surface_kind::WALL_A) != 0;
                            let blocks_neg = (surf.kind & surface_kind::WALL_B) != 0;
                            if (self.speed > 0 && blocks_pos) || (self.speed < 0 && blocks_neg) {
                                blocked = true;
                                break;
                            }
                        }
                    }
                    if blocked {
                        self.actor.pos_x = old_x;
                        self.actor.pos_z = old_z;
                        self.speed = 0;
                    }
                }
            }

            // Optional Up/Down plane transition at 0xC000 junction cells
            if self.actor.has_ground_contact != 0
                && input.move_y != 0
                && self.junction_cooldown == 0
                && (resolved.cell.junction_flags & cell_flags::JUNCTION_MASK)
                    == cell_flags::JUNCTION_MASK
            {
                if let Some(target_plane) =
                    self.find_junction_target_plane(scld, resolved.cell.cell_index, input.move_y)
                {
                    let px = self.actor.pos_x.int_part();
                    let py = self.actor.pos_y.int_part();
                    let pz = self.actor.pos_z.int_part();
                    if let Some(new_hit) =
                        solver.query_terrain_surface(scld, target_plane, px, py, pz)
                    {
                        self.actor.scld_plane = new_hit.plane_index;
                        self.actor.set_int_pos(new_hit.x, new_hit.hit.floor_y, new_hit.z);
                        self.speed = 0;
                        self.junction_cooldown = 12;
                    }
                }
            }

            self.sync_plane_direction(solver);
        }

        // 5. Vertical physics (Gravity + Variable Jump + Floor/Ceiling contact)
        if self.actor.has_ground_contact == 0 {
            // Variable jump cut (`f_UpdateTombaVariableJumpVelocity 0x80056e08`)
            if self.vel_y < 0 {
                if input.jump_held {
                    if self.jump_hold_ticks < 0xFE {
                        self.jump_hold_ticks += 1;
                    }
                } else if (self.jump_hold_ticks as usize) < VAR_JUMP_CUT_NORMAL.len() {
                    let cut = VAR_JUMP_CUT_NORMAL[self.jump_hold_ticks as usize];
                    self.vel_y = (self.vel_y.saturating_add(cut)).min(0);
                    self.jump_hold_ticks = 0x10;
                }
            }

            // Gravity (`0x360` per tick, `FALL_MAX_VY = 0x3E00`)
            self.vel_y = (self.vel_y.saturating_add(GRAVITY_PER_TICK)).min(FALL_MAX_VY);
            self.actor.pos_y = self
                .actor
                .pos_y
                .wrapping_add(Fx16_16::from_raw((self.vel_y as i32) << 8));

            let new_x = self.actor.pos_x.int_part();
            let new_y = self.actor.pos_y.int_part();
            let new_z = self.actor.pos_z.int_part();

            // Ceiling check when rising
            if self.vel_y < 0 {
                if let Some(res) = solver.resolve_actor_plane_position(
                    scld,
                    self.actor.scld_plane,
                    new_x,
                    new_y,
                    new_z,
                ) {
                    if let Some(plane) = scld.get_1based(res.plane_index) {
                        let start = res.cell.first_surface();
                        let end = (start + res.cell.surface_count()).min(plane.path.len());
                        let head_y = new_y.saturating_sub(TOMBA_BODY_HEIGHT);
                        for surf in &plane.path[start..end] {
                            if (surf.kind & surface_kind::CEILING) != 0 && head_y <= surf.pos {
                                self.vel_y = 0;
                                break;
                            }
                        }
                    }
                }
            }

            // Landing probe when descending (`vel_y >= 0`)
            if self.vel_y >= 0 {
                if let Some(surf) = solver.query_terrain_surface(
                    scld,
                    self.actor.scld_plane,
                    new_x,
                    new_y,
                    new_z,
                ) {
                    if new_y >= surf.hit.floor_y && old_y_int <= surf.hit.floor_y + GROUND_SNAP_TOLERANCE {
                        self.actor.pos_y = Fx16_16::from_int(surf.hit.floor_y);
                        self.vel_y = 0;
                        self.actor.has_ground_contact = 1;
                    }
                }
            }
        } else {
            // Grounded follow (`f_UpdateTombaDefaultGroundAction`: probes with `y + 8`)
            let gx = self.actor.pos_x.int_part();
            let gy = self.actor.pos_y.int_part().saturating_add(8);
            let gz = self.actor.pos_z.int_part();
            if let Some(surf) = solver.query_terrain_surface(scld, self.actor.scld_plane, gx, gy, gz)
            {
                let diff = surf.hit.floor_y - old_y_int;
                if diff.abs() <= GROUND_SNAP_TOLERANCE {
                    self.actor.pos_y = Fx16_16::from_int(surf.hit.floor_y);
                    self.vel_y = 0;
                } else if diff > GROUND_SNAP_TOLERANCE {
                    // Walked off a ledge -> start falling
                    self.actor.has_ground_contact = 0;
                    self.vel_y = 0;
                    self.jump_hold_ticks = 0x10;
                }
            } else {
                self.actor.has_ground_contact = 0;
                self.vel_y = 0;
                self.jump_hold_ticks = 0x10;
            }
        }

        // 6. Select verified animation clip (`f_UpdateTombaGroundMovementAnimation` + `JumpAction`)
        self.anim = if self.actor.has_ground_contact == 0 {
            if self.vel_y < 0 {
                TombaAnim::Jump
            } else {
                TombaAnim::Fall
            }
        } else if skidding {
            TombaAnim::Skid
        } else {
            let abs_spd = self.speed.unsigned_abs();
            if abs_spd == 0 {
                TombaAnim::Idle
            } else if abs_spd < 0x0C10 {
                TombaAnim::Walk
            } else if abs_spd < 0x1110 {
                TombaAnim::Trot
            } else {
                TombaAnim::Run
            }
        };
    }

    fn find_junction_target_plane(&self, scld: &ScldFile, cell_idx: u16, move_y: i8) -> Option<u8> {
        let plane = scld.get_1based(self.actor.scld_plane)?;
        let cell = *plane.assets.get(cell_idx as usize)?;
        let base = cell[1] as usize;
        let count = cell[2] as usize;
        // Entries 1..count in table2 (`plane.objects`) carry link flags + target plane in low byte.
        // LINK_DOWN = 0x02, LINK_UP = 0x04 (`Tomba2Edit/formats/collision/scld_geometry.py`).
        let want_up = move_y > 0;
        let mut fallback: Option<u8> = None;
        for i in 1..count {
            let Some(rec) = plane.objects.get(base + i) else {
                break;
            };
            let target = (rec[0] & 0xFF) as u8;
            if target == 0 || target == self.actor.scld_plane || (target as usize) > scld.plane_count
            {
                continue;
            }
            let hi_flags = rec[0] >> 8;
            if (want_up && (hi_flags & 0x04) != 0) || (!want_up && (hi_flags & 0x02) != 0) {
                return Some(target);
            }
            fallback.get_or_insert(target);
        }
        fallback
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::path::PathBuf;

    fn area04_scld() -> Option<ScldFile> {
        let p = PathBuf::from(env!("CARGO_MANIFEST_DIR"))
            .join("../../../assets/areas/area_04/collision_id07_03_04d3fc.json");
        if p.is_file() {
            ScldFile::from_json_file(p).ok()
        } else {
            None
        }
    }

    #[test]
    fn tomba_walks_jumps_and_lands_on_area04() {
        let Some(scld) = area04_scld() else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver);
        assert_eq!(tomba.actor.has_ground_contact, 1);
        let start_x = tomba.actor.pos_x.int_part();
        let start_y = tomba.actor.pos_y.int_part();

        // Run right for 20 ticks
        for _ in 0..20 {
            tomba.step_tick(
                PlayerInput {
                    move_x: 1,
                    ..Default::default()
                },
                &scld,
                &mut solver,
            );
        }
        assert!(tomba.actor.pos_x.int_part() > start_x + 200);
        assert_eq!(tomba.anim, TombaAnim::Run);

        // Full jump (hold jump button)
        let pre_jump_y = tomba.actor.pos_y.int_part();
        let mut peak_y = pre_jump_y;
        tomba.step_tick(
            PlayerInput {
                jump_held: true,
                jump_just_pressed: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
        );
        assert_eq!(tomba.actor.has_ground_contact, 0);
        assert_eq!(tomba.anim, TombaAnim::Jump);

        let mut landed = false;
        for _ in 0..60 {
            tomba.step_tick(
                PlayerInput {
                    jump_held: true,
                    ..Default::default()
                },
                &scld,
                &mut solver,
            );
            peak_y = peak_y.min(tomba.actor.pos_y.int_part());
            if tomba.actor.has_ground_contact != 0 {
                landed = true;
                break;
            }
        }
        assert!(landed, "Tomba should land back on SCLD floor within 2s");
        // Verify realistic jump apex height (~400..550 PS1 units upward)
        let jump_height = pre_jump_y - peak_y;
        assert!(
            (350..=600).contains(&jump_height),
            "unexpected full jump height: {jump_height} (start_y={start_y}, peak={peak_y})"
        );
    }

    #[test]
    fn variable_jump_cut_reduces_apex() {
        let Some(scld) = area04_scld() else {
            return;
        };
        let mut solver = ScldSolver::default();

        // Short hop (release after 2 ticks) vs full jump
        let mut measure_peak = |hold_ticks: usize| -> i16 {
            let mut t = TombaPlayer::default();
            t.spawn_on_scld(&scld, &mut solver);
            let base_y = t.actor.pos_y.int_part();
            let mut min_y = base_y;
            for i in 0..50 {
                t.step_tick(
                    PlayerInput {
                        jump_held: i < hold_ticks,
                        jump_just_pressed: i == 0,
                        ..Default::default()
                    },
                    &scld,
                    &mut solver,
                );
                min_y = min_y.min(t.actor.pos_y.int_part());
            }
            base_y - min_y
        };

        let short_hop = measure_peak(2);
        let full_jump = measure_peak(20);
        assert!(
            short_hop < full_jump - 100,
            "short hop ({short_hop}) should be significantly lower than full jump ({full_jump})"
        );
    }
}
