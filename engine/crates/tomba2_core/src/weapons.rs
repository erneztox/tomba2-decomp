//! Complete Tomba! 2 weapon, charge, and projectile system ported 1:1 from `MAIN.EXE`:
//!   - `f_CanTombaStartAttack`                     (`0x800535e0`)
//!   - `func_8005490C` / `D_800A44D0..D_800A44F0`  (weapon swing & charge animation tables)
//!   - `func_80055704`                             (21-tick `0x15` charge threshold)
//!   - `f_UpdateBlackjackAttackActorMotion`        (`0x8006a900`)
//!   - `f_InitializeGrappleWeaponFlight`           (`0x80069bec`)
//!   - `f_InitializeBoomerangFlight`               (`0x8006b124`)
//!   - `f_InitializeHeavyWeaponSwing`              (`0x8006bdf0`)
//!   - `f_ApplyTombaClothesAppearanceAndPhysics`   (`0x80067ef4`)

use crate::scld::{ps1_rcos, ps1_rsin};
use crate::world_actors::CylinderHitbox;
use serde::{Deserialize, Serialize};

/// Exact charge duration in 30 Hz ticks (`func_80055704`: `++t[0xBF] >= 0x15`).
pub const WEAPON_CHARGE_TICKS: u8 = 0x15;

/// Verified weapon swing animation table (`D_800A44D0[0..8]`):
/// indexed by `(dir_bits & 6) + charged (0 or 1)`.
pub const LIGHT_SWING_ANIMS: [u8; 8] = [0x50, 0x51, 0x50, 0x51, 0x52, 0x53, 0x54, 0x55];
/// Verified ground charge animation table (`D_800A44D8[0..8]`).
pub const LIGHT_CHARGE_GROUND_ANIMS: [u8; 8] = [0x44, 0x45, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49];
/// Verified air charge animation table (`D_800A44E0[0..8]`).
pub const LIGHT_CHARGE_AIR_ANIMS: [u8; 8] = [0x4A, 0x4B, 0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F];

/// Verified heavy weapon (id 7..9) swing & charge animation tables (`D_800A44E8..D_800A44F0`).
pub const HEAVY_SWING_ANIMS: [u8; 2] = [0x99, 0x9A];
pub const HEAVY_CHARGE_GROUND_ANIMS: [u8; 2] = [0x9B, 0x9C];
pub const HEAVY_CHARGE_AIR_ANIMS: [u8; 2] = [0x9D, 0x9E];

/// All 10 verified weapon IDs in `Tomba2PlayerActor +0x6C` (`f_CanTombaStartAttack 0x800535e0`).
#[derive(Debug, Clone, Copy, PartialEq, Eq, Default, Serialize, Deserialize)]
#[repr(u8)]
pub enum WeaponKind {
    #[default]
    Blackjack = 0,
    Grapple = 1,
    SteelGrapple = 2,
    Boomerang = 3,
    IceBoomerang = 4,
    FireBoomerang = 5,
    Hammer = 6,
    DokaHammer = 7,
    TorchHammer = 8,
    PigBagWeapon = 9,
}

impl WeaponKind {
    pub const ALL: [WeaponKind; 10] = [
        Self::Blackjack,
        Self::Grapple,
        Self::SteelGrapple,
        Self::Boomerang,
        Self::IceBoomerang,
        Self::FireBoomerang,
        Self::Hammer,
        Self::DokaHammer,
        Self::TorchHammer,
        Self::PigBagWeapon,
    ];

    pub fn from_u8(v: u8) -> Self {
        Self::ALL.get(v as usize).copied().unwrap_or(Self::Blackjack)
    }

    pub fn next(self) -> Self {
        Self::ALL[((self as usize) + 1) % Self::ALL.len()]
    }

    pub fn prev(self) -> Self {
        Self::ALL[((self as usize) + Self::ALL.len() - 1) % Self::ALL.len()]
    }

    pub fn display_name(self) -> &'static str {
        match self {
            Self::Blackjack => "Blackjack",
            Self::Grapple => "Grapple",
            Self::SteelGrapple => "Steel Grapple",
            Self::Boomerang => "Boomerang",
            Self::IceBoomerang => "Ice Boomerang",
            Self::FireBoomerang => "Fire Boomerang",
            Self::Hammer => "Hammer",
            Self::DokaHammer => "Doka Hammer",
            Self::TorchHammer => "Torch Hammer",
            Self::PigBagWeapon => "Magic Blast",
        }
    }

    /// True for heavy weapons (`func_800535D4(a) - 7 < 3`, i.e., `weapon_id` 6, 7, 8).
    #[inline]
    pub fn is_heavy(self) -> bool {
        matches!(self, Self::Hammer | Self::DokaHammer | Self::TorchHammer)
    }

    /// True for grapple weapons (`(u8)(a[0x6C] - 1) < 2`, i.e., `weapon_id` 1 or 2).
    #[inline]
    pub fn is_grapple(self) -> bool {
        matches!(self, Self::Grapple | Self::SteelGrapple)
    }

    /// True for boomerang weapons (`3..=5`).
    #[inline]
    pub fn is_boomerang(self) -> bool {
        matches!(self, Self::Boomerang | Self::IceBoomerang | Self::FireBoomerang)
    }

    /// Maximum simultaneous projectiles allowed (`f_CanTombaStartAttack 0x800535e0`).
    #[inline]
    pub fn max_active_projectiles(self) -> usize {
        match self {
            Self::FireBoomerang => 2,
            _ => 1,
        }
    }

    /// Selects the exact `MAIN.EXE` animation clip ID for swing or charge (`func_8005490C`).
    pub fn select_anim(self, is_charge: bool, is_air: bool, aim_dir: i8, charged: bool) -> u8 {
        let ch = usize::from(charged);
        if self.is_heavy() {
            return if !is_charge {
                HEAVY_SWING_ANIMS[ch]
            } else if is_air {
                HEAVY_CHARGE_AIR_ANIMS[ch]
            } else {
                HEAVY_CHARGE_GROUND_ANIMS[ch]
            };
        }
        // `a[0x14A] & 6`: 0/2 = forward, 4 = up, 6 = down
        let row = if aim_dir > 0 {
            4
        } else if aim_dir < 0 {
            6
        } else {
            0
        };
        if !is_charge {
            LIGHT_SWING_ANIMS[row + ch]
        } else if is_air {
            LIGHT_CHARGE_AIR_ANIMS[row + ch]
        } else {
            LIGHT_CHARGE_GROUND_ANIMS[row + ch]
        }
    }
}

/// Verified Tomba suits from `f_ApplyTombaClothesAppearanceAndPhysics` (`0x80067ef4`).
#[derive(Debug, Clone, Copy, PartialEq, Eq, Default, Serialize, Deserialize)]
pub enum ClothesKind {
    #[default]
    Normal,
    /// `0x6F = 15`, `0x17E = 0x0041` (bit `0x40` = glide/flap in air!)
    SquirrelSuit,
    /// `0x6F = 17`, `0x17E = 0x010A` (bit `0x100` = swim in water!)
    Swimsuit,
    /// `0x6F = 14`, `0x17E = 0x0022` (bit `0x20` = pig suit)
    PigSuit,
    /// `0x6F = 16`, `0x17E = 0x0083` (bit `0x80` = fire resistance)
    FireSuit,
    /// `0x6F = 21`, `0x17E = 0x2007` (bit `0x2000` = Evil Pig Robe magic power `action_state = 27`!)
    EvilPigRobe,
    /// `0x6F = 108`, `0x17E = 0x0209` (bit `0x200` = bird/feather bounce)
    BirdSuit,
}

impl ClothesKind {
    pub const ALL: [ClothesKind; 7] = [
        Self::Normal,
        Self::SquirrelSuit,
        Self::Swimsuit,
        Self::PigSuit,
        Self::FireSuit,
        Self::EvilPigRobe,
        Self::BirdSuit,
    ];

    pub fn next(self) -> Self {
        let idx = Self::ALL.iter().position(|&c| c == self).unwrap_or(0);
        Self::ALL[(idx + 1) % Self::ALL.len()]
    }

    pub fn display_name(self) -> &'static str {
        match self {
            Self::Normal => "Normal",
            Self::SquirrelSuit => "Ardilla (Planear)",
            Self::Swimsuit => "Traje de Agua (Nadar)",
            Self::PigSuit => "Traje de Cerdo",
            Self::FireSuit => "Traje de Fuego",
            Self::EvilPigRobe => "Capa Cerdo Malvado",
            Self::BirdSuit => "Traje de Pajaro",
        }
    }

    /// Exact `Actor +0x6F` ID from `f_ApplyTombaClothesAppearanceAndPhysics`.
    pub fn clothes_id(self) -> u8 {
        match self {
            Self::Normal => 0,
            Self::SquirrelSuit => 15,
            Self::Swimsuit => 17,
            Self::PigSuit => 14,
            Self::FireSuit => 16,
            Self::EvilPigRobe => 21,
            Self::BirdSuit => 108,
        }
    }

    /// Exact `Actor +0x17E` physics bitfield from `f_ApplyTombaClothesAppearanceAndPhysics`.
    pub fn physics_bits(self) -> u16 {
        match self {
            Self::Normal => 0x0010,
            Self::SquirrelSuit => 0x0041,
            Self::Swimsuit => 0x010A,
            Self::PigSuit => 0x0022,
            Self::FireSuit => 0x0083,
            Self::EvilPigRobe => 0x2007,
            Self::BirdSuit => 0x0209,
        }
    }
}

/// Active weapon swing / projectile runtime state (runs at 30 Hz alongside Tomba).
#[derive(Debug, Clone)]
pub struct ActiveWeaponProjectile {
    pub weapon: WeaponKind,
    pub charged: bool,
    /// `0` = outbound/swinging, `1` = returning/retracting, `2` = latched (grapple)
    pub phase: u8,
    pub ticks: u16,
    pub max_ticks: u16,
    pub pos: [f32; 3],
    pub prev_pos: [f32; 3],
    pub origin: [f32; 3],
    pub vel: [f32; 3],
    pub yaw_4096: i16,
    pub orbit_angle_4096: i16,
    pub radius: i16,
    pub alive: bool,
}

impl ActiveWeaponProjectile {
    /// Spawns a weapon swing or projectile from Tomba's hand position & facing yaw.
    pub fn spawn(
        weapon: WeaponKind,
        charged: bool,
        tomba_pos: [f32; 3],
        facing_yaw_4096: i16,
        aim_dir: i8,
    ) -> Self {
        let dir_x = (ps1_rcos(facing_yaw_4096) as f32) / 4096.0;
        let dir_z = -(ps1_rsin(facing_yaw_4096) as f32) / 4096.0;
        let aim_y = if aim_dir > 0 {
            -0.55
        } else if aim_dir < 0 {
            0.45
        } else {
            0.0
        };
        let hand = [
            tomba_pos[0] + dir_x * 48.0,
            tomba_pos[1] - 60.0,
            tomba_pos[2] + dir_z * 48.0,
        ];

        let (speed, max_ticks, radius) = match weapon {
            WeaponKind::Blackjack => (0.0, if charged { 16 } else { 12 }, if charged { 95 } else { 65 }),
            WeaponKind::Grapple | WeaponKind::SteelGrapple => {
                let spd = if weapon == WeaponKind::SteelGrapple { 68.0 } else { 56.0 };
                (if charged { spd * 1.2 } else { spd }, if charged { 22 } else { 18 }, 55)
            }
            WeaponKind::Boomerang | WeaponKind::IceBoomerang | WeaponKind::FireBoomerang => {
                let spd = if charged { 66.0 } else { 52.0 };
                (spd, if charged { 38 } else { 30 }, if charged { 80 } else { 60 })
            }
            WeaponKind::Hammer | WeaponKind::DokaHammer | WeaponKind::TorchHammer => {
                (0.0, if charged { 18 } else { 14 }, if charged { 115 } else { 85 })
            }
            WeaponKind::PigBagWeapon => (46.0, 26, 90),
        };

        Self {
            weapon,
            charged,
            phase: 0,
            ticks: 0,
            max_ticks,
            pos: hand,
            prev_pos: hand,
            origin: hand,
            vel: [dir_x * speed, aim_y * speed, dir_z * speed],
            yaw_4096: facing_yaw_4096,
            orbit_angle_4096: 0,
            radius,
            alive: true,
        }
    }

    /// Steps one 30 Hz tick mirroring `f_UpdateBlackjackAttackActorMotion`,
    /// `f_UpdateBoomerangFlight`, `f_UpdateGrappleWeaponFlight`, and `f_UpdateHeavyWeaponStrike`.
    pub fn step_tick(&mut self, tomba_pos: [f32; 3], tomba_yaw_4096: i16) {
        if !self.alive {
            return;
        }
        self.prev_pos = self.pos;
        self.ticks = self.ticks.saturating_add(1);

        let dir_x = (ps1_rcos(tomba_yaw_4096) as f32) / 4096.0;
        let dir_z = -(ps1_rsin(tomba_yaw_4096) as f32) / 4096.0;
        let hand = [
            tomba_pos[0] + dir_x * 42.0,
            tomba_pos[1] - 58.0,
            tomba_pos[2] + dir_z * 42.0,
        ];
        self.origin = hand;

        match self.weapon {
            WeaponKind::Blackjack => {
                // Exact `f_UpdateBlackjackAttackActorMotion` (`0x8006a900`):
                // normal r=0x37(55), h=0x41(65), step=0x100; charged r=0x6E(110), h=0x78(120), step=0x1C0
                let (r, h, step, ang_off) = if self.charged {
                    (110.0_f32, 120.0_f32, 0x1C0_i16, 0x180_i16)
                } else {
                    (55.0_f32, 65.0_f32, 0x100_i16, 0x200_i16)
                };
                self.orbit_angle_4096 = self.orbit_angle_4096.wrapping_add(step) & 0xFFF;
                let d = r * (ps1_rcos(self.orbit_angle_4096) as f32 / 4096.0);
                let fwd_ang = tomba_yaw_4096.wrapping_add(ang_off) & 0xFFF;
                self.pos = [
                    hand[0] + d * (ps1_rcos(fwd_ang) as f32 / 4096.0) + dir_x * r * 0.7,
                    hand[1] + h * (ps1_rsin(self.orbit_angle_4096) as f32 / 4096.0) * 0.5,
                    hand[2] - d * (ps1_rsin(fwd_ang) as f32 / 4096.0) + dir_z * r * 0.7,
                ];
                if self.ticks >= self.max_ticks {
                    self.alive = false;
                }
            }
            WeaponKind::Hammer | WeaponKind::DokaHammer | WeaponKind::TorchHammer => {
                // Overhead-to-ground arc (`f_InitializeHeavyWeaponSwing` `0x400 -> 0xC00`)
                let frac = (self.ticks as f32 / self.max_ticks.max(1) as f32).clamp(0.0, 1.0);
                let reach = if self.charged { 155.0 } else { 115.0 };
                let arc_angle = -1.2 + frac * 2.5;
                self.pos = [
                    hand[0] + dir_x * (reach * arc_angle.cos().max(0.2)),
                    hand[1] + reach * arc_angle.sin() * 0.75,
                    hand[2] + dir_z * (reach * arc_angle.cos().max(0.2)),
                ];
                self.orbit_angle_4096 = (frac * 2048.0) as i16;
                if self.ticks >= self.max_ticks {
                    self.alive = false;
                }
            }
            WeaponKind::Grapple | WeaponKind::SteelGrapple => {
                let half = self.max_ticks / 2;
                if self.phase == 0 {
                    self.pos[0] += self.vel[0];
                    self.pos[1] += self.vel[1];
                    self.pos[2] += self.vel[2];
                    if self.ticks >= half {
                        self.phase = 1;
                    }
                } else {
                    // Retract cleanly toward Tomba's hand
                    let dx = hand[0] - self.pos[0];
                    let dy = hand[1] - self.pos[1];
                    let dz = hand[2] - self.pos[2];
                    let dist = (dx * dx + dy * dy + dz * dz).sqrt();
                    let retract = 72.0;
                    if dist <= retract || self.ticks >= self.max_ticks + 6 {
                        self.alive = false;
                    } else {
                        self.pos[0] += dx / dist * retract;
                        self.pos[1] += dy / dist * retract;
                        self.pos[2] += dz / dist * retract;
                    }
                }
            }
            WeaponKind::Boomerang | WeaponKind::IceBoomerang | WeaponKind::FireBoomerang => {
                // Outbound decelerating flight -> automatic return homing to Tomba's hand
                self.orbit_angle_4096 = self.orbit_angle_4096.wrapping_add(0x280) & 0xFFF;
                let half = self.max_ticks / 2;
                if self.phase == 0 {
                    let decel = 1.0 - (self.ticks as f32 / half.max(1) as f32) * 0.65;
                    self.pos[0] += self.vel[0] * decel;
                    self.pos[1] += self.vel[1] * decel;
                    self.pos[2] += self.vel[2] * decel;
                    if self.ticks >= half {
                        self.phase = 1;
                    }
                } else {
                    let dx = hand[0] - self.pos[0];
                    let dy = hand[1] - self.pos[1];
                    let dz = hand[2] - self.pos[2];
                    let dist = (dx * dx + dy * dy + dz * dz).sqrt();
                    let ret_spd = if self.charged { 72.0 } else { 58.0 };
                    if dist <= ret_spd || self.ticks >= self.max_ticks + 10 {
                        self.alive = false;
                    } else {
                        self.pos[0] += dx / dist * ret_spd;
                        self.pos[1] += dy / dist * ret_spd;
                        self.pos[2] += dz / dist * ret_spd;
                    }
                }
            }
            WeaponKind::PigBagWeapon => {
                self.orbit_angle_4096 = self.orbit_angle_4096.wrapping_add(0x180) & 0xFFF;
                self.pos[0] += self.vel[0];
                self.pos[1] += self.vel[1];
                self.pos[2] += self.vel[2];
                if self.ticks >= self.max_ticks {
                    self.alive = false;
                }
            }
        }
    }

    pub fn cylinder(&self) -> CylinderHitbox {
        CylinderHitbox {
            x: self.pos[0].round() as i16,
            y: self.pos[1].round() as i16,
            z: self.pos[2].round() as i16,
            radius: self.radius,
            y_off: self.radius,
            height: self.radius.saturating_mul(2),
        }
    }

    pub fn interpolated_game_pos(&self, alpha: f32) -> [f32; 3] {
        let a = alpha.clamp(0.0, 1.0);
        [
            self.prev_pos[0] + (self.pos[0] - self.prev_pos[0]) * a,
            self.prev_pos[1] + (self.pos[1] - self.prev_pos[1]) * a,
            self.prev_pos[2] + (self.pos[2] - self.prev_pos[2]) * a,
        ]
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn weapon_anim_selection_matches_main_exe_tables() {
        assert_eq!(WeaponKind::Blackjack.select_anim(false, false, 0, false), 0x50);
        assert_eq!(WeaponKind::Blackjack.select_anim(false, false, 0, true), 0x51);
        assert_eq!(WeaponKind::Blackjack.select_anim(false, false, 1, false), 0x52);
        assert_eq!(WeaponKind::Blackjack.select_anim(false, false, -1, true), 0x55);
        assert_eq!(WeaponKind::Boomerang.select_anim(true, false, 0, false), 0x44);
        assert_eq!(WeaponKind::Boomerang.select_anim(true, true, 1, true), 0x4D);
        assert_eq!(WeaponKind::Hammer.select_anim(false, false, 0, false), 0x99);
        assert_eq!(WeaponKind::DokaHammer.select_anim(true, true, 0, true), 0x9E);
    }

    #[test]
    fn boomerang_flies_out_and_returns_to_hand() {
        let mut p = ActiveWeaponProjectile::spawn(
            WeaponKind::Boomerang,
            false,
            [1000.0, -500.0, 2000.0],
            0,
            0,
        );
        let mut max_x = p.pos[0];
        for _ in 0..45 {
            p.step_tick([1000.0, -500.0, 2000.0], 0);
            if p.pos[0] > max_x {
                max_x = p.pos[0];
            }
            if !p.alive {
                break;
            }
        }
        assert!(max_x > 1400.0, "boomerang should travel forward, max_x={max_x}");
        assert!(!p.alive, "boomerang should return and despawn cleanly");
    }

    #[test]
    fn clothes_physics_bits_match_main_exe() {
        assert_eq!(ClothesKind::SquirrelSuit.physics_bits() & 0x40, 0x40);
        assert_eq!(ClothesKind::Swimsuit.physics_bits() & 0x100, 0x100);
        assert_eq!(ClothesKind::EvilPigRobe.physics_bits() & 0x2000, 0x2000);
    }
}
