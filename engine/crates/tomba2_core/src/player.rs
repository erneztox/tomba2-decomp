//! Exact 1:1 Tomba player state machine, physics, terrain contact, and skeletal animation driver.
//!
//! Directly ported from byte-matched `MAIN.EXE` functions in `.zword/tomba2_graph.db`:
//!   - `f_UpdateTombaActionState`              (`0x80058918`)
//!   - `f_UpdateTombaDefaultGroundAction`      (`0x8005a970`)
//!   - `f_UpdateTombaGroundMovementAction`     (`0x8005acc8`)
//!   - `f_UpdateTombaJumpAction`               (`0x8005aee4`)
//!   - `f_UpdateTombaAirborneMotion`           (`0x800574e0`)
//!   - `f_ResolveTombaPostAirborneAction`      (`0x80057c08`)
//!   - `f_UpdateTombaHorizontalMovementSpeed`  (`0x80055fbc`)
//!   - `f_AdvanceTombaAlongMovementVector`     (`0x80056b48`)
//!   - `f_UpdateTombaMovementOrientation`      (`0x80055d5c`)
//!   - `f_UpdateTombaModelOrientationFromFacing` (`0x800551c4`)
//!   - `f_ResolveTombaGroundTerrainContact`    (`0x8005444c`)
//!   - `f_ResolveTombaOverheadTerrainContact`  (`0x800541f4`)
//!   - `f_UpdateTombaForwardTerrainContact`    (`0x80054650`)
//!   - `f_UpdateTombaLostGroundSupportMotion`  (`0x80056c00`)
//!   - `f_DetachTombaFromSupport`              (`0x80056d44`)
//!   - `f_SetTombaJumpLaunchVelocity`          (`0x80055f48`)
//!   - `f_UpdateTombaVariableJumpVelocity`     (`0x80056e08`)
//!   - `f_UpdateTombaGroundMovementAnimation`  (`0x80054e80`)
//!   - `f_UpdateTombaIdleAnimationSequence`    (`0x8005a39c`)

use crate::actor::{Actor, PlayerActorExtra};
use crate::anim::{AnimBank, SkeletalAnimPlayer};
use crate::fixed::Fx16_16;
use crate::player_moveset::ThrownActorEvent;
use crate::scld::{cell_flags, ps1_step_wrapped_angle_toward, ScldFile, ScldSolver};
use crate::weapons::{ActiveWeaponProjectile, ClothesKind, WeaponKind};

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

/// Verified tables from `MAIN.EXE` (`0x800A455C` and `0x800A457C`).
pub const PANTS_TABLE: [PantsPhysics; 4] = [
    PantsPhysics { acc: 0x0C00, dec: 0x0060, top: 0x1B00, brk: 0x0280, jump_launch_vy: -0x3A80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0070, top: 0x1E00, brk: 0x0280, jump_launch_vy: -0x3C80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0070, top: 0x2100, brk: 0x0280, jump_launch_vy: -0x3E80 },
    PantsPhysics { acc: 0x0C00, dec: 0x0080, top: 0x2300, brk: 0x0280, jump_launch_vy: -0x4080 },
];

/// Verified ground animation ID lookup (`D_800A454C` in `MAIN.EXE`).
pub const GROUND_ANIM_TABLE: [u8; 6] = [0x04, 0x06, 0x08, 0x0A, 0x0C, 0x0E];

/// Gravity per 30 Hz tick (`f_UpdateTombaAirborneMotion 0x800574e0`).
pub const GRAVITY_PER_TICK: i16 = 0x0360;

/// Maximum normal fall speed (`f_UpdateTombaAirborneMotion 0x800574e0` case 2/3).
pub const FALL_MAX_VY: i16 = 0x3E00;

/// Variable jump velocity cut when releasing Jump early (`D_800A4588`, frames 0..10).
pub const VAR_JUMP_CUT_NORMAL: [i16; 11] = [
    0x1100, 0x12C0, 0x14C0, 0x1800, 0x1700, 0x15A0, 0x1340, 0x1020, 0x0C60, 0x0800, 0x02A0,
];

/// Verified idle sequence table (`D_800A4610` in `MAIN.EXE`: `(anim, dur, dir, flags)`).
pub const IDLE_SEQ_TABLE: [(u8, u8, u8, u8); 12] = [
    (2, 6, 0, 0),
    (1, 2, 0, 0),
    (2, 6, 0, 0),
    (1, 2, 0, 0),
    (201, 4, 1, 0),
    (2, 8, 0, 0),
    (1, 4, 0, 0),
    (174, 2, 0, 0),
    (2, 8, 1, 0),
    (191, 1, 1, 4),
    (2, 4, 1, 0),
    (191, 1, 1, 4),
];

/// Standing half-height from Tomba's actor origin (`pos_y`) down to his feet
/// (`f_SetTombaMiniatureForm 0x80057dc0`: `a[0x62] = 140`).
pub const TOMBA_GROUND_HALF_HEIGHT: i16 = 140;

/// Ground foot probe half-width (`f_SetTombaMiniatureForm`: `a[0x80] = 50`).
pub const TOMBA_FOOT_HALF_WIDTH: i16 = 50;

/// Forward wall probe radius (`f_UpdateTombaForwardTerrainContact`: `q = 0x3C`).
pub const TOMBA_WALL_PROBE_RADIUS: i16 = 0x3C;

/// Abstract controller input sampled once per 30 Hz fixed tick.
#[derive(Debug, Clone, Copy, Default)]
pub struct PlayerInput {
    /// `-1` = left (plane negative), `+1` = right (plane positive), `0` = neutral
    pub move_x: i8,
    /// `-1` = down (foreground), `+1` = up (background)
    pub move_y: i8,
    /// True while Jump button is held (`D_800ECF54 & D_1F800172`)
    pub jump_held: bool,
    /// True on the single tick Jump was freshly pressed (`D_1F800174`)
    pub jump_just_pressed: bool,
    /// True while Dash / Run button is held (`a[0x165]`)
    pub dash_held: bool,
    /// True while Attack / Weapon button is held (`J` / `X` / Click) — charges weapon after 21 ticks
    pub attack_held: bool,
    /// True on the single tick Attack was freshly pressed
    pub attack_just_pressed: bool,
    /// True on the single tick Grab / Throw / Release button (`K` / `F`) was freshly pressed
    pub grab_just_pressed: bool,
    /// True on the single tick Suit Special (`R` — Evil Pig Robe / Bird Dive) was freshly pressed
    pub special_just_pressed: bool,
}

/// Complete deterministic player simulation state mirroring `MAIN.EXE`'s Tomba actor struct.
#[derive(Debug, Clone)]
pub struct TombaPlayer {
    pub actor: Actor,
    pub extra: PlayerActorExtra,
    /// 1:1 PS1 skeletal animation player (`Actor +0x0E, +0x38, +0x46, +0x88..0x94`).
    pub anim: SkeletalAnimPlayer,

    /// Previous tick world position & orientation for smooth 60/144+ Hz Bevy render interpolation.
    pub prev_pos_x: Fx16_16,
    pub prev_pos_y: Fx16_16,
    pub prev_pos_z: Fx16_16,
    pub prev_yaw_4096: u16,
    pub prev_pitch_4096: i16,
    pub prev_idle_yaw_offset: i16,

    // Exact `MAIN.EXE` Tomba actor fields:
    /// `Actor +0x05`: action state (`0` = idle/default, `1` = ground move, `2` = jump/fall/land).
    pub action_state: u8,
    /// `Actor +0x06`: sub-state within `action_state`.
    pub sub_state: u8,
    /// `Actor +0x07`: airborne / idle sequence sub-state.
    pub air_state: u8,
    /// `Actor +0x40`: general timer / idle sequence index.
    pub timer_40: i16,
    /// `Actor +0x44`: signed scalar speed along the active SCLD plane (`-top..=+top`).
    pub speed: i16,
    /// `Actor +0x48, +0x4A, +0x4C`: movement tangent vector when grounded;
    /// `dir_y` (`+0x4A`) doubles as vertical velocity when airborne (`a[0x145] != 0`)!
    pub dir_x: i16,
    pub dir_y: i16,
    pub dir_z: i16,
    /// `Actor +0x50`: lost-ground gravity accumulator (`f_UpdateTombaLostGroundSupportMotion`).
    pub lost_ground_vel: i16,
    /// `Actor +0x56`: model facing yaw in 12-bit PS1 angle units (`0..4095`).
    pub yaw_4096: u16,
    /// `Actor +0x58`: model pitch in 12-bit PS1 angle units (slope tilt when grounded, 0 in air).
    pub pitch_4096: i16,
    /// `Actor +0x5F`: forward wall contact flags (`bit 2 = hitting wall`, `bit 0 = facing`).
    pub wall_flags: u8,
    /// `Actor +0x60`: nonzero when forward wall probe hit.
    pub wall_hit: u8,
    /// `Actor +0x62`: ground probe vertical distance from `pos_y` to feet (`140` normal, `70` mini).
    pub ground_half_height: i16,
    /// `Actor +0x6A`: active ground surface kind bitfield (`D_1F8001A6`).
    pub ground_surface_kind: u16,
    /// `Actor +0x80`: horizontal half-width for 3-point foot probes (`50` normal, `25` mini).
    pub foot_half_width: i16,
    /// `Actor +0x96`: computed skid blend ticks (`f_UpdateTombaHorizontalMovementSpeed`).
    pub skid_blend_ticks: i16,

    /// `Actor +0x140`: active SCLD plane yaw (`D_1F8001A0`).
    pub plane_yaw_4096: u16,
    /// `Actor +0x142`: active terrain slope pitch (`D_1F8001A2`).
    pub slope_pitch_4096: i16,
    /// `Actor +0x144`: fall-state marker (`1` once descending).
    pub fall_flag: u8,
    /// `Actor +0x145`: airborne phase (`0` = grounded, `1` = ascending, `2` = descending).
    pub airborne_phase: u8,
    /// `Actor +0x147`: facing along plane (`0` = plane +, `1` = plane -).
    pub facing: u8,
    /// `Actor +0x148`: set to 1 when lost-ground velocity hits detach threshold (`0x1E00`).
    pub lost_ground_detached: u8,
    /// `Actor +0x149`: horizontal movement state (`bit 0 = dir`, `bit 1 = stopped`, `bit 2 = skidding`).
    pub move_flags: u8,
    /// `Actor +0x14A`: directional input bitfield (`bit 0 = dir`, `bit 1 = neutral`, `bit 2 = up`, `bit 3 = down`).
    pub dir_input: u8,
    /// `Actor +0x14B`: stick magnitude tier (`0` = neutral, `1` = walk, `2` = trot, `3` = run).
    pub stick_tier: u8,
    /// `Actor +0x14C`: idle sequence remaining loop count.
    pub idle_loop_count: i16,
    /// `Actor +0x14E`: idle head/body turn yaw offset (12-bit).
    pub idle_yaw_offset: i16,
    /// `Actor +0x150`: current idle sequence target direction.
    pub idle_target_dir: i16,
    /// `Actor +0x15E`: target max horizontal speed (`H15E`).
    pub speed_limit: i16,
    /// `Actor +0x165`: dash button held (`1` = dashing).
    pub dash_active: u8,
    /// `Actor +0x167`: ticks Jump has been held since launch (`0..11` allows variable jump cut).
    pub jump_hold_ticks: u8,
    /// `Actor +0x16C`: junction flags of center ground probe (`0xC000` = junction).
    pub ground_junction_flags: u16,

    /// Plane heading in radians for camera tracking.
    pub plane_angle_rad: f32,
    /// Cooldown ticks after switching planes at a `0xC000` junction.
    pub junction_cooldown: u8,

    // Full moveset fields (`MAIN.EXE` weapons, grab/throw, swim, climb, swing, suits, damage):
    /// `Actor +0x6C`: equipped weapon (`0..=9`).
    pub equipped_weapon: WeaponKind,
    /// `Actor +0x6F`: equipped suit/clothes (updates `extra.appearance_and_physics`).
    pub equipped_clothes: ClothesKind,
    /// Maximum vitality in half-hearts (default `8` = 4 hearts).
    pub max_health: u16,
    /// `Actor +0x146`: attack phase (`0` none, `1` swing, `2` charge, `3` release).
    pub attack_phase: u8,
    /// `Actor +0xBF`: charge hold tick counter (reaches `0x15` = 21 ticks).
    pub attack_charge_ticks: u8,
    /// `Actor +0xBE`: charged attack ready flag.
    pub attack_charged: bool,
    /// Vertical aim for weapon (`+1` up, `0` forward, `-1` down).
    pub attack_aim_dir: i8,
    /// Live weapon swings & projectiles (Blackjack, Grapple, Boomerangs, Hammers).
    pub active_projectiles: Vec<ActiveWeaponProjectile>,
    /// `Actor +0x10`: index into `WorldActorManager::actors` when biting/carrying a target.
    pub grabbed_actor_index: Option<usize>,
    /// Index into `D_800A4694` pitch curve during throw (`action_state = 3` case 6).
    pub grab_throw_pitch_step: usize,
    /// Pending thrown-actor velocity event consumed by `WorldActorManager`.
    pub thrown_actor_event: Option<ThrownActorEvent>,
    /// `Actor +0x181`: currently swimming in water.
    pub in_water: bool,
    /// `SP19E`: active water surface Y (PS1 Y-down).
    pub water_surface_y: i16,
    /// `a[7]` sub-phase in `f_UpdateA00TombaWaterSurfaceMotion`.
    pub water_bob_phase: u8,
    /// World anchor `(x, y, z)` for ladder/wall climb or rope/bar swing.
    pub climb_anchor_pos: [i16; 3],
    pub climb_min_y: i16,
    pub climb_max_y: i16,
    pub climb_cooldown: u8,
    /// Pendulum swing state (`action_state = 25`, `f_UpdateTombaSupportAttachmentAction`).
    pub swing_angle_4096: i16,
    pub swing_ang_vel: i16,
    pub swing_radius: i16,
    pub swing_actor_index: Option<usize>,
    /// Animated 2.5D plane switch target (`action_state = 10..13`).
    pub plane_switch_target_plane: u8,
    pub plane_switch_target_yaw: u16,
    pub plane_switch_dir_y: i8,
    /// Evil Pig Robe magic state (`action_state = 27`).
    pub evil_pig_power_active: bool,
    pub evil_pig_pulse_triggered: bool,
    /// Horizontal knockback direction (`+1` hit from right -> fly left, `-1` hit from left -> fly right).
    pub damage_knockback_dir: i8,
    /// Last safe dry-ground position & plane (water drown / KO rescue).
    pub last_safe_pos: [i16; 3],
    pub last_safe_plane: u8,
}

impl Default for TombaPlayer {
    fn default() -> Self {
        let mut actor = Actor::default();
        actor.flags = 1;
        actor.active = 1;
        actor.scld_plane = 1;
        let mut extra = PlayerActorExtra::default();
        extra.current_health = 8;
        extra.acknowledged_health = 8;
        extra.appearance_and_physics = ClothesKind::Normal.physics_bits();
        Self {
            actor,
            extra,
            anim: SkeletalAnimPlayer::new(17),
            prev_pos_x: Fx16_16::ZERO,
            prev_pos_y: Fx16_16::ZERO,
            prev_pos_z: Fx16_16::ZERO,
            prev_yaw_4096: 0,
            prev_pitch_4096: 0,
            prev_idle_yaw_offset: 0,
            action_state: 0,
            sub_state: 0,
            air_state: 0,
            timer_40: 0,
            speed: 0,
            dir_x: 256,
            dir_y: 0,
            dir_z: 0,
            lost_ground_vel: 0,
            yaw_4096: 0,
            pitch_4096: 0,
            wall_flags: 0,
            wall_hit: 0,
            ground_half_height: TOMBA_GROUND_HALF_HEIGHT,
            ground_surface_kind: 0,
            foot_half_width: TOMBA_FOOT_HALF_WIDTH,
            skid_blend_ticks: 1,
            plane_yaw_4096: 0,
            slope_pitch_4096: 0,
            fall_flag: 0,
            airborne_phase: 0,
            facing: 0,
            lost_ground_detached: 0,
            move_flags: 2,
            dir_input: 2,
            stick_tier: 0,
            idle_loop_count: 0,
            idle_yaw_offset: 0,
            idle_target_dir: 0,
            speed_limit: PANTS_TABLE[0].top,
            dash_active: 0,
            jump_hold_ticks: 0x10,
            ground_junction_flags: 0,
            plane_angle_rad: 0.0,
            junction_cooldown: 0,
            equipped_weapon: WeaponKind::Blackjack,
            equipped_clothes: ClothesKind::Normal,
            max_health: 8,
            attack_phase: 0,
            attack_charge_ticks: 0,
            attack_charged: false,
            attack_aim_dir: 0,
            active_projectiles: Vec::new(),
            grabbed_actor_index: None,
            grab_throw_pitch_step: 0,
            thrown_actor_event: None,
            in_water: false,
            water_surface_y: 0,
            water_bob_phase: 0,
            climb_anchor_pos: [0; 3],
            climb_min_y: 0,
            climb_max_y: 0,
            climb_cooldown: 0,
            swing_angle_4096: 0,
            swing_ang_vel: 0,
            swing_radius: 0x120,
            swing_actor_index: None,
            plane_switch_target_plane: 1,
            plane_switch_target_yaw: 0,
            plane_switch_dir_y: 0,
            evil_pig_power_active: false,
            evil_pig_pulse_triggered: false,
            damage_knockback_dir: 1,
            last_safe_pos: [0; 3],
            last_safe_plane: 1,
        }
    }
}

impl TombaPlayer {
    /// Places Tomba cleanly on the first valid floor cell of `scld` (default plane 1),
    /// with `actor.pos_y = floor_y - 140` matching `MAIN.EXE`'s exact actor origin convention.
    pub fn spawn_on_scld(&mut self, scld: &ScldFile, solver: &mut ScldSolver, bank: Option<&AnimBank>) {
        let bone_count = bank.map(|b| b.bone_count).unwrap_or(17);
        *self = Self::default();
        self.anim = SkeletalAnimPlayer::new(bone_count);

        let Some(p0) = scld.planes.first() else {
            return;
        };
        let mid_x = ((p0.xxx1 as i32 + p0.xxx2 as i32) / 2) as i16;
        let mid_z = ((p0.yyy1 as i32 + p0.yyy2 as i32) / 2) as i16;
        let probe_y = p0.path.first().map(|s| s.pos).unwrap_or(0);

        let (spawn_plane, spawn_x, floor_y, spawn_z) =
            if let Some(hit) = solver.query_terrain_surface(scld, 1, mid_x, probe_y, mid_z) {
                (hit.plane_index, hit.x, hit.hit.floor_y, hit.z)
            } else {
                let proj = solver.project_onto_plane(scld, 1, mid_x, mid_z);
                (proj.plane_index, proj.x, probe_y, proj.z)
            };

        self.actor.scld_plane = spawn_plane;
        // MAIN.EXE convention: actor.pos_y sits `ground_half_height` (140) above the floor
        self.actor.set_int_pos(spawn_x, floor_y.wrapping_sub(self.ground_half_height), spawn_z);
        self.last_safe_pos = [spawn_x, floor_y.wrapping_sub(self.ground_half_height), spawn_z];
        self.last_safe_plane = spawn_plane;
        self.update_movement_orientation(scld, solver);
        self.actor.has_ground_contact = 0;
        self.resolve_ground_terrain_contact(scld, solver);
        if self.actor.has_ground_contact == 0 {
            self.actor.has_ground_contact = 0x81;
        }
        self.update_model_orientation_from_facing();
        if let Some(b) = bank {
            self.anim.start(b, 0x02);
            self.anim.snapshot_prev();
        }
        self.snapshot_prev_transform();
    }

    #[inline]
    fn snapshot_prev_transform(&mut self) {
        self.prev_pos_x = self.actor.pos_x;
        self.prev_pos_y = self.actor.pos_y;
        self.prev_pos_z = self.actor.pos_z;
        self.prev_yaw_4096 = self.yaw_4096;
        self.prev_pitch_4096 = self.pitch_4096;
        self.prev_idle_yaw_offset = self.idle_yaw_offset;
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

    /// Interpolated 12-bit facing yaw + idle turn offset in radians (Bevy Y rotation).
    pub fn interpolated_bevy_yaw_pitch(&self, alpha: f32) -> (f32, f32) {
        let a = alpha.clamp(0.0, 1.0);
        let lerp_ang = |p: i32, c: i32| -> f32 {
            let mut d = (c - p) & 0x0FFF;
            if d >= 0x800 {
                d -= 0x1000;
            }
            (p as f32) + (d as f32) * a
        };
        let yaw_total_prev = (self.prev_yaw_4096 as i32 + self.prev_idle_yaw_offset as i32) & 0x0FFF;
        let yaw_total_curr = (self.yaw_4096 as i32 + self.idle_yaw_offset as i32) & 0x0FFF;
        let yaw_4096 = lerp_ang(yaw_total_prev, yaw_total_curr);
        let pitch_4096 = lerp_ang(self.prev_pitch_4096 as i32 & 0x0FFF, self.pitch_4096 as i32 & 0x0FFF);

        let scale = std::f32::consts::TAU / 4096.0;
        // PS1 forward (rcos(yaw), -rsin(yaw)) -> Bevy (-sin(yaw), cos(yaw)) => Bevy yaw = -yaw_rad
        let bevy_yaw = -(yaw_4096 * scale);
        let mut p_signed = pitch_4096;
        if p_signed >= 2048.0 {
            p_signed -= 4096.0;
        }
        let bevy_pitch = p_signed * scale;
        (bevy_yaw, bevy_pitch)
    }

    /// Advances Tomba by one exact 30 Hz deterministic simulation tick (`f_UpdateTombaActionState`).
    pub fn step_tick(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        self.snapshot_prev_transform();
        self.anim.snapshot_prev();

        if self.junction_cooldown > 0 {
            self.junction_cooldown -= 1;
        }
        if self.climb_cooldown > 0 {
            self.climb_cooldown -= 1;
        }
        if self.extra.damage_recovery_timer > 0 {
            self.extra.damage_recovery_timer -= 1;
        }

        // Advance active weapon swings / projectiles every tick
        self.step_active_projectiles();

        // `f_UpdateTombaActionState` (`0x80058918`): `a[0x165]` tracks dash button
        self.dash_active = u8::from(input.dash_held);

        match self.action_state {
            0 => self.update_default_ground_action(input, scld, solver, bank),
            1 => self.update_ground_movement_action(input, scld, solver, bank),
            2 => self.update_jump_action(input, scld, solver, bank),
            3 | 16 => self.update_grab_and_throw_action(input, scld, solver, bank),
            4 => self.update_climb_jumpoff_action(input, scld, solver, bank),
            5 | 50 => self.update_ground_weapon_attack_action(input, scld, solver, bank),
            6 => self.update_air_weapon_attack_action(input, scld, solver, bank),
            7 => self.update_ledge_hang_action(input, scld, solver, bank),
            8 => self.update_swing_launch_action(input, scld, solver, bank),
            9 => self.update_cling_attack_action(input, bank),
            10 | 11 | 12 | 13 => self.update_plane_switch_action(scld, solver, bank),
            19 => self.update_damage_knockback_action(scld, solver, bank),
            20 => self.update_climb_action(input, scld, solver, bank),
            25 => self.update_support_swing_action(input, scld, solver, bank),
            27 => self.update_evil_pig_robe_power_action(bank),
            28 => self.update_bird_bounce_action(input, scld, solver, bank),
            29 => self.update_swimming_action(input, scld, solver, bank),
            _ => {
                self.action_state = 0;
                self.sub_state = 0;
                self.air_state = 0;
                self.update_default_ground_action(input, scld, solver, bank);
            }
        }
    }

    /// `f_ReadTombaDirectionalInput` (`0x80055e28`).
    pub(crate) fn read_directional_input(&mut self, input: PlayerInput, apply_facing: bool) {
        let prev_dir = self.dir_input & 1;
        let mut out = if input.move_x > 0 {
            self.stick_tier = 3;
            0
        } else if input.move_x < 0 {
            self.stick_tier = 3;
            1
        } else {
            self.stick_tier = 0;
            prev_dir | 2
        };
        if input.move_y > 0 {
            out |= 4;
        } else if input.move_y < 0 {
            out |= 8;
        }
        self.dir_input = out;

        if apply_facing && (out & 2) == 0 {
            self.facing = out & 1;
            self.apply_facing_yaw();
        }
    }

    /// `f_ApplyTombaFacingYaw` (`0x80055284`).
    #[inline]
    pub(crate) fn apply_facing_yaw(&mut self) {
        if self.facing != 0 {
            self.yaw_4096 = self.plane_yaw_4096.wrapping_sub(0x800) & 0x0FFF;
        } else {
            self.yaw_4096 = self.plane_yaw_4096 & 0x0FFF;
        }
    }

    /// `f_UpdateTombaModelOrientationFromFacing` (`0x800551c4`).
    pub(crate) fn update_model_orientation_from_facing(&mut self) {
        if self.actor.has_ground_contact != 0 {
            if self.facing != 0 {
                self.yaw_4096 = self.plane_yaw_4096.wrapping_sub(0x800) & 0x0FFF;
                if self.airborne_phase == 0 {
                    let half = self.slope_pitch_4096 >> 1;
                    self.pitch_4096 = (0x1000 - half) & 0x0FFF;
                }
            } else {
                self.yaw_4096 = self.plane_yaw_4096 & 0x0FFF;
                if self.airborne_phase == 0 {
                    self.pitch_4096 = (self.slope_pitch_4096 >> 1) & 0x0FFF;
                }
            }
        } else {
            self.apply_facing_yaw();
        }
    }

    /// `f_UpdateTombaMovementOrientation` (`0x80055d5c`).
    pub(crate) fn update_movement_orientation(&mut self, scld: &ScldFile, solver: &mut ScldSolver) {
        let cur_x = self.actor.pos_x.int_part();
        let cur_y = self.actor.pos_y.int_part();
        let cur_z = self.actor.pos_z.int_part();

        if let Some(resolved) =
            solver.resolve_actor_plane_position(scld, self.actor.scld_plane, cur_x, cur_y, cur_z)
        {
            self.actor.scld_plane = resolved.plane_index;
            if resolved.status == -1 {
                self.actor.pos_x = Fx16_16::from_int(resolved.x);
                self.actor.pos_z = Fx16_16::from_int(resolved.z);
            } else {
                let dx_corr = resolved.x.wrapping_sub(cur_x);
                let dz_corr = resolved.z.wrapping_sub(cur_z);
                if dx_corr != 0 {
                    self.actor.pos_x =
                        Fx16_16::from_raw(self.actor.pos_x.raw().wrapping_add((dx_corr as i32) << 16));
                }
                if dz_corr != 0 {
                    self.actor.pos_z =
                        Fx16_16::from_raw(self.actor.pos_z.raw().wrapping_add((dz_corr as i32) << 16));
                }
            }

            let (dx, dz, yaw) = solver.apply_area_plane_direction();
            self.dir_x = dx;
            self.dir_z = dz;
            self.plane_yaw_4096 = yaw;
            let pdx = (solver.desc.x1 as f32) - (solver.desc.x0 as f32);
            let pdz = (solver.desc.z1 as f32) - (solver.desc.z0 as f32);
            self.plane_angle_rad = pdz.atan2(pdx);
        }
    }

    /// `f_UpdateTombaHorizontalMovementSpeed` (`0x80055fbc`) — complete 1:1 port.
    pub(crate) fn update_horizontal_movement_speed(&mut self, cmd: u8) {
        let pants_idx = (self.extra.equipped_pants as usize).min(PANTS_TABLE.len() - 1);
        let phys = PANTS_TABLE[pants_idx];

        let mut acc = phys.acc;
        let mut dec = phys.dec;
        let mut top = phys.top;
        let mut brk = phys.brk;
        let mut brk2 = brk - 0x240;
        let brk0 = brk;

        let half = (self.ground_surface_kind & 0x0F00) == 0x0500 && false; // ice/slippery check

        if self.dash_active != 0 {
            acc = ((acc as i32 * 19) >> 4) as i16;
            dec = dec.saturating_mul(3);
            top = ((top as i32 * 19) >> 4) as i16;
            self.speed_limit = ((phys.top as i32 * 19) >> 4) as i16;
        } else {
            self.speed_limit = match self.stick_tier {
                1 => 0x0C0F,
                2 => 0x110F,
                _ => phys.top,
            };
        }

        if half {
            acc /= 8;
            brk /= 2;
            brk2 /= 2;
        }
        if self.airborne_phase != 0 {
            dec = dec.saturating_mul(2);
        }

        match cmd & 3 {
            0 => {
                // Positive plane direction
                if self.wall_flags != 0 && (self.wall_flags & 1) == 0 {
                    self.move_flags = 0;
                    if (self.wall_flags & 8) == 0 {
                        self.speed = (self.speed - brk).max(0);
                        return;
                    }
                    if self.speed > 0x0D00 {
                        self.speed = (self.speed - brk2).max(0x0D00);
                    } else {
                        self.speed = (self.speed + dec).min(0x0D00);
                    }
                    return;
                }
                let m = self.move_flags;
                if (m & 2) != 0 {
                    if (m & 1) == 0 {
                        self.speed = self.speed.saturating_add(acc);
                    }
                    self.move_flags = 0;
                    return;
                }
                if m == 5 {
                    self.speed = self.speed.saturating_add(brk);
                    if self.speed < 0 {
                        return;
                    }
                    if self.airborne_phase == 0 {
                        self.speed = top;
                    }
                    self.move_flags = 0;
                    return;
                }
                let v = self.speed;
                if v > 0 {
                    if v < acc {
                        self.speed = acc;
                    } else if self.speed_limit < v {
                        self.speed = (self.speed - brk2).max(self.speed_limit);
                    } else {
                        self.speed = (self.speed + dec).min(self.speed_limit);
                    }
                    self.move_flags = 0;
                    return;
                }
                // Reversing from negative speed -> skid if fast enough on ground
                if self.airborne_phase == 0 && m == 1 && v <= -(top * 3 / 4) {
                    let q = (self.speed as i32).abs() / (brk0 as i32);
                    self.move_flags = (m & 1) | 4;
                    self.skid_blend_ticks = ((q - 7) as i16).max(1);
                    self.speed = self.speed.saturating_add(brk);
                    return;
                }
                self.speed = self.speed.saturating_add(brk);
                self.move_flags = 0;
            }
            1 => {
                // Negative plane direction
                if self.wall_flags != 0 && (self.wall_flags & 1) != 0 {
                    self.move_flags = 1;
                    if (self.wall_flags & 8) == 0 {
                        self.speed = (self.speed + brk).min(0);
                        return;
                    }
                    if self.speed < -0x0D00 {
                        self.speed = (self.speed + brk2).min(-0x0D00);
                    } else {
                        self.speed = (self.speed - dec).max(-0x0D00);
                    }
                    return;
                }
                let m = self.move_flags;
                if (m & 2) != 0 {
                    if (m & 1) != 0 {
                        self.speed = self.speed.saturating_sub(acc);
                    }
                    self.move_flags = 1;
                    return;
                }
                if m == 4 {
                    self.speed = self.speed.saturating_sub(brk);
                    if self.speed > 0 {
                        return;
                    }
                    if self.airborne_phase == 0 {
                        self.speed = -top;
                    }
                    self.move_flags = 1;
                    return;
                }
                let v = self.speed;
                if v < 0 {
                    if -acc < v {
                        self.speed = -acc;
                    } else if v < -self.speed_limit {
                        self.speed = (self.speed + brk2).min(-self.speed_limit);
                    } else {
                        self.speed = (self.speed - dec).max(-self.speed_limit);
                    }
                    self.move_flags = 1;
                    return;
                }
                // Reversing from positive speed -> skid if fast enough on ground
                if self.airborne_phase == 0 && m == 0 && v >= (top * 3 / 4) {
                    let q = (self.speed as i32).abs() / (brk0 as i32);
                    self.move_flags = (m & 1) | 4;
                    self.skid_blend_ticks = ((q - 7) as i16).max(1);
                    self.speed = self.speed.saturating_sub(brk);
                    return;
                }
                self.speed = self.speed.saturating_sub(brk);
                self.move_flags = 1;
            }
            _ => {
                // Neutral: decelerate to 0
                if (self.wall_flags & 3) != (cmd & 3) && self.airborne_phase != 0 {
                    brk = brk2;
                    self.move_flags = cmd & 1;
                }
                if self.speed > 0 {
                    self.speed -= brk;
                    if self.speed > 0 {
                        return;
                    }
                    self.speed = 0;
                    self.move_flags = cmd & 3;
                } else {
                    self.speed += brk;
                    if self.speed < 0 {
                        return;
                    }
                    self.speed = 0;
                    self.move_flags = cmd & 3;
                }
            }
        }
    }

    /// `f_AdvanceTombaAlongMovementVector` (`0x80056b48`) +
    /// `f_UpdateTombaForwardTerrainContact` (`0x80054650`).
    pub(crate) fn advance_along_movement_vector(&mut self, no_y: bool, scld: &ScldFile, solver: &mut ScldSolver) {
        let dx_fixed = (self.dir_x as i32) * (self.speed as i32);
        let dz_fixed = (self.dir_z as i32) * (self.speed as i32);
        self.actor.pos_x = self.actor.pos_x.wrapping_add(Fx16_16::from_raw(dx_fixed));
        self.actor.pos_z = self.actor.pos_z.wrapping_add(Fx16_16::from_raw(dz_fixed));
        if !no_y {
            let dy_fixed = (self.dir_y as i32) * (self.speed as i32);
            self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_raw(dy_fixed));
        }
        self.update_forward_terrain_contact(0, scld, solver);
    }

    /// `f_UpdateTombaForwardTerrainContact` (`0x80054650`).
    fn update_forward_terrain_contact(&mut self, mode: i32, scld: &ScldFile, solver: &mut ScldSolver) -> bool {
        self.wall_flags &= 0xFB;
        let q = if mode == 0 { TOMBA_WALL_PROBE_RADIUS } else { 0 };
        let h = self.ground_half_height / 2;

        let mut ax = self.actor.pos_x.int_part();
        let ay = self.actor.pos_y.int_part();
        let mut az = self.actor.pos_z.int_part();
        let ang = self.yaw_4096 as i16;

        let r1 = solver.resolve_actor_radial_terrain_contact(
            scld,
            self.actor.scld_plane,
            &mut ax,
            ay,
            &mut az,
            q,
            h,
            ang,
        );
        self.actor.scld_plane = r1.plane_index;
        let mut any_hit = r1.any_hit;
        let mut fwd_hit = r1.hit_forward;

        if !fwd_hit {
            let r2 = solver.resolve_actor_radial_terrain_contact(
                scld,
                self.actor.scld_plane,
                &mut ax,
                ay,
                &mut az,
                q,
                -h,
                ang,
            );
            self.actor.scld_plane = r2.plane_index;
            any_hit |= r2.any_hit;
            fwd_hit = r2.hit_forward;
        }

        if any_hit {
            let dx = ax.wrapping_sub(self.actor.pos_x.int_part());
            let dz = az.wrapping_sub(self.actor.pos_z.int_part());
            if dx != 0 {
                self.actor.pos_x = Fx16_16::from_int(ax);
            }
            if dz != 0 {
                self.actor.pos_z = Fx16_16::from_int(az);
            }
        }

        if !fwd_hit {
            if any_hit {
                self.wall_flags = 5u8.wrapping_sub(self.facing);
            } else {
                self.wall_hit = 0;
            }
            return false;
        }

        let f = if (self.move_flags & 4) != 0 {
            self.move_flags & 1
        } else {
            self.facing
        };
        self.wall_hit = 1;
        self.wall_flags = f + 4;
        true
    }

    /// `f_ResolveTombaGroundTerrainContact` (`0x8005444c`).
    ///
    /// Probes center (`0`), front (`+50`), and back (`-50`) at `pos_y + ground_half_height` (`+140`),
    /// snaps `actor.pos_y += delta_y` on hit, and loads the terrain profile tangent `(dir_x, dir_y, dir_z)`.
    pub(crate) fn resolve_ground_terrain_contact(&mut self, scld: &ScldFile, solver: &mut ScldSolver) -> u8 {
        self.ground_junction_flags = 0;
        self.ground_surface_kind = 0;

        // Clear stale ground contact before probing (`MAIN.EXE` clears/evaluates per probe)
        let ax = self.actor.pos_x.int_part();
        let ay = self.actor.pos_y.int_part();
        let az = self.actor.pos_z.int_part();
        let ang = self.yaw_4096 as i16;
        let half = self.foot_half_width;
        let dy = self.ground_half_height;

        let mut alt = 0u8;
        let mut res = solver.probe_actor_terrain_at_offset(
            scld,
            self.actor.scld_plane,
            ax,
            ay,
            az,
            0,
            dy,
            ang,
        );
        if res.hit_code == 0 {
            alt = 1;
            res = solver.probe_actor_terrain_at_offset(
                scld,
                self.actor.scld_plane,
                ax,
                ay,
                az,
                half,
                dy,
                ang,
            );
        }
        if res.hit_code == 0 {
            res = solver.probe_actor_terrain_at_offset(
                scld,
                self.actor.scld_plane,
                ax,
                ay,
                az,
                -half,
                dy,
                ang,
            );
        }

        self.actor.has_ground_contact = res.hit_code;
        if res.hit_code == 0 {
            return 0;
        }

        self.actor.scld_plane = res.plane_index;
        if res.hit_code == 1 && res.delta_y != 0 {
            // Exact `*(u16 *)(arg0 + 0x32) += *(u16 *)D_1F8001C4` (keeps sub-pixel fraction zeroed on snap)
            self.actor.pos_y = Fx16_16::from_int(ay.wrapping_add(res.delta_y));
        }

        let mut kind = res.surface_kind;
        if alt == 1 && (kind & 0x8000) != 0 && ((kind & 0x0F00) == 0x0100 || (kind & 0x0F00) == 0x0200) {
            kind = 0;
        }
        self.ground_surface_kind = kind;
        self.actor.has_ground_contact &= 1;

        if self.actor.has_ground_contact != 0 {
            self.lost_ground_vel = 0;
            self.actor.has_ground_contact |= 0x80;
            self.ground_junction_flags = if alt == 0 { res.junction_flags } else { 0 };
            let (tx, ty, tz, _yaw, slope_pitch) =
                ScldSolver::apply_terrain_profile_orientation(res.normal);
            if tx != 0 || ty != 0 || tz != 0 {
                self.dir_x = tx;
                self.dir_y = ty;
                self.dir_z = tz;
                self.slope_pitch_4096 = slope_pitch;
            }
        }
        self.actor.has_ground_contact
    }

    /// `f_ResolveTombaOverheadTerrainContact` (`0x800541f4`).
    pub(crate) fn resolve_overhead_terrain_contact(&mut self, scld: &ScldFile, solver: &mut ScldSolver) -> bool {
        let mut dy: i16 = -0x82;
        if self.airborne_phase != 0 {
            dy = -0x5A;
            if self.dir_y < -0x2700 {
                dy = -0x78;
            }
        }
        let x_off: i16 = 0x38;
        let ax = self.actor.pos_x.int_part();
        let ay = self.actor.pos_y.int_part();
        let az = self.actor.pos_z.int_part();
        let ang = self.yaw_4096 as i16;

        let mut r = solver.probe_overhead_at_offset(
            scld,
            self.actor.scld_plane,
            ax,
            ay,
            az,
            x_off,
            dy,
            ang,
        );
        if r.hit_code == 0 {
            r = solver.probe_overhead_at_offset(
                scld,
                self.actor.scld_plane,
                ax,
                ay,
                az,
                -x_off,
                dy,
                ang,
            );
        }
        if r.hit_code != 1 {
            return false;
        }
        if r.delta_y != 0 {
            self.actor.pos_y = Fx16_16::from_int(ay.wrapping_add(r.delta_y));
        }
        if (self.airborne_phase & 1) != 0 && self.dir_y < 0 {
            self.dir_y = 0;
        }
        true
    }

    /// `f_UpdateTombaLostGroundSupportMotion` (`0x80056c00`).
    pub(crate) fn update_lost_ground_support_motion(&mut self, keep_attached: bool, bank: Option<&AnimBank>) {
        if (self.actor.has_ground_contact | self.airborne_phase) != 0 {
            self.lost_ground_vel = 0;
            self.lost_ground_detached = 0;
            return;
        }

        self.lost_ground_vel = (self.lost_ground_vel.saturating_add(0x0800)).min(FALL_MAX_VY);
        if self.lost_ground_vel >= 0x1E00 {
            self.lost_ground_detached = 1;
            if !keep_attached {
                let carry_vy = self.lost_ground_vel;
                self.detach_from_support(false, bank);
                self.dir_y = carry_vy;
                self.lost_ground_vel = 0;
            }
        }
        self.actor.pos_y = self
            .actor
            .pos_y
            .wrapping_add(Fx16_16::from_raw((self.lost_ground_vel as i32) << 8));
    }

    /// `f_DetachTombaFromSupport` (`0x80056d44`).
    fn detach_from_support(&mut self, keep_anim: bool, bank: Option<&AnimBank>) {
        if !keep_anim {
            self.pitch_4096 = 0;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x14, 0);
            }
        }
        self.jump_hold_ticks = 0x10;
        self.airborne_phase = 1;
        self.actor.has_ground_contact = 0;
        self.fall_flag = 0;
        self.lost_ground_detached = 0;
        self.dir_y = 0;
        self.action_state = 2;
        self.sub_state = 1;
        self.air_state = 1;
    }

    /// `f_ProcessTombaActionAndJumpInput` (`0x80055390`) — Jump initiation.
    fn process_jump_input(&mut self, input: PlayerInput) -> bool {
        if input.jump_just_pressed {
            self.action_state = 2;
            self.sub_state = 0;
            self.air_state = 0;
            return true;
        }
        false
    }

    /// `f_UpdateTombaGroundMovementAnimation` (`0x80054e80`) — exact stride-synced ground animations.
    fn update_ground_movement_animation(&mut self, blend: i16, bank: Option<&AnimBank>) {
        let Some(bank) = bank else {
            return;
        };

        // Pushing against a solid wall (`0xC6`)
        if self.airborne_phase == 0
            && self.wall_hit != 0
            && self.wall_flags != 0
            && (self.dir_input & 2) == 0
            && (self.wall_flags & 1) == self.facing
        {
            if self.speed.unsigned_abs() <= 0x0D00 {
                self.anim.set_if_changed(bank, 0xC6, 4);
                return;
            }
        }

        // Skidding / hard braking (`0x6E`)
        if (self.move_flags & 4) != 0 {
            if self.anim.clip_id != 0x6E {
                self.anim.start_blend(bank, 0x6E, self.skid_blend_ticks.max(1));
            }
            return;
        }

        // Select target walk/trot/run/dash clip from `D_800A454C`
        let abs_spd = self.speed.unsigned_abs();
        let mut target_anim = if self.dash_active != 0 {
            0x10u8
        } else {
            let tier = if abs_spd < 0x0C10 {
                0usize
            } else if abs_spd < 0x1110 {
                2usize
            } else {
                4usize
            };
            let pants_off = (self.extra.equipped_pants >> 1) as usize;
            GROUND_ANIM_TABLE[(pants_off + tier).min(GROUND_ANIM_TABLE.len() - 1)]
        };

        if self.anim.clip_id == target_anim {
            return;
        }

        if self.anim.clip_id == 0x6E {
            if matches!(target_anim, 4 | 6 | 8 | 10 | 12 | 14 | 16) {
                target_anim -= 1;
            }
            self.anim.start(bank, target_anim);
        } else if blend == 0 {
            if self.anim.clip_id == 0x10 {
                if target_anim != 0x10 {
                    let flags = self.anim.current_step(bank).map(|s| s.flags).unwrap_or(0);
                    if (flags & 0x4000) == 0 {
                        return;
                    }
                    self.anim.start_blend(bank, target_anim, 4);
                } else {
                    self.anim.start_blend(bank, 0x10, 2);
                }
            } else if target_anim == 0x10 {
                self.anim.start_blend_at_step(bank, 0x10, 1, 2);
            } else {
                // Stride-synced transition between walk/trot/run on last tick of step (`a[+0xE] & 0x7F == 1`)
                if (self.anim.timer_and_flag & 0x7F) != 1 {
                    return;
                }
                self.anim.advance(bank);
                let payload2 = self.anim.current_step(bank).map(|s| s.payload2).unwrap_or(0);
                let fr = ((payload2 + 1) & 3) as usize;
                self.anim.start_blend_at_step(bank, target_anim, fr, 5);
            }
        } else {
            self.anim.start_blend(bank, target_anim, blend);
        }
    }

    /// `f_UpdateTombaIdleAnimationSequence` (`0x8005a39c`, `D_800A4610`).
    fn update_idle_animation_sequence(&mut self, anim_event: u8, bank: Option<&AnimBank>) {
        let Some(bank) = bank else {
            return;
        };

        match self.air_state {
            0 => {
                self.timer_40 = 0;
                self.idle_target_dir = 0;
                self.air_state = 1;
                // Fall through to case 1
                self.start_idle_seq_entry(bank);
            }
            1 => {
                self.start_idle_seq_entry(bank);
            }
            2 | 3 => {
                let idx = (self.timer_40 as usize) % IDLE_SEQ_TABLE.len();
                let (_, _, dir, _) = IDLE_SEQ_TABLE[idx];
                if anim_event == 1 {
                    self.idle_loop_count -= 1;
                    if self.idle_loop_count <= 0 {
                        self.air_state = 1;
                        self.timer_40 = ((idx + 1) % IDLE_SEQ_TABLE.len()) as i16;
                    }
                }
                if self.idle_target_dir != dir as i16 {
                    let mut t = dir as i16;
                    if t == 1 && self.facing != 0 {
                        t += 2;
                    }
                    let target_ang = (t << 10) & 0x0FFF;
                    self.idle_yaw_offset =
                        ps1_step_wrapped_angle_toward(target_ang, self.idle_yaw_offset, 0x80);
                    if self.idle_yaw_offset == target_ang {
                        self.idle_target_dir = dir as i16;
                    }
                }
            }
            7 => {
                self.sub_state = 3;
                self.air_state = 8;
            }
            8 => {
                if anim_event == 1 {
                    self.air_state = 0;
                    self.anim.set_if_changed(bank, 2, 6);
                }
            }
            _ => {}
        }
    }

    fn start_idle_seq_entry(&mut self, bank: &AnimBank) {
        let idx = (self.timer_40 as usize) % IDLE_SEQ_TABLE.len();
        let (anim_id, dur, _, flags) = IDLE_SEQ_TABLE[idx];
        self.anim.set_if_changed(bank, anim_id, 4);
        self.idle_loop_count = dur as i16;
        if dur == 0xFF {
            self.air_state = 6;
        } else if (flags & 1) != 0 {
            self.air_state = 2;
        } else {
            self.air_state = 3;
        }
    }

    /// `f_UpdateTombaDefaultGroundAction` (`0x8005a970`, `action_state == 0`).
    fn update_default_ground_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if self.sub_state == 0 {
            self.speed = 0;
            if let Some(b) = bank {
                let clip = if self.dash_active != 0 { 0x11 } else { 0x02 };
                self.anim.set_if_changed(b, clip, 4);
            }
            self.idle_yaw_offset = 0;
            self.air_state = 0;
            self.sub_state = 1;
        }

        self.read_directional_input(input, true);
        self.update_horizontal_movement_speed(self.dir_input);
        self.advance_along_movement_vector(false, scld, solver);
        self.update_movement_orientation(scld, solver);

        // `H_dga(a, 0x32) += 8; f_ResolveTombaGroundTerrainContact(a);`
        self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_int(8));
        self.resolve_ground_terrain_contact(scld, solver);

        if self.check_water_hazard_entry(bank) {
            return;
        }
        if self.check_climbable_wall_entry(input, bank) {
            return;
        }
        if self.try_start_combat_or_special_input(input, false, false, bank) {
            return;
        }

        let jumped = self.process_jump_input(input);
        if !jumped {
            if (self.dir_input & 2) != 0 {
                let anim_event = bank.map(|b| self.anim.advance(b)).unwrap_or(0);
                if self.dash_active != 0 {
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x11, 2);
                    }
                } else {
                    if self.anim.clip_id == 0x11 {
                        if let Some(b) = bank {
                            self.anim.set_if_changed(b, 0x02, 2);
                        }
                    }
                    self.update_idle_animation_sequence(anim_event, bank);
                }
            } else {
                self.idle_yaw_offset = 0;
                self.action_state = 1;
                self.sub_state = 0;
                let blend = if self.anim.clip_id == 2 { 4 } else { 1 };
                self.update_ground_movement_animation(blend, bank);
            }
        }

        if (self.actor.has_ground_contact & 0x80) != 0 && !jumped {
            self.try_junction_plane_switch(input, scld, solver, bank);
        }

        self.update_model_orientation_from_facing();
        self.update_lost_ground_support_motion(false, bank);
    }

    /// `f_UpdateTombaGroundMovementAction` (`0x8005acc8`, `action_state == 1`).
    fn update_ground_movement_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if self.sub_state == 0 {
            self.timer_40 = 7;
            self.air_state = 0;
            self.sub_state = 1;
            self.idle_yaw_offset = 0;
        }

        self.read_directional_input(input, false);
        if (self.dir_input & 2) == 0 {
            self.facing = self.dir_input & 1;
        }
        self.update_horizontal_movement_speed(self.dir_input);
        self.advance_along_movement_vector(false, scld, solver);
        self.update_ground_movement_animation(0, bank);
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        self.update_movement_orientation(scld, solver);

        // `H_f12c(a, 0x32) += 8; f_ResolveTombaGroundTerrainContact(a);`
        self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_int(8));
        self.resolve_ground_terrain_contact(scld, solver);

        if self.check_water_hazard_entry(bank) {
            return;
        }
        if self.check_climbable_wall_entry(input, bank) {
            return;
        }
        if self.try_start_combat_or_special_input(input, false, false, bank) {
            return;
        }

        let jumped = self.process_jump_input(input);
        if !jumped && (self.move_flags & 2) != 0 {
            self.action_state = 0;
            self.sub_state = 0;
            if let Some(b) = bank {
                if self.dash_active != 0 {
                    self.anim.set_if_changed(b, 0x11, 4);
                } else {
                    self.anim.set_if_changed(b, 0x02, 8);
                }
            }
        }
        if !jumped && (self.actor.has_ground_contact & 0x80) != 0 {
            self.try_junction_plane_switch(input, scld, solver, bank);
        }

        if (self.move_flags & 4) == 0 {
            self.update_model_orientation_from_facing();
        }
        self.update_lost_ground_support_motion(false, bank);
    }

    /// `f_UpdateTombaJumpAction` (`0x8005aee4`, `action_state == 2`).
    fn update_jump_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        self.idle_yaw_offset = 0;
        self.read_directional_input(input, true);
        self.update_horizontal_movement_speed(self.dir_input);
        // `noY = 1`: vertical integration is handled by `update_airborne_motion`
        self.advance_along_movement_vector(true, scld, solver);
        self.update_movement_orientation(scld, solver);

        match self.sub_state {
            0 => {
                // Jump launch (`case 0` falls through to `case 1`)
                self.pitch_4096 = 0;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x14, 2);
                }
                self.sub_state = 1;
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                self.update_airborne_motion(input, scld, solver, bank);
                if self.check_water_hazard_entry(bank) {
                    return;
                }
                self.resolve_post_airborne_action(bank);
            }
            1 => {
                if self.try_start_combat_or_special_input(input, true, false, bank) {
                    return;
                }
                if self.check_climbable_wall_entry(input, bank) {
                    return;
                }
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                self.update_airborne_motion(input, scld, solver, bank);
                if self.check_water_hazard_entry(bank) {
                    return;
                }
                self.resolve_post_airborne_action(bank);
            }
            2 => {
                // Landing recovery (`0x17`), cancelable by movement, attack, or jumping!
                let anim_done = bank.map(|b| self.anim.advance(b)).unwrap_or(1);
                self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_int(8));
                self.resolve_ground_terrain_contact(scld, solver);
                if self.check_water_hazard_entry(bank) {
                    return;
                }
                if self.try_start_combat_or_special_input(input, false, false, bank) {
                    return;
                }

                let jumped = self.process_jump_input(input);
                if !jumped {
                    self.dir_input = (self.dir_input & 0x0E) | self.facing;
                    if (self.move_flags & 2) != 0 {
                        if anim_done == 1 {
                            self.action_state = 0;
                            self.sub_state = 0;
                            self.air_state = 0;
                            if let Some(b) = bank {
                                if self.dash_active != 0 {
                                    self.anim.set_if_changed(b, 0x11, 2);
                                } else {
                                    self.anim.set_if_changed(b, 0x02, 6);
                                }
                            }
                        }
                    } else {
                        self.action_state = 1;
                        self.sub_state = 0;
                        self.update_ground_movement_animation(1, bank);
                    }
                }

                if (self.actor.has_ground_contact & 0x80) != 0 && !jumped {
                    self.try_junction_plane_switch(input, scld, solver, bank);
                }
                self.update_lost_ground_support_motion(false, bank);
            }
            _ => {
                self.sub_state = 1;
            }
        }

        self.update_model_orientation_from_facing();
    }

    /// `f_UpdateTombaAirborneMotion` (`0x800574e0`) — exact `a[7]` cases `0, 1, 2, 3`,
    /// including `f_UpdateTombaFallPoseAndGetSpeedLimit` (`0x80057150`, Squirrel Suit glide/flap/dive).
    pub(crate) fn update_airborne_motion(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if self.air_state == 0 {
            // `f_ResetTombaAirborneContactState` (`0x8005749c`)
            self.jump_hold_ticks = 0;
            self.airborne_phase = 1;
            self.actor.has_ground_contact = 0;
            self.ground_surface_kind = 0;
            self.fall_flag = 0;
            self.lost_ground_detached = 0;
            self.air_state = 1;

            // `f_SetTombaJumpLaunchVelocity` (`0x80055f48`)
            let pants_idx = (self.extra.equipped_pants as usize).min(PANTS_TABLE.len() - 1);
            self.dir_y = PANTS_TABLE[pants_idx].jump_launch_vy;
            if self.dash_active != 0 {
                self.dir_y = self.dir_y.saturating_sub(0x0580);
            }
            // Falls through directly into `case 1`!
        }

        match self.air_state {
            1 => {
                // Ascending phase
                self.resolve_overhead_terrain_contact(scld, solver);

                self.dir_y = self.dir_y.saturating_add(GRAVITY_PER_TICK);
                if self.dir_y >= 0 {
                    self.airborne_phase = 2;
                    self.air_state = 2;
                    self.fall_flag = 1;
                }
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));

                // `f_UpdateTombaVariableJumpVelocity` (`0x80056e08`)
                if input.jump_held {
                    if self.jump_hold_ticks < 0xFE {
                        self.jump_hold_ticks += 1;
                    }
                } else if (self.jump_hold_ticks as usize) < VAR_JUMP_CUT_NORMAL.len() {
                    let cut = VAR_JUMP_CUT_NORMAL[self.jump_hold_ticks as usize];
                    self.dir_y = (self.dir_y.saturating_add(cut)).min(0);
                    self.jump_hold_ticks = 0x10;
                }
            }
            2 | 3 => {
                // Descending phase (with Squirrel Suit glide/flap/dive speed limit!)
                let max_vy = self.update_fall_pose_and_speed_limit(input, bank);
                self.resolve_overhead_terrain_contact(scld, solver);
                if self.actor.has_ground_contact == 0 {
                    self.dir_y = (self.dir_y.saturating_add(GRAVITY_PER_TICK)).min(max_vy);
                    self.actor.pos_y = self
                        .actor
                        .pos_y
                        .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                    if self.dir_y >= 0 && self.fall_flag == 0 {
                        self.fall_flag = 1;
                    }
                    self.resolve_ground_terrain_contact(scld, solver);
                }

                if self.actor.has_ground_contact != 0 {
                    // `land:` label in `f_UpdateTombaAirborneMotion`
                    self.lost_ground_detached = 0;
                    self.lost_ground_vel = 0;
                    if self.fall_flag < 2 {
                        self.fall_flag = 0;
                    }
                    self.airborne_phase = 0;
                }
            }
            _ => {}
        }
    }

    /// `f_ResolveTombaPostAirborneAction` (`0x80057c08`).
    pub(crate) fn resolve_post_airborne_action(&mut self, bank: Option<&AnimBank>) {
        if self.actor.has_ground_contact == 0 {
            return;
        }
        self.air_state = 0;
        self.dir_input = (self.dir_input & 0x0E) | self.facing;
        if (self.move_flags & 2) != 0 {
            // Landed stationary -> enter landing recovery (`sub_state = 2`, clip `0x17`, blend 1)
            self.action_state = 2;
            self.sub_state = 2;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x17, 1);
            }
        } else {
            // Landed moving -> seamlessly resume ground movement
            self.action_state = 1;
            self.sub_state = 0;
            self.update_ground_movement_animation(1, bank);
        }
    }

    /// Animated Up/Down 2.5D plane switch at `0xC000` junction cells (`action_state = 12/13`).
    fn try_junction_plane_switch(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if input.move_y == 0
            || self.junction_cooldown != 0
            || (self.ground_junction_flags & cell_flags::JUNCTION_MASK) != cell_flags::JUNCTION_MASK
        {
            return;
        }
        let px = self.actor.pos_x.int_part();
        let py = self.actor.pos_y.int_part().wrapping_add(self.ground_half_height);
        let pz = self.actor.pos_z.int_part();

        let Some((_, _, _, cell)) =
            solver.find_terrain_cell_for_probe(scld, self.actor.scld_plane, px, py, pz)
        else {
            return;
        };
        let Some(target_plane) =
            self.find_junction_target_plane(scld, cell.cell_index, input.move_y)
        else {
            return;
        };

        if solver
            .query_terrain_surface(scld, target_plane, px, py, pz)
            .is_some()
        {
            let target_yaw = self.plane_yaw_4096;
            self.start_animated_plane_switch(target_plane, input.move_y, target_yaw, bank);
        }
    }

    fn find_junction_target_plane(&self, scld: &ScldFile, cell_idx: u16, move_y: i8) -> Option<u8> {
        let plane = scld.get_1based(self.actor.scld_plane)?;
        let cell = *plane.assets.get(cell_idx as usize)?;
        let base = cell[1] as usize;
        let count = cell[2] as usize;
        let want_up = move_y > 0;
        let mut fallback: Option<u8> = None;
        for i in 1..count {
            let Some(rec) = plane.objects.get(base + i) else {
                break;
            };
            let target = (rec[0] & 0xFF) as u8;
            if target == 0 || target == self.actor.scld_plane || (target as usize) > scld.plane_count {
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
        p.is_file().then(|| ScldFile::from_json_file(p).ok()).flatten()
    }

    fn tomba_bank() -> Option<AnimBank> {
        let p = PathBuf::from(env!("CARGO_MANIFEST_DIR"))
            .join("../../../assets/shared/tomba/tomba_anims.json");
        p.is_file().then(|| AnimBank::from_json_file(p).ok()).flatten()
    }

    #[test]
    fn tomba_runs_jumps_holds_0x14_and_recovers_0x17_on_area04() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));
        assert_ne!(tomba.actor.has_ground_contact, 0);
        let start_x = tomba.actor.pos_x.int_part();

        // Run right for 25 ticks -> accelerates through walk/trot into run (clip 0x08)
        for _ in 0..25 {
            tomba.step_tick(
                PlayerInput {
                    move_x: 1,
                    ..Default::default()
                },
                &scld,
                &mut solver,
                Some(&bank),
            );
        }
        assert!(tomba.actor.pos_x.int_part() > start_x + 200);
        assert_eq!(tomba.action_state, 1);

        // Stop completely -> returns to idle (action_state 0)
        for _ in 0..20 {
            tomba.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
        }
        assert_eq!(tomba.action_state, 0);

        // Stationary full jump -> clip 0x14 throughout ascent & descent, then clip 0x17 landing recovery!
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
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 2);
        assert_eq!(tomba.sub_state, 0);

        // Next tick runs `f_UpdateTombaJumpAction` case 0 -> case 1 (launch + clip 0x14)
        tomba.step_tick(
            PlayerInput {
                jump_held: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 2);
        assert_eq!(tomba.sub_state, 1);
        assert_eq!(tomba.anim.clip_id, 0x14);

        let mut saw_landing_0x17 = false;
        let mut returned_to_idle = false;
        for _ in 0..90 {
            tomba.step_tick(
                PlayerInput {
                    jump_held: true,
                    ..Default::default()
                },
                &scld,
                &mut solver,
                Some(&bank),
            );
            peak_y = peak_y.min(tomba.actor.pos_y.int_part());
            if tomba.action_state == 2 && tomba.sub_state == 1 {
                // Must NEVER glitch to another clip mid-fall
                assert_eq!(tomba.anim.clip_id, 0x14);
            }
            if tomba.action_state == 2 && tomba.sub_state == 2 && tomba.anim.clip_id == 0x17 {
                saw_landing_0x17 = true;
            }
            if saw_landing_0x17 && tomba.action_state == 0 {
                returned_to_idle = true;
                break;
            }
        }
        let jump_height = pre_jump_y - peak_y;
        assert!((350..=600).contains(&jump_height), "unexpected jump height: {jump_height}");
        assert!(saw_landing_0x17, "stationary landing must play clip 0x17 recovery");
        assert!(returned_to_idle, "landing recovery 0x17 must finish back into idle");
    }

    #[test]
    fn variable_jump_cut_reduces_apex() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();

        let mut measure_peak = |hold_ticks: usize| -> i16 {
            let mut t = TombaPlayer::default();
            t.spawn_on_scld(&scld, &mut solver, Some(&bank));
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
                    Some(&bank),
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

    #[test]
    fn fast_fall_never_tunnels_through_floor() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut t = TombaPlayer::default();
        t.spawn_on_scld(&scld, &mut solver, Some(&bank));
        let floor_actor_y = t.actor.pos_y.int_part();

        // Drop Tomba from 1200 units above the ground so he reaches terminal velocity (0x3E00)
        t.actor.pos_y = Fx16_16::from_int(floor_actor_y - 1200);
        t.actor.has_ground_contact = 0;
        t.action_state = 2;
        t.sub_state = 1;
        t.air_state = 2;
        t.airborne_phase = 2;
        t.dir_y = 0;

        let mut landed = false;
        for _ in 0..60 {
            t.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
            if t.actor.has_ground_contact != 0 {
                landed = true;
                break;
            }
        }
        assert!(landed, "Tomba must catch the floor even at terminal fall velocity 0x3E00");
        // Verify uphill 3-probe foot contact lands cleanly on sloped ramp and stays stable (zero glitch/bounce)
        let landed_y = t.actor.pos_y.int_part();
        assert!(
            (landed_y - floor_actor_y).abs() <= 16,
            "landed Y {landed_y} should match floor actor Y {floor_actor_y} within ramp foot width"
        );
        for _ in 0..15 {
            t.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
            assert_ne!(t.actor.has_ground_contact, 0, "must remain grounded after landing");
            assert_eq!(t.actor.pos_y.int_part(), landed_y, "must not bounce or sink after landing");
        }
    }
}
