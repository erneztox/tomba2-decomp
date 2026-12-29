//! Exact PS1 fixed-point types and coordinate conversion verified against
//! `MAIN.EXE` and `Tomba2Edit/formats/models/gltf_export.py`.

use serde::{Deserialize, Serialize};

/// Original NTSC VBlank divider written by `f_InitializeResidentRuntimeState` (`0x80050a0c`):
/// `*(s8 *)0x1F800235 = 2` -> 60 Hz / 2 = 30 Hz deterministic simulation tick.
pub const VBLANKS_PER_TICK: u8 = 2;
pub const SIM_HZ: f64 = 30.0;
pub const SIM_DT_SECS: f64 = 1.0 / SIM_HZ;

/// Scale factor used by `Tomba2Edit`'s glTF/GLB exporter (`UNIT_SCALE = 100.0`).
pub const GLTF_UNIT_SCALE: f32 = 100.0;

/// Scale unity for actor model scales (`Actor` offsets `0xB8..0xBC`, 4096 = 1.0).
pub const ONE_4096: i16 = 4096;

/// Signed 16.16 fixed-point coordinate used by `Actor` (`+0x2C..+0x36`).
/// Low 16 bits are fractional (`xFrac`), high 16 bits are integer world units (`s16 x`).
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq, PartialOrd, Ord, Serialize, Deserialize)]
#[repr(transparent)]
pub struct Fx16_16(pub i32);

impl Fx16_16 {
    pub const ZERO: Self = Self(0);

    #[inline]
    pub const fn from_int(v: i16) -> Self {
        Self((v as i32) << 16)
    }

    #[inline]
    pub const fn from_raw(raw: i32) -> Self {
        Self(raw)
    }

    #[inline]
    pub const fn int_part(self) -> i16 {
        (self.0 >> 16) as i16
    }

    #[inline]
    pub const fn frac_part(self) -> u16 {
        (self.0 & 0xFFFF) as u16
    }

    #[inline]
    pub const fn raw(self) -> i32 {
        self.0
    }

    #[inline]
    pub fn to_f32(self) -> f32 {
        (self.0 as f32) / 65536.0
    }

    #[inline]
    pub const fn wrapping_add(self, rhs: Self) -> Self {
        Self(self.0.wrapping_add(rhs.0))
    }
}

/// Convert PS1 game-space `(x, y, z)` integer units into Bevy/glTF world space `(X, Y, Z)`.
///
/// Verified against `Tomba2Edit/formats/models/gltf_export.py` (line 528 & 541)
/// and Area `0x04` GLB/SCLD bounding boxes:
///   `bevy.x = game_z / 100.0`
///   `bevy.y = -game_y / 100.0`
///   `bevy.z = game_x / 100.0`
#[inline]
pub fn game_to_bevy_xyz(game_x: f32, game_y: f32, game_z: f32) -> [f32; 3] {
    [
        game_z / GLTF_UNIT_SCALE,
        -game_y / GLTF_UNIT_SCALE,
        game_x / GLTF_UNIT_SCALE,
    ]
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn fx16_16_roundtrip() {
        let p = Fx16_16::from_int(-704);
        assert_eq!(p.int_part(), -704);
        assert_eq!(p.frac_part(), 0);
        let p2 = Fx16_16::from_raw((3200 << 16) | 0x8000);
        assert_eq!(p2.int_part(), 3200);
        assert_eq!(p2.frac_part(), 0x8000);
        assert!((p2.to_f32() - 3200.5).abs() < 1e-6);
    }

    #[test]
    fn game_to_bevy_matches_area04() {
        let v = game_to_bevy_xyz(3200.0, -704.0, 3968.0);
        assert!((v[0] - 39.68).abs() < 1e-4);
        assert!((v[1] - 7.04).abs() < 1e-4);
        assert!((v[2] - 32.00).abs() < 1e-4);
    }
}
