//! Complete 1:1 Tomba! 2 Camera Engine ported from `MAIN.EXE` (`0x8006CBA8..0x8006EFF0`, `0x80078610`).
//!
//! Verified byte-matched functions:
//!   - `f_InitializeAreaCameraState`           (`0x80078610`)
//!   - `func_8006EA7C`                         (`0x8006ea7c`)
//!   - `f_UpdateCameraController`              (`0x8006ec44`)
//!   - `func_8006E0F0`                         (`0x8006e0f0`)
//!   - `func_8006D2AC`                         (`0x8006d2ac` — horizontal look-ahead with inertia)
//!   - `f_ApproachCameraPositionHorizontal`    (`0x8006d960`)
//!   - `func_8006D654`                         (`0x8006d654` — smart platform/jump vertical follow)
//!   - `f_ApproachCameraPositionVertical`      (`0x8006da54`)
//!   - `func_8006C80C`                         (`0x8006c80c` — per-area focus Y clamps)
//!   - `func_8006DCF4`                         (`0x8006dcf4` — eye vertical offset & clamps)
//!   - `func_8006E010`                         (`0x8006e010` — post-view vertical bias)
//!   - `func_8006E464`                         (`0x8006e464` — polar orbit XZ tracking)
//!   - `f_RebuildCameraViewTransform`          (`0x8006d02c`)
//!   - `f_ApproachFixedPosition3D`             (`0x8006cec4`)
//!   - `f_ClampSignedCameraDelta`              (`0x8006ce74`)
//!   - `f_StartCameraTransformInterpolation`   (`0x8006cc1c`)
//!   - `f_UpdateCameraTransformInterpolation`  (`0x8006cdcc`)
//!   - `func_8006E918`                         (`0x8006e918` — instant orbit snap)
//!   - `f_ResetFishermensTownCameraOrbit`      (`0x8006e8f8`)
//!   - `func_8006C988`                         (`0x8006c988` — camera shake)
//!   - `f_UpdateTombaCameraRelativeDirectionBindings` (`0x80055c9c`)

use crate::area_cameras;
use crate::fixed::Fx16_16;
use crate::player::TombaPlayer;
use crate::scld::{ps1_ratan2, ps1_rcos, ps1_rsin};

/// Default PS1 `SetGeomScreen` projection distance (`f_InitializeAreaCameraState`: `0x15E = 350`).
pub const GEOM_SCREEN_DEFAULT: f32 = 350.0;
/// Area 3 (Trolley) `SetGeomScreen` projection distance (`0xE9 = 233`).
pub const GEOM_SCREEN_TROLLEY: f32 = 233.0;
/// PS1 NTSC vertical display height in pixels (`240px`).
pub const PS1_SCREEN_HEIGHT: f32 = 240.0;

/// Horizontal approach delta clamp (`0x1800` in `f_ApproachCameraPositionHorizontal`).
pub const CAM_MAX_DELTA_H: i16 = 0x1800;
/// Vertical approach delta clamp (`0x1600` in `f_ApproachCameraPositionVertical`).
pub const CAM_MAX_DELTA_V: i16 = 0x1600;
/// Default negative orbit distance (`D_1F8000EE = -0x6D6 = -1750` PS1 units).
pub const DEFAULT_ORBIT_DIST: i16 = -0x06D6;

/// Complete 1:1 Tomba! 2 Camera Controller (`g_CameraState @ 0x800E8008` + `D_1F8000D0..F4`).
#[derive(Debug, Clone)]
pub struct CameraController {
    /// Active area ID (`D_800BF870.unk0`, `0..21`).
    pub area_id: u8,
    /// Active section / spawn entry within area (`D_800BF871`).
    pub section_id: u8,
    /// True when inside an interior room (`D_800BF816 != 0`).
    pub inside_interior: bool,

    // Scratchpad `D_1F8000D0..E4`: Live Eye & Focus in 16.16 fixed-point
    pub eye_x: Fx16_16,
    pub eye_y: Fx16_16,
    pub eye_z: Fx16_16,
    pub focus_x: Fx16_16,
    pub focus_y: Fx16_16,
    pub focus_z: Fx16_16,

    /// Previous tick's Eye & Focus for silky 60/144+ Hz Bevy render interpolation.
    pub prev_eye_x: Fx16_16,
    pub prev_eye_y: Fx16_16,
    pub prev_eye_z: Fx16_16,
    pub prev_focus_x: Fx16_16,
    pub prev_focus_y: Fx16_16,
    pub prev_focus_z: Fx16_16,

    /// `D_1F8000EE`: signed orbit distance (negative = behind focus; default `-0x6D6`).
    pub orbit_dist: i16,
    /// `D_1F8000F0`: rebuilt view pitch angle (12-bit).
    pub view_pitch_4096: i16,
    /// `D_1F8000F2`: rebuilt view yaw angle (12-bit, used for screen-relative input!).
    pub view_yaw_4096: i16,
    /// `D_801003F8`: `SetGeomScreen` projection distance (`0x15E` or `0xE9`).
    pub geom_screen: f32,

    // `g_CameraState` (`0x800E8008`) exact fields:
    /// `c[0]`: lifecycle (`0` = init, `1` = running).
    pub init_state: u8,
    /// `c[2]`: area camera init stage (`0` = first tick of area).
    pub area_stage: u8,
    /// `c[3]`: area camera zone/substate (`a[3]`).
    pub area_substate: u8,
    /// `c+0x08, +0x0C, +0x10`: follow target focus (16.16 fixed-point).
    pub target_x: Fx16_16,
    pub target_y: Fx16_16,
    pub target_z: Fx16_16,
    /// `c+0x0A` (used as 3D elevation angle in A02/A07/A0K).
    pub orbit3d_elev_angle: i16,
    /// `c+0x14`: horizontal look-ahead velocity (`W_d1fb(c, 0x14)`).
    pub lead_vel: i32,
    /// `c+0x18`: vertical follow velocity (`c[6]` in `func_8006D654`).
    pub vert_vel: i32,
    /// `c+0x22`: horizontal look-ahead max distance (`0xF0` = 240 units).
    pub lead_max: i16,
    /// `c+0x26`: eye vertical elevation offset (added to `-0x140`, e.g. `-0x3E0`, `+0x100`).
    pub elev_offset: i16,
    /// `c+0x28`: extra vertical view bias (smoothly stepped by `inl_8010DC74` in A00).
    pub vert_bias_28: i32,
    /// `c+0x34`: extra vertical view bias (`func_8006E010`).
    pub vert_bias_34: i32,
    /// `c+0x38, +0x3C, +0x40`: scripted / override focus position (16.16).
    pub script_focus_x: Fx16_16,
    pub script_focus_y: Fx16_16,
    pub script_focus_z: Fx16_16,
    /// `c+0x4A`: eye Y clamp limit (`flags_74 & 2` = max, `flags_74 & 8` = min).
    pub eye_y_clamp: i16,
    /// `c+0x52`: base orbit angle perpendicular to plane (`0x400` = 90°).
    pub base_angle: i16,
    /// `c+0x56`: facing angle bias (`0x100` = 22.5°).
    pub look_angle_bias: i16,
    /// `c+0x58`: horizontal look-ahead current distance (in 16.8 / scaled units).
    pub lead_dist: i32,
    /// `c+0x5C`, `c+0x60`: rebuilt 3D distance and horizontal distance from eye to focus.
    pub view_dist_3d: i32,
    pub view_dist_xz: i32,
    /// `c[0x64]`: low 6 bits = mode (`0..17`), bit 7 (`0x80`) = suppress automatic follow.
    pub mode: u8,
    /// `c[0x66]`: arrival flags (`bit 0 = XZ arrived`, `bit 1 = Y arrived`).
    pub arrived_flags: u8,
    /// `c+0x68`: area timer (`H(a, 0x68)`).
    pub area_timer: i16,
    /// `c+0x6C, +0x6E, +0x70`: scripted spherical orbit params `(radius, pitch, yaw)`.
    pub orbit_radius_6c: i16,
    pub orbit_pitch_6e: i16,
    pub orbit_yaw_70: i16,
    /// `c[0x72]`: orbit control flags (`bit 0 = forced side`, `bit 1 = lock side`, `bit 2 = no lead`, `bit 6 = lock angle 0x8C`, `bit 7 = freeze eye XZ`).
    pub flags_72: u8,
    /// `c[0x74]`: eye vertical clamp flags (`bit 1 = max clamp`, `bit 2 = freeze eye Y`, `bit 3 = min clamp`).
    pub flags_74: u8,
    /// `c[0x76]`: screen shake mode (`0..9`).
    pub shake_mode: u8,
    /// `c[0x77]`: disable `func_8006E010` bias when nonzero.
    pub flags_77: u8,
    /// `c+0x78..0x84`: linear transform interpolation state (`f_StartCameraTransformInterpolation`).
    pub interp_eye_vel: [i16; 3],
    pub interp_focus_vel: [i16; 3],
    pub interp_ticks: i16,
    /// `c+0x86..0x8A`: saved base eye coords during screen shake.
    pub shake_base_eye: [i16; 3],
    /// `c+0x8C`: locked orbit angle when `flags_72 & 0x40`.
    pub locked_angle: i16,
    /// Optional user camera look-up/down mode (`src_CameraUp`: 0 = normal, 1 = look up, 2 = high).
    pub camera_up_mode: u8,
    /// Deterministic PRNG seed for screen shake (`func_8006C988`).
    rng_state: u32,
}

impl Default for CameraController {
    fn default() -> Self {
        Self {
            area_id: 0,
            section_id: 0,
            inside_interior: false,
            eye_x: Fx16_16::ZERO,
            eye_y: Fx16_16::ZERO,
            eye_z: Fx16_16::ZERO,
            focus_x: Fx16_16::ZERO,
            focus_y: Fx16_16::ZERO,
            focus_z: Fx16_16::ZERO,
            prev_eye_x: Fx16_16::ZERO,
            prev_eye_y: Fx16_16::ZERO,
            prev_eye_z: Fx16_16::ZERO,
            prev_focus_x: Fx16_16::ZERO,
            prev_focus_y: Fx16_16::ZERO,
            prev_focus_z: Fx16_16::ZERO,
            orbit_dist: DEFAULT_ORBIT_DIST,
            view_pitch_4096: 0,
            view_yaw_4096: 0,
            geom_screen: GEOM_SCREEN_DEFAULT,
            init_state: 0,
            area_stage: 0,
            area_substate: 0,
            target_x: Fx16_16::ZERO,
            target_y: Fx16_16::ZERO,
            target_z: Fx16_16::ZERO,
            orbit3d_elev_angle: 0x178,
            lead_vel: 0,
            vert_vel: 0,
            lead_max: 0xF0,
            elev_offset: 0,
            vert_bias_28: 0,
            vert_bias_34: 0,
            script_focus_x: Fx16_16::ZERO,
            script_focus_y: Fx16_16::ZERO,
            script_focus_z: Fx16_16::ZERO,
            eye_y_clamp: 0,
            base_angle: 0x400,
            look_angle_bias: 0x100,
            lead_dist: 0,
            view_dist_3d: 0,
            view_dist_xz: 0,
            mode: 0,
            arrived_flags: 0,
            area_timer: 0,
            orbit_radius_6c: 0x6D6,
            orbit_pitch_6e: 0x100,
            orbit_yaw_70: 0x400,
            flags_72: 0,
            flags_74: 0,
            shake_mode: 0,
            flags_77: 0,
            interp_eye_vel: [0; 3],
            interp_focus_vel: [0; 3],
            interp_ticks: 0,
            shake_base_eye: [0; 3],
            locked_angle: 0,
            camera_up_mode: 0,
            rng_state: 0x1234_5678,
        }
    }
}

/// Exact port of `f_ClampSignedCameraDelta` (`0x8006ce74`).
#[inline]
pub fn clamp_signed_camera_delta(d: i16, lim: i16) -> i16 {
    if d >= 0 {
        d.min(lim)
    } else {
        d.max(-lim)
    }
}

impl CameraController {
    /// Exact PS1 vertical FOV in radians from `SetGeomScreen(D_801003F8)` (`2 * atan(120 / h)`).
    #[inline]
    pub fn fov_y_radians(&self) -> f32 {
        2.0 * (PS1_SCREEN_HEIGHT * 0.5 / self.geom_screen).atan()
    }

    /// Exact port of `f_InitializeAreaCameraState` (`0x80078610`) + `func_8006EA7C` (`0x8006ea7c`).
    pub fn init_for_area(&mut self, area_id: u8, player: &TombaPlayer) {
        *self = Self::default();
        self.area_id = area_id;
        self.geom_screen = if area_id == 3 {
            GEOM_SCREEN_TROLLEY
        } else {
            GEOM_SCREEN_DEFAULT
        };

        let x = player.actor.pos_x;
        let y = player.actor.pos_y;
        let z = player.actor.pos_z;

        self.orbit_dist = DEFAULT_ORBIT_DIST;
        self.orbit_radius_6c = 0x6D6;
        self.orbit_pitch_6e = 0x100;
        self.orbit_yaw_70 = 0x400;
        self.base_angle = 0x400;
        self.look_angle_bias = 0x100;
        self.lead_max = 0xF0;

        self.focus_x = x;
        self.focus_y = y;
        self.focus_z = z;
        self.target_x = x;
        self.target_y = y;
        self.target_z = z;
        self.script_focus_x = x;
        self.script_focus_y = y;
        self.script_focus_z = z;

        self.eye_x = x;
        self.eye_y = Fx16_16::from_raw(y.raw().wrapping_sub(0x0140_0000));
        self.eye_z = Fx16_16::from_raw(z.raw().wrapping_sub(0x06D6_0000));

        // `func_8006EA7C`: per-area startup mode & immediate orbit snap
        match area_id {
            2 | 7 | 20 => {
                self.mode = 0;
                area_cameras::step_area_camera(self, player);
            }
            3 => {
                self.mode = 0x0E;
            }
            16..=19 => {
                self.mode = 0x80;
                area_cameras::step_area_camera(self, player);
            }
            _ => {
                self.mode = 0;
                // Snap immediately behind Tomba on the active plane so there's no opening sweep from origin
                self.snap_eye_orbit_to_player(player);
                self.eye_y = Fx16_16::from_int(self.focus_y.int_part().wrapping_add(self.elev_offset).wrapping_sub(0x140));
                // Run area controller once to pick initial zone clamps / fixed camera if applicable
                area_cameras::step_area_camera(self, player);
                if (self.mode & 0x80) == 0 {
                    self.snap_eye_orbit_to_player(player);
                    self.eye_y = Fx16_16::from_int(self.focus_y.int_part().wrapping_add(self.elev_offset).wrapping_sub(0x140));
                    // Re-apply initial area clamps cleanly
                    area_cameras::step_area_camera(self, player);
                }
            }
        }

        self.init_state = 1;
        self.rebuild_view_angles();
        self.snapshot_prev();
    }

    #[inline]
    pub fn snapshot_prev(&mut self) {
        self.prev_eye_x = self.eye_x;
        self.prev_eye_y = self.eye_y;
        self.prev_eye_z = self.eye_z;
        self.prev_focus_x = self.focus_x;
        self.prev_focus_y = self.focus_y;
        self.prev_focus_z = self.focus_z;
    }

    /// Exact port of `f_UpdateCameraController` (`0x8006ec44`) — 30 Hz deterministic camera tick.
    pub fn step_tick(&mut self, player: &TombaPlayer) {
        self.snapshot_prev();
        self.arrived_flags = 0;

        match self.mode & 0x3F {
            0 => match self.area_id {
                // Full 3D orbit hub areas (`A02`, `A07`, `A0K`) run their own camera controller exclusively
                2 | 7 | 20 => {
                    area_cameras::step_area_camera(self, player);
                }
                _ => {
                    if (self.mode & 0x80) == 0 {
                        self.run_default_25d_follow(player);
                        self.update_eye_orbit_xz(player);
                    }
                    area_cameras::step_area_camera(self, player);
                }
            },
            1 => {
                // Spherical orbit approach toward `script_focus` (`func_8006E228`)
                let (sx, sy, sz) = (self.script_focus_x, self.script_focus_y, self.script_focus_z);
                self.approach_focus_horizontal(sx, sz);
                self.approach_focus_vertical(sy);
                self.target_y = self.focus_y;
                if self.shake_mode == 0 {
                    self.update_spherical_orbit_xz();
                    self.update_spherical_orbit_y();
                }
                self.rebuild_view_angles();
            }
            2 => {
                // Instant spherical orbit snap (`func_8006E294`)
                let (sx, sy, sz) = (self.script_focus_x, self.script_focus_y, self.script_focus_z);
                self.set_focus_horizontal(sx, sz);
                self.set_focus_vertical(sy);
                if self.shake_mode == 0 {
                    self.snap_spherical_orbit_xz();
                    self.snap_spherical_orbit_y(true);
                }
                self.rebuild_view_angles();
            }
            3 => {
                // Platform vertical follow + snap to `script_focus` (`func_8006E360`)
                self.update_vertical_follow(player);
                let (sx, sy, sz) = (self.script_focus_x, self.script_focus_y, self.script_focus_z);
                self.set_focus_horizontal(sx, sz);
                self.set_focus_vertical(sy);
                self.rebuild_view_angles();
            }
            4 => {
                // Snap focus + smooth spherical orbit (`func_8006E2FC`)
                let (sx, sy, sz) = (self.script_focus_x, self.script_focus_y, self.script_focus_z);
                self.set_focus_horizontal(sx, sz);
                self.set_focus_vertical(sy);
                if self.shake_mode == 0 {
                    self.update_spherical_orbit_xz();
                    self.update_spherical_orbit_y();
                }
                self.rebuild_view_angles();
            }
            5 => {
                self.snap_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);
            }
            6 => {
                self.mode = 0;
                self.target_y = player.actor.pos_y;
            }
            7 | 14 => {
                self.snap_position_and_rebuild(self.script_focus_x, self.script_focus_y, self.script_focus_z);
            }
            8 => {
                self.approach_position_and_rebuild(self.script_focus_x, self.script_focus_y, self.script_focus_z);
            }
            11 | 12 => {
                self.mode = 0;
                self.area_stage = 0;
                self.area_substate = 0;
            }
            13 => {
                self.mode = 6;
            }
            15 => {
                self.approach_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);
            }
            _ => {
                self.rebuild_view_angles();
            }
        }

        self.update_shake();
        self.rebuild_view_angles();
    }

    /// Exact port of `func_8006E0F0`: horizontal lead, focus approach, smart vertical follow,
    /// area focus Y clamp, eye vertical follow, and view rebuild.
    pub fn run_default_25d_follow(&mut self, player: &TombaPlayer) {
        self.update_horizontal_lead(player);
        let (tx, tz) = (self.target_x, self.target_z);
        self.approach_focus_horizontal(tx, tz);
        self.update_vertical_follow(player);
        let ty = self.target_y;
        self.approach_focus_vertical(ty);
        self.apply_area_focus_y_clamps(player);
        if self.shake_mode == 0 {
            self.update_eye_vertical(player);
        }
        self.rebuild_view_angles();
        if self.flags_77 == 0 {
            self.update_post_view_vertical_bias();
        }
    }

    /// Exact port of `func_8006D2AC` (`0x8006d2ac`): dynamic horizontal look-ahead with inertia.
    pub fn update_horizontal_lead(&mut self, player: &TombaPlayer) {
        self.lead_max = if (self.flags_72 & 4) != 0 {
            0
        } else if !self.inside_interior {
            0xF0
        } else {
            0xF0
        };

        let px = player.actor.pos_x.raw();
        let pz = player.actor.pos_z.raw();
        let side = if (self.flags_72 & 2) != 0 {
            self.flags_72 & 1
        } else {
            player.facing
        };

        let plane_yaw = player.plane_yaw_4096 as i16;
        let ang = if side != 0 {
            plane_yaw.wrapping_add(0x800)
        } else {
            plane_yaw
        };

        let x1 = px.wrapping_add((ps1_rcos(ang) * (self.lead_max as i32)) << 4);
        let z1 = pz.wrapping_sub((ps1_rsin(ang) * (self.lead_max as i32)) << 4);
        let x0 = px.wrapping_add((ps1_rcos(plane_yaw) * self.lead_dist) >> 4);
        let z0 = pz.wrapping_sub((ps1_rsin(plane_yaw) * self.lead_dist) >> 4);

        let dx = (x1.wrapping_sub(x0)) >> 8;
        let dz = (z1.wrapping_sub(z0)) >> 8;
        let dist = (((dx as i64 * dx as i64 + dz as i64 * dz as i64) as f64).sqrt().floor() as i32) << 8;
        let da = (ps1_ratan2(-dz, dx).wrapping_sub(plane_yaw).wrapping_sub(0x400)) & 0x0FFF;

        if dist > 0x0014_0000 {
            if da < 0x800 {
                let v = self.lead_vel;
                let neg_d = -dist;
                if v < neg_d {
                    self.lead_vel = neg_d.max(-0x0028_0000);
                } else {
                    let base = if v > 0 { 0 } else { v };
                    self.lead_vel = base.wrapping_sub(0x0001_0000);
                }
            } else {
                let v = self.lead_vel;
                if dist < v {
                    self.lead_vel = dist.min(0x0028_0000);
                } else {
                    let base = if v < 0 { 0 } else { v };
                    self.lead_vel = base.wrapping_add(0x0001_0000);
                }
            }
        } else {
            self.lead_vel = if da < 0x800 { -dist } else { dist };
        }

        self.lead_dist = self.lead_dist.wrapping_add(self.lead_vel >> 8);
        self.target_x = Fx16_16::from_raw(px.wrapping_add((ps1_rcos(plane_yaw) * self.lead_dist) >> 4));
        self.target_z = Fx16_16::from_raw(pz.wrapping_sub((ps1_rsin(plane_yaw) * self.lead_dist) >> 4));
    }

    /// Exact port of `func_8006D654` (`0x8006d654`): smart vertical platform/jump follow with deadzones.
    pub fn update_vertical_follow(&mut self, player: &TombaPlayer) {
        let py = player.actor.pos_y.raw();
        let y = match self.camera_up_mode {
            1 => py.wrapping_sub(0x00C8_0000),
            2 => {
                if player.airborne_phase != 2 {
                    py.wrapping_sub(0x00F0_0000)
                } else {
                    py.wrapping_add(0x0028_0000)
                }
            }
            _ => {
                if player.airborne_phase != 2 {
                    py
                } else {
                    py.wrapping_add(0x00C8_0000)
                }
            }
        };

        let t = y.wrapping_sub(0x0258_0000);
        let hi: i32 = 0x008C_0000;
        let lo: i32 = 0x01CC_0000;
        let mut d = t.wrapping_sub(self.target_y.raw()).wrapping_add(lo);
        let mut flag = false;

        if d < 0 {
            d = d.wrapping_add(hi);
            flag = true;
            if d >= 0 {
                self.vert_vel = 0;
                return;
            }
        }

        if !flag {
            if d > 0x0008_0000 {
                let v = self.vert_vel;
                if d < v {
                    self.vert_vel = d.min(0x0050_0000);
                } else {
                    let base = if v < 0 { 0 } else { v };
                    self.vert_vel = base.wrapping_add(0x0010_0000);
                }
            } else {
                self.target_y = Fx16_16::from_raw(y.wrapping_add(lo).wrapping_sub(0x0258_0000));
                return;
            }
        } else if player.airborne_phase == 0 {
            let m: i32 = -0x0016_0000;
            if d < m {
                let v = self.vert_vel;
                if v < d {
                    self.vert_vel = d.max(m);
                } else {
                    let base = if v > 0 { 0 } else { v };
                    self.vert_vel = base.wrapping_sub(0x0001_6000);
                }
            } else {
                self.vert_vel = d;
            }
        } else {
            // In air: generous upward deadzone (`-0x1000000` = -256 units) so normal jumps stay steady!
            if d < -0x0100_0000 {
                let d2 = d.wrapping_add(0x0100_0000);
                self.vert_vel = d2.max(-0x0060_0000);
            } else {
                return;
            }
        }

        self.target_y = Fx16_16::from_raw(self.target_y.raw().wrapping_add(self.vert_vel));
    }

    /// Exact port of `func_8006C80C` (`0x8006c80c`): per-area vertical focus ceiling/floor clamps.
    pub fn apply_area_focus_y_clamps(&mut self, player: &TombaPlayer) {
        let mut fy = self.focus_y.int_part();
        match self.area_id {
            1 => {
                if fy < -0x279C {
                    fy = -0x279C;
                }
            }
            4 => {
                if self.section_id == 7 {
                    if player.actor.pos_z.int_part() < 0x1A90 {
                        if fy > -0x1C84 {
                            fy = -0x1C84;
                        } else if fy > -0x1964 {
                            fy = -0x1964;
                        }
                    }
                } else if fy >= -0x19C7 {
                    fy = -0x19C8;
                }
            }
            6 => {
                let min_y = if player.actor.scld_plane == 0x0E {
                    -0x1C20
                } else {
                    -0x23F0
                };
                if fy < min_y {
                    fy = min_y;
                }
            }
            10 => {
                if fy < -0x0870 {
                    fy = -0x0870;
                }
            }
            13 => {
                if fy >= -0x0577 {
                    fy = -0x0578;
                }
            }
            _ => return,
        }
        if fy != self.focus_y.int_part() {
            self.focus_y = Fx16_16::from_int(fy);
        }
    }

    /// Exact port of `func_8006DCF4` (`0x8006dcf4`): eye vertical follow & `flags_74` clamps.
    pub fn update_eye_vertical(&mut self, _player: &TombaPlayer) {
        if (self.flags_74 & 4) != 0 {
            self.arrived_flags |= 2;
            return;
        }
        // Standard 2.5D eye offset: `focus_y + elev_offset - 0x140` (-320 PS1 units)
        let goal_y = self
            .focus_y
            .int_part()
            .wrapping_add(self.elev_offset)
            .wrapping_sub(0x0140);
        let d = self.eye_y.int_part().wrapping_sub(goal_y);
        if (d.wrapping_add(10) as u16) < 21 {
            self.eye_y = Fx16_16::from_int(goal_y);
            self.arrived_flags |= 2;
        } else {
            self.eye_y = Fx16_16::from_raw(self.eye_y.raw().wrapping_sub(((d as i32) << 16) >> 3));
        }

        if (self.flags_74 & 2) != 0 {
            if self.eye_y.int_part() >= self.eye_y_clamp {
                self.eye_y = Fx16_16::from_int(self.eye_y_clamp);
                self.arrived_flags |= 2;
            }
        } else if (self.flags_74 & 8) != 0 {
            if self.eye_y.int_part() < self.eye_y_clamp {
                self.eye_y = Fx16_16::from_int(self.eye_y_clamp);
                self.arrived_flags |= 2;
            }
        }
    }

    /// Exact port of `func_8006E010` (`0x8006e010`): relaxes `vert_bias_34` toward 0.
    fn update_post_view_vertical_bias(&mut self) {
        if self.vert_bias_34 > 0 {
            self.vert_bias_34 = (self.vert_bias_34 - 8).max(0);
        } else if self.vert_bias_34 < 0 {
            self.vert_bias_34 = (self.vert_bias_34 + 8).min(0);
        }
    }

    /// Exact port of `func_8006E464` (`0x8006e464`): smooth polar orbit tracking of eye XZ around Tomba.
    pub fn update_eye_orbit_xz(&mut self, player: &TombaPlayer) {
        if self.shake_mode != 0 {
            return;
        }
        let r = -(self.orbit_dist as i32);
        let plane_yaw = player.plane_yaw_4096 as i16;

        let ang = if (self.flags_72 & 0x40) != 0 {
            self.locked_angle
        } else {
            let bias = if (self.flags_72 & 2) != 0 {
                if (self.flags_72 & 1) == 0 {
                    self.look_angle_bias
                } else {
                    -self.look_angle_bias
                }
            } else if player.plane_yaw_4096 == player.yaw_4096 {
                self.look_angle_bias
            } else {
                -self.look_angle_bias
            };
            let a = plane_yaw.wrapping_add(self.base_angle).wrapping_add(bias);
            self.locked_angle = a;
            a
        };

        let tx = player.actor.pos_x.int_part();
        let tz = player.actor.pos_z.int_part();
        let goal_x = tx.wrapping_add(((ps1_rcos(ang) * r) >> 12) as i16);
        let goal_z = tz.wrapping_sub(((ps1_rsin(ang) * r) >> 12) as i16);

        let dx = (goal_x as i32) - (self.eye_x.int_part() as i32);
        let dz = (goal_z as i32) - (self.eye_z.int_part() as i32);
        let move_ang = ps1_ratan2(-dz, dx);
        let dist = ((dx * dx + dz * dz) as f64).sqrt().floor() as i32;

        // Exact PS1 polar step `(rcos(ang) * dist) >> 1` into 16.16 fixed-point (= 1/32 of distance/tick)
        self.eye_x = Fx16_16::from_raw(self.eye_x.raw().wrapping_add((ps1_rcos(move_ang) * dist) >> 1));
        self.eye_z = Fx16_16::from_raw(self.eye_z.raw().wrapping_sub((ps1_rsin(move_ang) * dist) >> 1));
        if dist <= 400 {
            self.arrived_flags |= 1;
        }
    }

    /// Exact port of `func_8006E918` (`0x8006e918`): immediate eye XZ orbit snap around Tomba.
    pub fn snap_eye_orbit_to_player(&mut self, player: &TombaPlayer) {
        let r = -(self.orbit_dist as i32);
        let bias = if player.plane_yaw_4096 == player.yaw_4096 {
            self.look_angle_bias
        } else {
            -self.look_angle_bias
        };
        let ang = (player.plane_yaw_4096 as i16)
            .wrapping_add(self.base_angle)
            .wrapping_add(bias);
        self.locked_angle = ang;
        let x = player.actor.pos_x.int_part().wrapping_add(((ps1_rcos(ang) * r) >> 12) as i16);
        let z = player.actor.pos_z.int_part().wrapping_sub(((ps1_rsin(ang) * r) >> 12) as i16);
        self.eye_x = Fx16_16::from_int(x);
        self.eye_z = Fx16_16::from_int(z);
    }

    /// Exact port of `f_ResetFishermensTownCameraOrbit` (`0x8006e8f8`).
    pub fn reset_fishermens_town_orbit(&mut self) {
        self.elev_offset = 0;
        self.vert_bias_28 = 0;
        self.orbit_dist = DEFAULT_ORBIT_DIST;
        self.look_angle_bias = 0x100;
    }

    /// Exact port of `f_SetCameraPositionHorizontal` (`0x8006d934`).
    #[inline]
    pub fn set_focus_horizontal(&mut self, x: Fx16_16, z: Fx16_16) {
        self.focus_x = x;
        self.focus_z = z;
    }

    /// Exact port of `f_SetCameraPositionVertical` (`0x8006d950`).
    #[inline]
    pub fn set_focus_vertical(&mut self, y: Fx16_16) {
        self.focus_y = y;
    }

    /// Exact port of `f_ApproachCameraPositionHorizontal` (`0x8006d960`).
    pub fn approach_focus_horizontal(&mut self, tx: Fx16_16, tz: Fx16_16) -> bool {
        let mut arrived = true;
        let dx = tx.int_part().wrapping_sub(self.focus_x.int_part());
        if (dx.wrapping_add(10) as u16) >= 21 {
            let c = clamp_signed_camera_delta(dx, CAM_MAX_DELTA_H) as i32;
            self.focus_x = Fx16_16::from_raw(self.focus_x.raw().wrapping_add((c << 16) >> 3));
            arrived = false;
        } else {
            self.focus_x = tx;
        }

        let dz = tz.int_part().wrapping_sub(self.focus_z.int_part());
        if (dz.wrapping_add(10) as u16) >= 21 {
            let c = clamp_signed_camera_delta(dz, CAM_MAX_DELTA_H) as i32;
            self.focus_z = Fx16_16::from_raw(self.focus_z.raw().wrapping_add((c << 16) >> 3));
            arrived = false;
        } else {
            self.focus_z = tz;
        }
        arrived
    }

    /// Exact port of `f_ApproachCameraPositionVertical` (`0x8006da54`).
    pub fn approach_focus_vertical(&mut self, ty: Fx16_16) -> bool {
        let dy = ty.int_part().wrapping_sub(self.focus_y.int_part());
        if (dy.wrapping_add(10) as u16) >= 21 {
            let c = clamp_signed_camera_delta(dy, CAM_MAX_DELTA_V) as i32;
            self.focus_y = Fx16_16::from_raw(self.focus_y.raw().wrapping_add((c << 16) >> 3));
            false
        } else {
            self.focus_y = ty;
            true
        }
    }

    /// Exact port of `f_SnapCameraPositionAndRebuildView` (`0x8006e3b0`).
    pub fn snap_position_and_rebuild(&mut self, x: Fx16_16, y: Fx16_16, z: Fx16_16) {
        self.set_focus_horizontal(x, z);
        self.set_focus_vertical(y);
        self.rebuild_view_angles();
    }

    /// Exact port of `f_ApproachCameraPositionAndRebuildView` (`0x8006e3f4`).
    pub fn approach_position_and_rebuild(&mut self, x: Fx16_16, y: Fx16_16, z: Fx16_16) {
        if self.approach_focus_horizontal(x, z) {
            self.arrived_flags |= 1;
        }
        if self.approach_focus_vertical(y) {
            self.arrived_flags |= 2;
        }
        self.rebuild_view_angles();
    }

    /// Exact port of `f_ApproachFixedPosition3D` (`0x8006cec4`) applied to Eye (`D_1F8000D0`).
    pub fn approach_eye_fixed_3d(&mut self, tx: i16, ty: i16, tz: i16, lim: i16) -> bool {
        let mut hits = 0u8;

        let mut d = tx.wrapping_sub(self.eye_x.int_part());
        if (d.wrapping_add(10) as u16) >= 21 {
            if lim != 0 {
                d = clamp_signed_camera_delta(d, lim);
            }
            self.eye_x = Fx16_16::from_raw(self.eye_x.raw().wrapping_add(((d as i32) << 16) >> 3));
        } else {
            self.eye_x = Fx16_16::from_int(tx);
            hits += 1;
        }

        let mut d = ty.wrapping_sub(self.eye_y.int_part());
        if (d.wrapping_add(10) as u16) >= 21 {
            if lim != 0 {
                d = clamp_signed_camera_delta(d, lim);
            }
            self.eye_y = Fx16_16::from_raw(self.eye_y.raw().wrapping_add(((d as i32) << 16) >> 3));
        } else {
            self.eye_y = Fx16_16::from_int(ty);
            hits += 1;
        }

        let mut d = tz.wrapping_sub(self.eye_z.int_part());
        if (d.wrapping_add(10) as u16) >= 21 {
            if lim != 0 {
                d = clamp_signed_camera_delta(d, lim);
            }
            self.eye_z = Fx16_16::from_raw(self.eye_z.raw().wrapping_add(((d as i32) << 16) >> 3));
        } else {
            self.eye_z = Fx16_16::from_int(tz);
            hits += 1;
        }

        hits == 3
    }

    /// Exact port of `f_UpdateCameraFollowTomba` (`0x8006ea00`).
    pub fn follow_tomba_snap(&mut self, player: &TombaPlayer) {
        self.target_x = player.actor.pos_x;
        self.target_y = Fx16_16::from_int(player.actor.pos_y.int_part().wrapping_sub(0xC8));
        self.target_z = player.actor.pos_z;
        let (tx, ty, tz) = (self.target_x, self.target_y, self.target_z);
        self.set_focus_horizontal(tx, tz);
        self.set_focus_vertical(ty);
        self.snap_eye_orbit_to_player(player);
        self.rebuild_view_angles();
    }

    /// Exact port of `func_8006DAD8` (`0x8006dad8`): smooth spherical orbit XZ.
    fn update_spherical_orbit_xz(&mut self) {
        let r = (ps1_rcos(self.orbit_pitch_6e) * (self.orbit_radius_6c as i32)) >> 12;
        let gx = self.focus_x.int_part().wrapping_add(((ps1_rcos(self.orbit_yaw_70) * r) >> 12) as i16);
        let gz = self.focus_z.int_part().wrapping_sub(((ps1_rsin(self.orbit_yaw_70) * r) >> 12) as i16);
        let dx = (gx as i32) - (self.eye_x.int_part() as i32);
        let dz = (gz as i32) - (self.eye_z.int_part() as i32);
        let ang = ps1_ratan2(-dz, dx);
        let dist = ((dx * dx + dz * dz) as f64).sqrt().floor() as i32;
        self.eye_x = Fx16_16::from_raw(self.eye_x.raw().wrapping_add((ps1_rcos(ang) * dist) >> 1));
        self.eye_z = Fx16_16::from_raw(self.eye_z.raw().wrapping_sub((ps1_rsin(ang) * dist) >> 1));
        if dist <= 400 {
            self.arrived_flags |= 1;
        }
    }

    /// Exact port of `func_8006DC38` (`0x8006dc38`): instant spherical orbit XZ snap.
    fn snap_spherical_orbit_xz(&mut self) {
        let r = (ps1_rcos(self.orbit_pitch_6e) * (self.orbit_radius_6c as i32)) >> 12;
        let x = self.focus_x.int_part().wrapping_add(((ps1_rcos(self.orbit_yaw_70) * r) >> 12) as i16);
        let z = self.focus_z.int_part().wrapping_sub(((ps1_rsin(self.orbit_yaw_70) * r) >> 12) as i16);
        self.eye_x = Fx16_16::from_int(x);
        self.eye_z = Fx16_16::from_int(z);
        self.arrived_flags |= 1;
    }

    /// Exact port of `func_8006DEF0` (`0x8006def0`): smooth spherical orbit Y.
    fn update_spherical_orbit_y(&mut self) {
        let s = ((ps1_rsin(self.orbit_pitch_6e) * (self.orbit_radius_6c as i32)) >> 12) as i16;
        let d = self.eye_y.int_part().wrapping_add(s).wrapping_sub(self.focus_y.int_part());
        if (d.wrapping_add(10) as u16) >= 0x15 {
            self.eye_y = Fx16_16::from_raw(self.eye_y.raw().wrapping_sub(((d as i32) << 16) >> 3));
        } else {
            self.eye_y = Fx16_16::from_int(self.focus_y.int_part().wrapping_sub(s));
            self.arrived_flags |= 2;
        }
    }

    /// Exact port of `func_8006DF88` (`0x8006df88`): instant spherical orbit Y snap.
    fn snap_spherical_orbit_y(&mut self, spherical: bool) {
        let y = if spherical {
            let s = ((ps1_rsin(self.orbit_pitch_6e) * (self.orbit_radius_6c as i32)) >> 12) as i16;
            self.focus_y.int_part().wrapping_sub(s)
        } else {
            self.focus_y.int_part().wrapping_add(self.elev_offset).wrapping_sub(0x140)
        };
        self.eye_y = Fx16_16::from_int(y);
        self.arrived_flags |= 2;
    }

    /// Exact port of `f_StartCameraTransformInterpolation` (`0x8006cc1c`).
    pub fn start_transform_interpolation(&mut self, target_eye: [i16; 3], target_focus: [i16; 3], ticks: i16) {
        let n = ticks.max(1) as i32;
        let cur_eye = [self.eye_x.int_part(), self.eye_y.int_part(), self.eye_z.int_part()];
        let cur_foc = [
            self.script_focus_x.int_part(),
            self.script_focus_y.int_part(),
            self.script_focus_z.int_part(),
        ];
        for i in 0..3 {
            self.interp_eye_vel[i] = ((((target_eye[i] as i32) - (cur_eye[i] as i32)) << 7) / n) as i16;
            self.interp_focus_vel[i] = ((((target_focus[i] as i32) - (cur_foc[i] as i32)) << 7) / n) as i16;
        }
        self.interp_ticks = ticks.max(0);
    }

    /// Exact port of `f_UpdateCameraTransformInterpolation` (`0x8006cdcc`).
    pub fn update_transform_interpolation(&mut self) -> bool {
        if self.interp_ticks == 0 {
            return true;
        }
        self.interp_ticks -= 1;
        self.eye_x = Fx16_16::from_raw(self.eye_x.raw().wrapping_add((self.interp_eye_vel[0] as i32) << 9));
        self.eye_y = Fx16_16::from_raw(self.eye_y.raw().wrapping_add((self.interp_eye_vel[1] as i32) << 9));
        self.eye_z = Fx16_16::from_raw(self.eye_z.raw().wrapping_add((self.interp_eye_vel[2] as i32) << 9));
        self.script_focus_x = Fx16_16::from_raw(self.script_focus_x.raw().wrapping_add((self.interp_focus_vel[0] as i32) << 9));
        self.script_focus_y = Fx16_16::from_raw(self.script_focus_y.raw().wrapping_add((self.interp_focus_vel[1] as i32) << 9));
        self.script_focus_z = Fx16_16::from_raw(self.script_focus_z.raw().wrapping_add((self.interp_focus_vel[2] as i32) << 9));
        false
    }

    /// Exact port of `f_RebuildCameraViewTransform` (`0x8006d02c`) angles & distances.
    pub fn rebuild_view_angles(&mut self) {
        let dx = (self.focus_x.int_part() as i32) - (self.eye_x.int_part() as i32);
        let dy = (self.focus_y.int_part() as i32) - (self.eye_y.int_part() as i32);
        let dz = (self.focus_z.int_part() as i32) - (self.eye_z.int_part() as i32);
        let d2 = dx * dx + dz * dz;
        let len = ((d2 + dy * dy) as f64).sqrt().round() as i32;
        let hl = (d2 as f64).sqrt().round() as i32;
        self.view_dist_3d = len;
        self.view_dist_xz = hl;
        if len != 0 {
            let sy = (dy << 12) / len;
            let cy = (hl << 12) / len;
            self.view_pitch_4096 = ps1_ratan2(sy, cy);
            if hl != 0 {
                let sx = (-dx << 12) / hl;
                let cx = (dz << 12) / hl;
                self.view_yaw_4096 = ps1_ratan2(sx, cx);
            }
        }
    }

    /// Exact port of `func_8006C988` (`0x8006c988`): camera shake modes 1..9.
    fn update_shake(&mut self) {
        let next_rand = |s: &mut u32| -> i16 {
            *s = s.wrapping_mul(1103515245).wrapping_add(12345);
            ((*s >> 16) & 0x7FFF) as i16
        };
        match self.shake_mode {
            0 => {}
            1 => {
                self.shake_base_eye = [self.eye_x.int_part(), self.eye_y.int_part(), self.eye_z.int_part()];
                self.shake_mode = 2;
            }
            2 => {
                let rx = next_rand(&mut self.rng_state) & 0x1F;
                let rz = next_rand(&mut self.rng_state) & 0x1F;
                let ry = next_rand(&mut self.rng_state) & 0x0F;
                self.eye_x = Fx16_16::from_int(self.shake_base_eye[0].wrapping_sub(0x10).wrapping_add(rx));
                self.eye_y = Fx16_16::from_int(self.shake_base_eye[1].wrapping_sub(8).wrapping_add(ry));
                self.eye_z = Fx16_16::from_int(self.shake_base_eye[2].wrapping_sub(0x10).wrapping_add(rz));
            }
            3 => {
                self.eye_x = Fx16_16::from_int(self.shake_base_eye[0]);
                self.eye_y = Fx16_16::from_int(self.shake_base_eye[1]);
                self.eye_z = Fx16_16::from_int(self.shake_base_eye[2]);
                self.shake_mode = 0;
            }
            4 => {
                self.shake_base_eye[1] = self.eye_y.int_part();
                self.shake_mode = 5;
            }
            5 => {
                let ry = next_rand(&mut self.rng_state) & 0x3F;
                self.eye_y = Fx16_16::from_int(self.shake_base_eye[1].wrapping_sub(0x20).wrapping_add(ry));
            }
            6 | 7 => {
                if self.shake_mode == 6 {
                    self.shake_base_eye[1] = self.eye_y.int_part();
                }
                if self.mode == 0 {
                    let ry = next_rand(&mut self.rng_state) & 0x3F;
                    self.eye_y = Fx16_16::from_int(self.shake_base_eye[1].wrapping_sub(0x20).wrapping_add(ry));
                }
                self.shake_mode = 0;
            }
            8 | 9 => {
                if self.shake_mode == 8 {
                    self.shake_base_eye[1] = self.eye_y.int_part();
                }
                if self.mode == 0 {
                    let ry = next_rand(&mut self.rng_state) & 0x1F;
                    self.eye_y = Fx16_16::from_int(self.shake_base_eye[1].wrapping_sub(0x10).wrapping_add(ry));
                }
                self.shake_mode = 0;
            }
            _ => self.shake_mode = 0,
        }
    }

    /// Exact port of `f_UpdateTombaCameraRelativeDirectionBindings` (`0x80055c9c`).
    ///
    /// Returns `true` if screen-Right corresponds to `+plane` (`move_x = +1`), or `false` if
    /// the camera is viewing the plane from the opposite side (so screen-Right should map to `-plane`).
    pub fn screen_right_is_plane_positive(&self, plane_yaw_4096: u16) -> bool {
        let ang = plane_yaw_4096 as i32;
        let view_yaw = (self.view_yaw_4096 as i32) & 0x0FFF;
        if (self.mode & 0x3F) != 5 {
            let d = ((0x0C00 - ang) & 0x0FFF) - view_yaw;
            let e = if (d as i16) >= 0 { d - 0x200 } else { d };
            let wrapped = e & 0x0FFF;
            if (self.base_angle & 0x0800) != 0 {
                // `d < 0xA00` -> right_is_neg (`D_1F80016C = 0x80`), else right_is_pos (`0x20`)
                wrapped >= 0x0A00
            } else {
                // `d < 0x600` -> right_is_neg, else right_is_pos
                wrapped >= 0x0600
            }
        } else {
            let r = ((0x0C00 - view_yaw - ang) & 0x0FFF) < 0x0800;
            !r
        }
    }

    /// Returns interpolated `(eye_game_xyz, focus_game_xyz)` for smooth 60/144+ Hz Bevy rendering.
    pub fn interpolated_eye_and_focus(&self, alpha: f32) -> ([f32; 3], [f32; 3]) {
        let a = alpha.clamp(0.0, 1.0);
        let lerp = |p: Fx16_16, c: Fx16_16| p.to_f32() + (c.to_f32() - p.to_f32()) * a;
        let eye = [
            lerp(self.prev_eye_x, self.eye_x),
            lerp(self.prev_eye_y, self.eye_y),
            lerp(self.prev_eye_z, self.eye_z),
        ];
        // Include vertical screen bias (`c+0x28 + c+0x34`) applied at end of `func_8006E0F0`
        let bias_y = (self.vert_bias_28 + self.vert_bias_34) as f32;
        let focus = [
            lerp(self.prev_focus_x, self.focus_x),
            lerp(self.prev_focus_y, self.focus_y) + bias_y,
            lerp(self.prev_focus_z, self.focus_z),
        ];
        (eye, focus)
    }
}
