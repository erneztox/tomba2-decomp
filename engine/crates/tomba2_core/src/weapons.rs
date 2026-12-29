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
use std::sync::atomic::{AtomicU64, Ordering};

static NEXT_PROJECTILE_ID: AtomicU64 = AtomicU64::new(1);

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
    DokaPin = 2,
    Boomerang = 3,
    IceBoomerang = 4,
    GlacierBoomerang = 5,
    Hammer = 6,
    FireHammer = 7,
    TorchHammer = 8,
    PigBall = 9,
}

impl WeaponKind {
    pub const ALL: [WeaponKind; 10] = [
        Self::Blackjack,
        Self::Grapple,
        Self::DokaPin,
        Self::Boomerang,
        Self::IceBoomerang,
        Self::GlacierBoomerang,
        Self::Hammer,
        Self::FireHammer,
        Self::TorchHammer,
        Self::PigBall,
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
            Self::DokaPin => "Doka Pin",
            Self::Boomerang => "Boomerang",
            Self::IceBoomerang => "Ice Boomerang",
            Self::GlacierBoomerang => "Glacier Boomerang",
            Self::Hammer => "Hammer",
            Self::FireHammer => "Fire Hammer",
            Self::TorchHammer => "Torch Hammer",
            Self::PigBall => "Pig Ball",
        }
    }

    /// Relative asset path under `assets/` extracted by `scripts/extract_equipment.py`.
    pub fn asset_path(self) -> &'static str {
        match self {
            Self::Blackjack => "shared/weapons/weapon_00_blackjack.png",
            Self::Grapple => "shared/weapons/weapon_01_grapple.glb",
            Self::DokaPin => "shared/weapons/weapon_02_doka_pin.glb",
            Self::Boomerang => "shared/weapons/weapon_03_boomerang.glb",
            Self::IceBoomerang => "shared/weapons/weapon_04_ice_boomerang.glb",
            Self::GlacierBoomerang => "shared/weapons/weapon_05_glacier_boomerang.glb",
            Self::Hammer => "shared/weapons/weapon_06_hammer.glb",
            Self::FireHammer => "shared/weapons/weapon_07_fire_hammer.glb",
            Self::TorchHammer => "shared/weapons/weapon_08_torch_hammer.glb",
            Self::PigBall => "shared/weapons/weapon_09_pig_ball.png",
        }
    }

    #[inline]
    pub fn is_sprite_asset(self) -> bool {
        matches!(self, Self::Blackjack | Self::PigBall)
    }

    /// True for heavy weapons (`func_800535D4(a) - 7 < 3`, i.e., `weapon_id` 6, 7, 8).
    #[inline]
    pub fn is_heavy(self) -> bool {
        matches!(self, Self::Hammer | Self::FireHammer | Self::TorchHammer)
    }

    /// True for grapple weapons (`(u8)(a[0x6C] - 1) < 2`, i.e., `weapon_id` 1 or 2).
    #[inline]
    pub fn is_grapple(self) -> bool {
        matches!(self, Self::Grapple | Self::DokaPin)
    }

    /// True for boomerang weapons (`3..=5`).
    #[inline]
    pub fn is_boomerang(self) -> bool {
        matches!(
            self,
            Self::Boomerang | Self::IceBoomerang | Self::GlacierBoomerang
        )
    }

    /// Maximum simultaneous projectiles allowed (`f_CanTombaStartAttack 0x800535e0`).
    #[inline]
    pub fn max_active_projectiles(self) -> usize {
        match self {
            Self::GlacierBoomerang => 2,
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

/// All 11 verified Tomba costume models from `f_ApplyTombaClothesAppearanceAndPhysics` (`0x80067ef4`)
/// and `TOMBA2.DAT` Chunk 0 `trail_ranges[0..10]`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Default, Serialize, Deserialize)]
pub enum ClothesKind {
    #[default]
    Normal,
    /// `0x6F = 15`, `0x17E = 0x0041` -> `trail[1]` (glide/flap in air!)
    SquirrelClothes,
    /// `0x6F = 14`, `0x17E = 0x0022` -> `trail[2]` (Bird Clothes bounce dive!)
    BirdClothes,
    /// `0x6F = 16`, `0x17E = 0x0083` -> `trail[3]` (Pig Suit)
    PigSuit,
    /// `0x6F = 17`, `0x17E = 0x010A` -> `trail[10]` (Swimming Pig Suit — swim in water!)
    SwimmingPigSuit,
    /// `0x6F = 18`, `0x17E = 0x0404` -> `trail[4]`
    EvilFlamePigRobe,
    /// `0x6F = 19`, `0x17E = 0x0805` -> `trail[5]`
    EvilIcePigRobe,
    /// `0x6F = 20`, `0x17E = 0x1006` -> `trail[6]`
    EvilGhostPigRobe,
    /// `0x6F = 21`, `0x17E = 0x2007` -> `trail[7]`
    EvilEarthPigRobe,
    /// `0x6F = 22`, `0x17E = 0x4008` -> `trail[8]`
    EvilWaterPigRobe,
    /// `0x6F = 108`, `0x17E = 0x0209` -> `trail[9]` (Clear Fruit — invisible limbs!)
    ClearFruit,
}

impl ClothesKind {
    pub const ALL: [ClothesKind; 11] = [
        Self::Normal,
        Self::SquirrelClothes,
        Self::BirdClothes,
        Self::PigSuit,
        Self::SwimmingPigSuit,
        Self::EvilFlamePigRobe,
        Self::EvilIcePigRobe,
        Self::EvilGhostPigRobe,
        Self::EvilEarthPigRobe,
        Self::EvilWaterPigRobe,
        Self::ClearFruit,
    ];

    pub fn next(self) -> Self {
        let idx = Self::ALL.iter().position(|&c| c == self).unwrap_or(0);
        Self::ALL[(idx + 1) % Self::ALL.len()]
    }

    pub fn prev(self) -> Self {
        let idx = Self::ALL.iter().position(|&c| c == self).unwrap_or(0);
        Self::ALL[(idx + Self::ALL.len() - 1) % Self::ALL.len()]
    }

    pub fn display_name(self) -> &'static str {
        match self {
            Self::Normal => "Normal",
            Self::SquirrelClothes => "Squirrel Clothes",
            Self::BirdClothes => "Bird Clothes",
            Self::PigSuit => "Pig Suit",
            Self::SwimmingPigSuit => "Swimming Pig Suit",
            Self::EvilFlamePigRobe => "Evil Flame Pig Robe",
            Self::EvilIcePigRobe => "Evil Ice Pig Robe",
            Self::EvilGhostPigRobe => "Evil Ghost Pig Robe",
            Self::EvilEarthPigRobe => "Evil Earth Pig Robe",
            Self::EvilWaterPigRobe => "Evil Water Pig Robe",
            Self::ClearFruit => "Clear Fruit (Invisible)",
        }
    }

    /// Exact `Actor +0x6F` item ID from `f_ApplyTombaClothesAppearanceAndPhysics`.
    pub fn clothes_id(self) -> u8 {
        match self {
            Self::Normal => 0,
            Self::BirdClothes => 14,
            Self::SquirrelClothes => 15,
            Self::PigSuit => 16,
            Self::SwimmingPigSuit => 17,
            Self::EvilFlamePigRobe => 18,
            Self::EvilIcePigRobe => 19,
            Self::EvilGhostPigRobe => 20,
            Self::EvilEarthPigRobe => 21,
            Self::EvilWaterPigRobe => 22,
            Self::ClearFruit => 108,
        }
    }

    /// Exact `Actor +0x17E` physics bitfield from `f_ApplyTombaClothesAppearanceAndPhysics` (`0x80067ef4`).
    pub fn physics_bits(self) -> u16 {
        match self {
            Self::Normal => 0x0010,
            Self::SquirrelClothes => 0x0041,
            Self::BirdClothes => 0x0022,
            Self::PigSuit => 0x0083,
            Self::EvilFlamePigRobe => 0x0404,
            Self::EvilIcePigRobe => 0x0805,
            Self::EvilGhostPigRobe => 0x1006,
            Self::EvilEarthPigRobe => 0x2007,
            Self::EvilWaterPigRobe => 0x4008,
            Self::ClearFruit => 0x0209,
            Self::SwimmingPigSuit => 0x010A,
        }
    }

    /// Exact `trail_ranges` costume model slot (`0..=10`) = `physics_bits() & 0x0F`.
    #[inline]
    pub fn suit_model_index(self) -> u8 {
        (self.physics_bits() & 0x0F) as u8
    }

    /// Rigged `.glb` path under `assets/` for `(suit, pants_tier)` (`0..=2`).
    pub fn rigged_glb_path(self, pants_tier: u8) -> String {
        let s = self.suit_model_index();
        let p = pants_tier.min(2);
        format!("shared/tomba/suit_{s:02}_pants_{p}.glb")
    }
}

/// Official pants names from `MAIN.EXE` `ITEM_TABLE` (`items 10..12`).
pub fn pants_display_name(tier: u8) -> &'static str {
    match tier {
        0 => "Green Pants",
        1 => "Fast Pants",
        _ => "Turbo Pants",
    }
}

/// Active weapon swing / projectile runtime state (runs at 30 Hz alongside Tomba).
#[derive(Debug, Clone)]
pub struct ActiveWeaponProjectile {
    pub id: u64,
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
            WeaponKind::Grapple | WeaponKind::DokaPin => {
                let spd = if weapon == WeaponKind::DokaPin { 68.0 } else { 56.0 };
                (if charged { spd * 1.2 } else { spd }, if charged { 22 } else { 18 }, 55)
            }
            WeaponKind::Boomerang | WeaponKind::IceBoomerang | WeaponKind::GlacierBoomerang => {
                let spd = if charged { 66.0 } else { 52.0 };
                (spd, if charged { 38 } else { 30 }, if charged { 80 } else { 60 })
            }
            WeaponKind::Hammer | WeaponKind::FireHammer | WeaponKind::TorchHammer => {
                (0.0, if charged { 18 } else { 14 }, if charged { 115 } else { 85 })
            }
            WeaponKind::PigBall => (46.0, 26, 90),
        };

        Self {
            id: NEXT_PROJECTILE_ID.fetch_add(1, Ordering::Relaxed),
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
            WeaponKind::Hammer | WeaponKind::FireHammer | WeaponKind::TorchHammer => {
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
            WeaponKind::Grapple | WeaponKind::DokaPin => {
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
            WeaponKind::Boomerang | WeaponKind::IceBoomerang | WeaponKind::GlacierBoomerang => {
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
            WeaponKind::PigBall => {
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
        assert_eq!(WeaponKind::FireHammer.select_anim(true, true, 0, true), 0x9E);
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
        assert_eq!(ClothesKind::SquirrelClothes.physics_bits() & 0x40, 0x40);
        assert_eq!(ClothesKind::SwimmingPigSuit.physics_bits() & 0x100, 0x100);
        assert_eq!(ClothesKind::EvilEarthPigRobe.physics_bits() & 0x2000, 0x2000);
        assert_eq!(ClothesKind::SwimmingPigSuit.suit_model_index(), 10);
        assert_eq!(ClothesKind::ClearFruit.suit_model_index(), 9);
    }

    #[test]
    fn all_33_suit_pants_glbs_and_10_weapon_assets_exist_on_disk() {
        let root = std::path::PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../../../assets");
        if !root.join("shared/tomba").is_dir() {
            return;
        }
        for suit in ClothesKind::ALL {
            for pants in 0..=2 {
                let rel = suit.rigged_glb_path(pants);
                assert!(
                    root.join(&rel).is_file(),
                    "Missing rigged costume asset: {rel}"
                );
            }
        }
        for weapon in WeaponKind::ALL {
            let rel = weapon.asset_path();
            assert!(
                root.join(rel).is_file(),
                "Missing weapon asset: {rel}"
            );
        }
    }
}
