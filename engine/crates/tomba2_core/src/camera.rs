//! 2.5D Rail Camera Controller verified against `MAIN.EXE`:
//!   - `f_ApproachCameraPositionHorizontal` (`0x8006d960`): deadzone `±10`, step `(clamp(d, ±0x1800) << 16) >> 3`
//!   - `f_ApproachCameraPositionVertical`   (`0x8006da54`): deadzone `±10`, step `(clamp(d, ±0x1600) << 16) >> 3`

use crate::fixed::Fx16_16;
use crate::player::TombaPlayer;

/// Horizontal approach delta clamp (`0x1800` in `f_ApproachCameraPositionHorizontal 0x8006d960`).
pub const CAM_MAX_DELTA_H: i32 = 0x1800;

/// Vertical approach delta clamp (`0x1600` in `f_ApproachCameraPositionVertical 0x8006da54`).
pub const CAM_MAX_DELTA_V: i32 = 0x1600;

/// Snap deadzone in PS1 units (`(u16)(d + 10) >= 21` -> `|d| <= 10`).
pub const CAM_DEADZONE: i32 = 10;

/// Default camera side-offset distance from the active 2.5D plane (PS1 units = 14.0 Bevy meters).
pub const CAM_DEFAULT_DISTANCE: f32 = 1400.0;

/// Default camera elevation above Tomba's feet (PS1 Y-down units, negative = higher).
pub const CAM_DEFAULT_ELEVATION: f32 = -420.0;

/// Deterministic 2.5D rail camera tracking Tomba's focus with exact 1/8th PS1 approach math.
#[derive(Debug, Clone)]
pub struct RailCamera {
    pub focus_x: Fx16_16,
    pub focus_y: Fx16_16,
    pub focus_z: Fx16_16,
    pub prev_focus_x: Fx16_16,
    pub prev_focus_y: Fx16_16,
    pub prev_focus_z: Fx16_16,
    /// Smoothed plane angle (radians) so turning between angled SCLD planes stays silky smooth.
    pub plane_angle_rad: f32,
    pub prev_plane_angle_rad: f32,
    /// Side normal sign (`+1.0` or `-1.0`) perpendicular to the active SCLD rail.
    pub side_sign: f32,
}

impl Default for RailCamera {
    fn default() -> Self {
        Self {
            focus_x: Fx16_16::ZERO,
            focus_y: Fx16_16::ZERO,
            focus_z: Fx16_16::ZERO,
            prev_focus_x: Fx16_16::ZERO,
            prev_focus_y: Fx16_16::ZERO,
            prev_focus_z: Fx16_16::ZERO,
            plane_angle_rad: 0.0,
            prev_plane_angle_rad: 0.0,
            side_sign: 1.0,
        }
    }
}

/// Exact port of `f_ApproachCameraPositionHorizontal` / `Vertical` single-axis step.
#[inline]
fn approach_axis(current: Fx16_16, target: Fx16_16, max_delta: i32) -> Fx16_16 {
    let d = (target.int_part() as i32) - (current.int_part() as i32);
    if d.abs() <= CAM_DEADZONE {
        target
    } else {
        let clamped = d.clamp(-max_delta, max_delta);
        let step = (clamped << 16) >> 3; // 1/8th per 30 Hz tick
        Fx16_16::from_raw(current.raw().wrapping_add(step))
    }
}

fn shortest_angle_diff(from: f32, to: f32) -> f32 {
    let mut diff = (to - from) % std::f32::consts::TAU;
    if diff > std::f32::consts::PI {
        diff -= std::f32::consts::TAU;
    } else if diff < -std::f32::consts::PI {
        diff += std::f32::consts::TAU;
    }
    diff
}

impl RailCamera {
    /// Snaps immediately to Tomba's initial spawn position & plane angle.
    pub fn snap_to_player(&mut self, player: &TombaPlayer) {
        self.focus_x = player.actor.pos_x;
        // `actor.pos_y` already sits at Tomba's torso origin (140 units above feet)
        self.focus_y = player.actor.pos_y;
        self.focus_z = player.actor.pos_z;
        self.prev_focus_x = self.focus_x;
        self.prev_focus_y = self.focus_y;
        self.prev_focus_z = self.focus_z;
        self.plane_angle_rad = player.plane_angle_rad;
        self.prev_plane_angle_rad = self.plane_angle_rad;
    }

    /// Advances the 2.5D camera by one 30 Hz tick (`TombaSet::Camera` -> `0x8006ec44`).
    pub fn step_tick(&mut self, player: &TombaPlayer) {
        self.prev_focus_x = self.focus_x;
        self.prev_focus_y = self.focus_y;
        self.prev_focus_z = self.focus_z;
        self.prev_plane_angle_rad = self.plane_angle_rad;

        // Lead slightly in Tomba's facing direction along the rail (`facing == 0` is +plane)
        let facing_sign: i32 = if player.facing == 0 { 1 } else { -1 };
        let lead_x = (player.dir_x as i32 * facing_sign * 140) >> 8;
        let lead_z = (player.dir_z as i32 * facing_sign * 140) >> 8;

        let target_x = Fx16_16::from_int(player.actor.pos_x.int_part().saturating_add(lead_x as i16));
        let target_y = player.actor.pos_y;
        let target_z = Fx16_16::from_int(player.actor.pos_z.int_part().saturating_add(lead_z as i16));

        self.focus_x = approach_axis(self.focus_x, target_x, CAM_MAX_DELTA_H);
        self.focus_z = approach_axis(self.focus_z, target_z, CAM_MAX_DELTA_H);
        self.focus_y = approach_axis(self.focus_y, target_y, CAM_MAX_DELTA_V);

        let ang_diff = shortest_angle_diff(self.plane_angle_rad, player.plane_angle_rad);
        self.plane_angle_rad += ang_diff * 0.125;
    }

    /// Returns interpolated `(eye_game_xyz, focus_game_xyz)` for smooth 60/144Hz rendering.
    pub fn interpolated_eye_and_focus(&self, alpha: f32) -> ([f32; 3], [f32; 3]) {
        let a = alpha.clamp(0.0, 1.0);
        let lerp = |p: Fx16_16, c: Fx16_16| p.to_f32() + (c.to_f32() - p.to_f32()) * a;
        let fx = lerp(self.prev_focus_x, self.focus_x);
        let fy = lerp(self.prev_focus_y, self.focus_y);
        let fz = lerp(self.prev_focus_z, self.focus_z);

        let ang = self.prev_plane_angle_rad
            + shortest_angle_diff(self.prev_plane_angle_rad, self.plane_angle_rad) * a;
        // Normal perpendicular to plane tangent (cos(ang), sin(ang))
        let nx = -ang.sin() * self.side_sign;
        let nz = ang.cos() * self.side_sign;

        let eye = [
            fx + nx * CAM_DEFAULT_DISTANCE,
            fy + CAM_DEFAULT_ELEVATION,
            fz + nz * CAM_DEFAULT_DISTANCE,
        ];
        (eye, [fx, fy, fz])
    }
}
