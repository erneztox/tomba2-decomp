//! Complete Tomba! 2 moveset state machine extensions ported 1:1 from `MAIN.EXE` & `A00`:
//!   - `action_state = 3`  (`f_UpdateTombaGrabAndThrowAction 0x8005b63c`)
//!   - `action_state = 4`  (`func_800645E0` — climb/wall jump-off)
//!   - `action_state = 5 / 50` (`func_8005C8A0` — ground & water weapon attack / charge)
//!   - `action_state = 6`  (`func_8005D16C` — air weapon attack / charge)
//!   - `action_state = 7`  (`func_80064BA0` — ledge hang & climb-up)
//!   - `action_state = 8`  (`func_80064E48` — swing/rope launch arc)
//!   - `action_state = 9`  (`func_8005CDF8` — cling/ladder weapon attack)
//!   - `action_state = 10/11/12/13` (`f_UpdateTombaPlaneSwitcherAction` / `Upward` / `Downward`)
//!   - `action_state = 15` (`f_UpdateTombaDirectedContactAction 0x8005ef48`)
//!   - `action_state = 16` (`f_UpdateTombaAlternateGrabAction 0x8005c26c`)
//!   - `action_state = 19` (`f_UpdateTombaDamageKnockbackAction 0x8005f1b0` + `0x800663a8..538`)
//!   - `action_state = 20` (`func_8006506C` + `f_UpdateTombaVerticalClimbTraversal 0x8006271c`)
//!   - `action_state = 25` (`f_UpdateTombaSupportAttachmentAction 0x80060c60`)
//!   - `action_state = 27` (`f_UpdateTombaEvilPigRobePower 0x80061a7c`)
//!   - `action_state = 28` (`func_80061C64` — Bird Suit bounce)
//!   - `action_state = 29` (`f_UpdateA00TombaSwimming` + `f_UpdateA00TombaWaterSurfaceMotion`
//!                          + `f_UpdateTombaSwimHorizontalVelocity 0x80056878`)
//!   - `f_UpdateTombaFallPoseAndGetSpeedLimit` (`0x80057150` — Squirrel Suit glide/flap/dive)

use crate::anim::AnimBank;
use crate::fixed::Fx16_16;
use crate::player::{
    PlayerInput, TombaPlayer, FALL_MAX_VY, GRAVITY_PER_TICK, PANTS_TABLE,
};
use crate::scld::{
    ps1_rcos, ps1_rsin, ps1_step_wrapped_angle_toward, ScldFile, ScldSolver,
};
use crate::weapons::{
    ActiveWeaponProjectile, ClothesKind, WeaponKind, WEAPON_CHARGE_TICKS,
};

/// Exact throw pitch curve from `MAIN.EXE` (`D_800A4694[0..11]`).
pub const THROW_PITCH_TABLE: [i16; 11] = [
    1280, 1792, 2272, 2736, 3200, 3872, 3984, 0, 0, 32, 32,
];

/// Exact vertical climb speeds from `MAIN.EXE` (`D_800A4700[0..6]`):
/// `[up, down, hold, dash_up, dash_down, dash_hold]`.
pub const CLIMB_SPEED_TABLE: [i8; 6] = [-16, 22, 0, -24, 30, 0];

/// Special suit speed profile from `MAIN.EXE` (`D_800A4574`).
pub const SPECIAL_SUIT_SPEED: [i16; 4] = [0x0C00, 0x0080, 0x2300, 0x0280];

/// Emitted when Tomba releases a held target (`action_state = 3` case 6 / `16` case 7).
#[derive(Debug, Clone, Copy)]
pub struct ThrownActorEvent {
    pub actor_index: usize,
    pub vel_x: f32,
    pub vel_y: f32,
    pub vel_z: f32,
    pub downward: bool,
}

impl TombaPlayer {
    /// Equips a weapon (`0..=9`, `Actor +0x6C`).
    pub fn set_weapon(&mut self, weapon: WeaponKind) {
        self.equipped_weapon = weapon;
    }

    /// Equips clothes/suit (`Actor +0x6F`) and updates `Actor +0x17E` physics flags
    /// identically to `f_ApplyTombaClothesAppearanceAndPhysics` (`0x80067ef4`).
    pub fn set_clothes(&mut self, clothes: ClothesKind) {
        self.equipped_clothes = clothes;
        self.extra.equipped_clothes = clothes.clothes_id();
        let mini_bit = self.extra.appearance_and_physics & 0x8000;
        self.extra.appearance_and_physics = mini_bit | clothes.physics_bits();
    }

    /// Equips pants tier (`0..=2`, `Actor +0x6D`, `MAIN.EXE` `Green/Fast/Turbo Pants`).
    pub fn set_pants(&mut self, tier: u8) {
        self.extra.equipped_pants = tier.min(2);
    }

    /// True if Tomba is wearing the Swimming Pig Suit (`bit 0x100` in `+0x17E`).
    #[inline]
    pub fn can_swim(&self) -> bool {
        (self.extra.appearance_and_physics & 0x0100) != 0
    }

    /// True if Tomba is wearing the Squirrel Clothes (`bit 0x40` in `+0x17E`).
    #[inline]
    pub fn can_glide(&self) -> bool {
        (self.extra.appearance_and_physics & 0x0040) != 0
    }

    /// True if Tomba is wearing any of the 5 Evil Pig Robes (`bits 0x7C00` in `+0x17E`).
    #[inline]
    pub fn has_evil_pig_robe(&self) -> bool {
        (self.extra.appearance_and_physics & 0x7C00) != 0
    }

    /// True if Tomba is wearing Bird Clothes (`bit 0x20` in `+0x17E`).
    #[inline]
    pub fn has_bird_suit(&self) -> bool {
        (self.extra.appearance_and_physics & 0x0020) != 0
    }

    /// True while Tomba has invulnerability frames (`damage_recovery_timer > 0`).
    #[inline]
    pub fn is_invulnerable(&self) -> bool {
        self.extra.damage_recovery_timer > 0 || self.action_state == 19 || self.action_state == 27
    }

    /// Returns true if Tomba should blink hidden this tick during damage invulnerability.
    #[inline]
    pub fn is_blink_hidden(&self) -> bool {
        self.extra.damage_recovery_timer > 0 && ((self.extra.damage_recovery_timer >> 1) & 1) != 0
    }

    /// Human-readable label for the active `MAIN.EXE` `action_state`.
    pub fn action_state_label(&self) -> &'static str {
        match self.action_state {
            0 => "Idle",
            1 => "Correr",
            2 => if self.can_glide() && (self.anim.clip_id == 0xCA || self.anim.clip_id == 0xCB) {
                "Planear"
            } else {
                "Saltar"
            },
            3 => "Agarrar/Lanzar",
            4 => "Salto Muro",
            5 => "Atacar",
            6 => "Ataque Aereo",
            7 => "Cornisa",
            8 => "Salto Cuerda",
            9 => "Ataque Trepando",
            10..=13 => "Cruce 2.5D",
            15 => "Deslizar",
            16 => "Agarre Alt",
            19 => "Herido",
            20 => "Trepar",
            25 => "Columpiarse",
            27 => "Poder Cerdo",
            28 => "Rebote Pajaro",
            29 => "Nadar",
            50 => "Ataque Agua",
            _ => "Accion",
        }
    }

    /// Applies damage to Tomba and enters `action_state = 19` (`f_UpdateTombaDamageKnockbackAction`).
    /// Returns `true` if damage was applied (not invulnerable).
    pub fn apply_damage(&mut self, amount: u16, knockback_from_right: bool, bank: Option<&AnimBank>) -> bool {
        if self.is_invulnerable() {
            return false;
        }
        self.extra.current_health = self.extra.current_health.saturating_sub(amount);
        self.extra.damage_recovery_timer = 60; // 2.0s at 30 Hz
        self.grabbed_actor_index = None;
        self.swing_actor_index = None;
        self.in_water = false;
        self.attack_phase = 0;
        self.attack_charge_ticks = 0;
        self.attack_charged = false;
        self.damage_knockback_dir = if knockback_from_right { 1 } else { -1 };
        self.action_state = 19;
        self.sub_state = 0;
        self.air_state = 0;
        if let Some(b) = bank {
            self.anim.set_if_changed(b, 0x56, 0);
        }
        true
    }

    /// Heals Tomba up to `max_health` (apples / food pickups).
    pub fn heal(&mut self, amount: u16) {
        self.extra.current_health = (self.extra.current_health + amount).min(self.max_health);
    }

    /// Begins grabbing/biting an actor (`action_state = 3`, `f_UpdateTombaGrabAndThrowAction`).
    pub fn start_grab_actor(&mut self, actor_index: usize, alternate: bool, bank: Option<&AnimBank>) {
        self.grabbed_actor_index = Some(actor_index);
        self.swing_actor_index = None;
        self.attack_phase = 0;
        self.attack_charge_ticks = 0;
        self.attack_charged = false;
        self.action_state = if alternate { 16 } else { 3 };
        self.sub_state = 0;
        self.air_state = 0;
        self.dir_y = 0;
        self.pitch_4096 = 0;
        if let Some(b) = bank {
            // Clip 0x1E = biting/holding onto target
            self.anim.set_if_changed(b, 0x1E, 2);
        }
    }

    /// Attaches Tomba to a rope/bar/swing anchor (`action_state = 25`, `f_UpdateTombaSupportAttachmentAction`).
    pub fn start_swing_attachment(
        &mut self,
        actor_index: Option<usize>,
        anchor_pos: [i16; 3],
        radius: i16,
        bank: Option<&AnimBank>,
    ) {
        self.swing_actor_index = actor_index;
        self.climb_anchor_pos = anchor_pos;
        self.swing_radius = radius.clamp(0x40, 0x240);
        self.swing_angle_4096 = if self.facing == 0 { -0x180 } else { 0x180 };
        self.swing_ang_vel = if self.facing == 0 { 0x48 } else { -0x48 };
        self.attack_phase = 0;
        self.in_water = false;
        self.airborne_phase = 0;
        self.actor.has_ground_contact = 0;
        self.action_state = 25;
        self.sub_state = 0;
        self.air_state = 0;
        if let Some(b) = bank {
            self.anim.set_if_changed(b, 0x1A, 3);
        }
    }

    /// Attaches Tomba to a vertical ladder / climbable wall (`action_state = 20`, `func_8006506C`).
    pub fn start_climb_attachment(
        &mut self,
        anchor_pos: [i16; 3],
        min_y: i16,
        max_y: i16,
        bank: Option<&AnimBank>,
    ) {
        self.climb_anchor_pos = anchor_pos;
        self.climb_min_y = min_y;
        self.climb_max_y = max_y;
        self.in_water = false;
        self.airborne_phase = 0;
        self.actor.has_ground_contact = 0;
        self.speed = 0;
        self.dir_y = 0;
        self.pitch_4096 = 0;
        self.action_state = 20;
        self.sub_state = 0;
        self.air_state = 0;
        if let Some(b) = bank {
            self.anim.set_if_changed(b, 0x40, 3);
        }
    }

    /// Checks whether Tomba can launch a weapon attack (`f_CanTombaStartAttack 0x800535e0`).
    pub fn can_start_attack(&self) -> bool {
        let active_for_weapon = self
            .active_projectiles
            .iter()
            .filter(|p| p.alive && p.weapon == self.equipped_weapon)
            .count();
        active_for_weapon < self.equipped_weapon.max_active_projectiles()
    }

    /// Advances all active weapon projectiles (`ActiveWeaponProjectile::step_tick`).
    pub(crate) fn step_active_projectiles(&mut self) {
        let pos = [
            self.actor.pos_x.to_f32(),
            self.actor.pos_y.to_f32(),
            self.actor.pos_z.to_f32(),
        ];
        let yaw = self.yaw_4096 as i16;
        for proj in &mut self.active_projectiles {
            proj.step_tick(pos, yaw);
        }
        self.active_projectiles.retain(|p| p.alive);
    }

    /// Attempts to start a ground/air attack or Evil Pig Robe power from `PlayerInput`.
    /// Mirrors `f_ProcessTombaActionAndJumpInput` (`0x80055390`) & `f_ProcessTombaAttackInput` (`0x80055634`).
    pub(crate) fn try_start_combat_or_special_input(
        &mut self,
        input: PlayerInput,
        in_air: bool,
        in_water: bool,
        bank: Option<&AnimBank>,
    ) -> bool {
        // Evil Pig Robe magic power (`action_state = 27`, `f_UpdateTombaEvilPigRobePower`)
        if input.special_just_pressed && !in_air && !in_water && self.has_evil_pig_robe() {
            self.action_state = 27;
            self.sub_state = 0;
            self.air_state = 0;
            self.speed = 0;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x72, 4);
            }
            return true;
        }

        // Bird Suit ground-pound bounce trigger (`action_state = 28`, `func_80061C64`)
        if input.special_just_pressed && in_air && self.has_bird_suit() {
            self.action_state = 28;
            self.sub_state = 1;
            self.air_state = 2;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0xE5, 4);
            }
            return true;
        }

        // Weapon attack (`J` / `X` / Click): immediate swing or hold to charge.
        // CRITICAL `MAIN.EXE` rule: when already airborne (`in_air == true`), NEVER reset
        // `self.air_state` to 0 — `air_state == 0` triggers a fresh ground jump launch impulse
        // in `f_UpdateTombaAirborneMotion`! Preserve the current ascent/descent `air_state` & `dir_y`.
        if input.attack_just_pressed && self.can_start_attack() {
            self.attack_charge_ticks = 0;
            self.attack_charged = false;
            self.attack_aim_dir = input.move_y;
            self.sub_state = 0;
            if in_air {
                if self.air_state == 0 {
                    self.air_state = if self.dir_y < 0 { 1 } else { 2 };
                }
            } else {
                self.air_state = 0;
            }
            self.action_state = if in_water {
                50
            } else if in_air {
                6
            } else {
                5
            };
            return true;
        }
        false
    }

    /// Checks SCLD ground surface hazard bits (`f_HandleFishermensTownTombaHazardsAndBounds 0x8010e408`):
    /// `flags & 0x8000` with `(flags & 0x0F00) == 0x0100 || 0x0200` is WATER!
    /// - With Swimsuit (`bit 0x100`): enters `action_state = 29` (Swimming) or `50` (Water Attack)!
    /// - Without Swimsuit: takes 1 damage & rescues back to `last_safe_pos`!
    pub(crate) fn check_water_hazard_entry(&mut self, bank: Option<&AnimBank>) -> bool {
        let is_hazard = (self.ground_surface_kind & 0x8000) != 0;
        let mat = self.ground_surface_kind & 0x0F00;
        if !is_hazard || (mat != 0x0100 && mat != 0x0200) {
            // Remember safe dry ground for water-rescue
            if self.actor.has_ground_contact != 0 && !self.in_water && !is_hazard {
                self.last_safe_pos = [
                    self.actor.pos_x.int_part(),
                    self.actor.pos_y.int_part(),
                    self.actor.pos_z.int_part(),
                ];
                self.last_safe_plane = self.actor.scld_plane;
            }
            return false;
        }
        if self.in_water {
            return false;
        }

        let surface_y = self.actor.pos_y.int_part().wrapping_add(self.ground_half_height);
        self.water_surface_y = surface_y;
        self.ground_surface_kind = 0;

        if self.can_swim() {
            self.in_water = true;
            self.water_bob_phase = 0;
            self.airborne_phase = 0;
            self.actor.has_ground_contact = 0;
            self.pitch_4096 = 0;
            if self.action_state == 6 {
                self.action_state = 50;
            } else {
                self.action_state = 29;
                self.sub_state = 0;
            }
            self.air_state = 0;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0xDC, 4);
            }
            return true;
        }

        // Without Swimsuit: splash/hurt rescue back to last dry ground
        self.actor.scld_plane = self.last_safe_plane.max(1);
        self.actor.set_int_pos(
            self.last_safe_pos[0],
            self.last_safe_pos[1].wrapping_sub(60),
            self.last_safe_pos[2],
        );
        self.apply_damage(1, self.facing == 0, bank);
        true
    }

    /// Checks SCLD surface for climbable ladder/wall (`mat == 0x0400` or wall-climb with `W`).
    pub(crate) fn check_climbable_wall_entry(&mut self, input: PlayerInput, bank: Option<&AnimBank>) -> bool {
        if input.move_y <= 0 || self.climb_cooldown > 0 {
            return false;
        }
        let mat = self.ground_surface_kind & 0x0F00;
        // Climbable surface bit or pushing into a vertical climbable wall while pressing Up
        if mat == 0x0400 || (self.wall_hit != 0 && self.airborne_phase != 0 && input.grab_just_pressed) {
            let px = self.actor.pos_x.int_part();
            let py = self.actor.pos_y.int_part();
            let pz = self.actor.pos_z.int_part();
            self.start_climb_attachment([px, py, pz], py.saturating_sub(600), py.saturating_add(400), bank);
            return true;
        }
        false
    }

    /// `f_UpdateTombaFallPoseAndGetSpeedLimit` (`0x80057150`) — exact Squirrel Suit glide/flap/dive!
    /// Returns the effective terminal fall velocity limit for the current airborne tick.
    pub(crate) fn update_fall_pose_and_speed_limit(
        &mut self,
        input: PlayerInput,
        bank: Option<&AnimBank>,
    ) -> i16 {
        if self.can_glide() {
            if let Some(b) = bank {
                if self.anim.clip_id == 0xCB {
                    let step_flags = self.anim.current_step(b).map(|s| s.flags).unwrap_or(0);
                    if (step_flags & 0x8000) != 0 {
                        self.anim.set_if_changed(b, 0xCA, 4);
                    } else {
                        // Active Squirrel flap (`0xCB`) -> slow fall `0x300`!
                        return 0x0300;
                    }
                } else if self.anim.clip_id == 0xCA {
                    if input.jump_just_pressed {
                        self.anim.set_if_changed(b, 0xCB, 4);
                        return 0x0300;
                    }
                } else if self.dir_y > 0x0400 && input.jump_held {
                    // Enter Squirrel glide pose `0xCA` when holding Jump while descending
                    self.anim.set_if_changed(b, 0xCA, 4);
                }
            }
            if self.anim.clip_id == 0xCA || self.anim.clip_id == 0xCB {
                if (self.dir_input & 8) != 0 {
                    // Holding Down -> dive (`0xF00` pitch, `0x1A00` speed)
                    self.pitch_4096 = ps1_step_wrapped_angle_toward(0x0F00, self.pitch_4096, 0x20);
                    return 0x1A00;
                } else if (self.dir_input & 2) == 0 && (self.dir_input & 1) == self.facing {
                    self.pitch_4096 = ps1_step_wrapped_angle_toward(0x60, self.pitch_4096, 0x10);
                } else {
                    self.pitch_4096 = ps1_step_wrapped_angle_toward(0, self.pitch_4096, 0x40);
                }
                return 0x0E00;
            }
        }
        FALL_MAX_VY
    }

    // =========================================================================
    // action_state = 5 & 50: Ground & Water Weapon Attack / Charge (`func_8005C8A0`)
    // =========================================================================
    pub(crate) fn update_ground_weapon_attack_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        let is_water = self.action_state == 50;
        if is_water {
            self.in_water = true;
            self.dir_y = 0;
        }

        match self.sub_state {
            0 => {
                // Init swing or charge (`func_8005C8A0` case 0)
                self.read_directional_input(input, false);
                if (self.dir_input & 2) == 0 {
                    self.facing = self.dir_input & 1;
                }
                self.move_flags = (self.move_flags & 1) | 2;
                self.update_model_orientation_from_facing();
                self.attack_aim_dir = input.move_y;

                if input.attack_held && !self.equipped_weapon.is_grapple() {
                    // Enter charge hold (`case 2`)
                    self.attack_phase = 2;
                    self.attack_charge_ticks = 0;
                    self.attack_charged = false;
                    let clip = self
                        .equipped_weapon
                        .select_anim(true, is_water, self.attack_aim_dir, false);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 5);
                    }
                    self.sub_state = 2;
                } else {
                    // Immediate swing (`case 1`)
                    self.attack_phase = 1;
                    self.spawn_weapon_projectile(false);
                    let clip = self
                        .equipped_weapon
                        .select_anim(false, is_water, self.attack_aim_dir, false);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 0);
                    }
                    self.sub_state = 1;
                }
            }
            1 => {
                // Swinging (`case 1`)
                let done = bank.map(|b| self.anim.advance(b)).unwrap_or(1);

                // Jump cancel into air attack (`action_state = 6`)
                if input.jump_just_pressed && self.lost_ground_detached == 0 {
                    self.action_state = 6;
                    self.sub_state = 1;
                    self.air_state = 0;
                    self.in_water = false;
                    self.airborne_phase = 1;
                    return;
                }

                if done == 1 {
                    if input.attack_held && self.can_start_attack() {
                        // Follow-up charge (`func_80055704(a, 0) == 2`)
                        self.attack_phase = 2;
                        self.attack_charge_ticks = 0;
                        self.attack_charged = false;
                        self.sub_state = 2;
                    } else if is_water {
                        if let Some(b) = bank {
                            self.anim.set_if_changed(b, 0xDC, 6);
                        }
                        self.action_state = 29;
                        self.sub_state = 1;
                        self.attack_phase = 0;
                        self.dir_y = 0;
                    } else {
                        if let Some(b) = bank {
                            self.anim.set_if_changed(b, 0x02, 6);
                        }
                        self.action_state = 0;
                        self.sub_state = 0;
                        self.attack_phase = 0;
                    }
                }
            }
            2 => {
                // Charging (`case 2`, `func_80055704(a, 1)`)
                self.read_directional_input(input, false);
                if (self.dir_input & 2) == 0 {
                    self.facing = self.dir_input & 1;
                }
                self.attack_aim_dir = input.move_y;
                if input.attack_held {
                    if self.attack_charge_ticks < WEAPON_CHARGE_TICKS {
                        self.attack_charge_ticks += 1;
                    }
                    if self.attack_charge_ticks >= WEAPON_CHARGE_TICKS {
                        self.attack_charged = true;
                    }
                    let clip = self.equipped_weapon.select_anim(
                        true,
                        is_water,
                        self.attack_aim_dir,
                        self.attack_charged,
                    );
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 5);
                        self.anim.advance(b);
                    }
                    if input.jump_just_pressed {
                        self.action_state = 6;
                        self.sub_state = 2;
                        self.air_state = 0;
                        self.in_water = false;
                        self.pitch_4096 = 0;
                        self.airborne_phase = 1;
                        return;
                    }
                } else {
                    // Released attack button -> launch normal or charged strike!
                    let charged = self.attack_charged;
                    self.attack_phase = 3;
                    self.spawn_weapon_projectile(charged);
                    let clip = self
                        .equipped_weapon
                        .select_anim(false, is_water, self.attack_aim_dir, charged);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 0);
                    }
                    self.attack_charge_ticks = 0;
                    self.attack_charged = false;
                    self.sub_state = 1;
                }
            }
            _ => {
                self.action_state = if is_water { 29 } else { 0 };
                self.sub_state = 0;
            }
        }

        // Ground or water deceleration while attacking
        if is_water {
            self.dampen_water_speed(0x120);
            self.advance_along_movement_vector(true, scld, solver);
            self.update_water_surface_motion();
            self.update_movement_orientation(scld, solver);
        } else if self.action_state != 6 {
            self.update_horizontal_movement_speed(self.dir_input | 2);
            self.advance_along_movement_vector(false, scld, solver);
            self.update_movement_orientation(scld, solver);
            self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_int(8));
            self.resolve_ground_terrain_contact(scld, solver);
            self.update_model_orientation_from_facing();
            self.update_lost_ground_support_motion(false, bank);
        }
    }

    // =========================================================================
    // action_state = 6: Air Weapon Attack / Charge (`func_8005D16C`)
    // =========================================================================
    pub(crate) fn update_air_weapon_attack_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        self.read_directional_input(input, false);
        self.update_horizontal_movement_speed(self.dir_input);
        self.advance_along_movement_vector(true, scld, solver);
        self.update_movement_orientation(scld, solver);

        match self.sub_state {
            0 => {
                self.in_water = false;
                self.pitch_4096 = 0;
                if (self.dir_input & 2) == 0 {
                    self.facing = self.dir_input & 1;
                }
                self.attack_aim_dir = input.move_y;
                self.update_model_orientation_from_facing();

                if input.attack_held && !self.equipped_weapon.is_grapple() {
                    self.attack_phase = 2;
                    self.attack_charge_ticks = 0;
                    self.attack_charged = false;
                    let clip = self
                        .equipped_weapon
                        .select_anim(true, true, self.attack_aim_dir, false);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 5);
                    }
                    self.sub_state = 2;
                } else {
                    self.attack_phase = 1;
                    self.spawn_weapon_projectile(false);
                    let clip = self
                        .equipped_weapon
                        .select_anim(false, true, self.attack_aim_dir, false);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 0);
                    }
                    self.sub_state = 1;
                }
                if !self.equipped_weapon.is_grapple() {
                    self.update_airborne_motion(input, scld, solver, bank);
                }
            }
            1 => {
                let done = bank.map(|b| self.anim.advance(b)).unwrap_or(1);
                self.update_airborne_motion(input, scld, solver, bank);
                if self.actor.has_ground_contact != 0 {
                    // Landed mid-swing -> transition smoothly into ground attack `5`
                    self.action_state = 5;
                    self.move_flags = (self.move_flags & 1) | 2;
                    self.air_state = 0;
                    return;
                }
                if done == 1 {
                    self.action_state = 2;
                    self.sub_state = 1;
                    self.attack_phase = 0;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x14, 2);
                    }
                }
            }
            2 => {
                if (self.dir_input & 2) == 0 {
                    self.facing = self.dir_input & 1;
                }
                self.attack_aim_dir = input.move_y;
                if input.attack_held {
                    if self.attack_charge_ticks < WEAPON_CHARGE_TICKS {
                        self.attack_charge_ticks += 1;
                    }
                    if self.attack_charge_ticks >= WEAPON_CHARGE_TICKS {
                        self.attack_charged = true;
                    }
                    let clip = self.equipped_weapon.select_anim(
                        true,
                        true,
                        self.attack_aim_dir,
                        self.attack_charged,
                    );
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 5);
                        self.anim.advance(b);
                    }
                } else {
                    let charged = self.attack_charged;
                    self.attack_phase = 3;
                    self.spawn_weapon_projectile(charged);
                    let clip = self
                        .equipped_weapon
                        .select_anim(false, true, self.attack_aim_dir, charged);
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, clip, 0);
                    }
                    self.attack_charge_ticks = 0;
                    self.attack_charged = false;
                    self.sub_state = 1;
                }
                self.update_airborne_motion(input, scld, solver, bank);
                if self.actor.has_ground_contact != 0 {
                    self.action_state = 5;
                    self.air_state = 0;
                    self.move_flags = (self.move_flags & 1) | 2;
                    return;
                }
            }
            _ => {
                self.action_state = 2;
                self.sub_state = 1;
            }
        }
        self.update_model_orientation_from_facing();
        self.check_water_hazard_entry(bank);
    }

    fn spawn_weapon_projectile(&mut self, charged: bool) {
        let pos = [
            self.actor.pos_x.to_f32(),
            self.actor.pos_y.to_f32(),
            self.actor.pos_z.to_f32(),
        ];
        let proj = ActiveWeaponProjectile::spawn(
            self.equipped_weapon,
            charged,
            pos,
            self.yaw_4096 as i16,
            self.attack_aim_dir,
        );
        self.active_projectiles.push(proj);
    }

    // =========================================================================
    // action_state = 3 & 16: Grab, Bite, Carry & Throw (`0x8005b63c` & `0x8005c26c`)
    // =========================================================================
    pub(crate) fn update_grab_and_throw_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if self.grabbed_actor_index.is_none() && self.sub_state < 5 {
            self.action_state = 0;
            self.sub_state = 0;
            return;
        }

        match self.sub_state {
            0 => {
                // Initial mount/bite onto target
                self.read_directional_input(input, true);
                self.dir_y = 0;
                self.pitch_4096 = 0;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x1E, 2);
                }
                self.sub_state = if self.actor.has_ground_contact != 0 { 2 } else { 1 };
            }
            1 => {
                // Airborne while holding target -> settle onto ground or throw
                self.read_directional_input(input, true);
                self.update_horizontal_movement_speed(self.dir_input);
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.update_airborne_motion(input, scld, solver, bank);
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                if input.jump_just_pressed || input.attack_just_pressed || input.grab_just_pressed {
                    // Exact `MAIN.EXE 0x8005b63c` line 59: mid-air throw zeroes `dir_y` (`a+0x4A = 0`),
                    // does NOT re-jump upward!
                    self.sub_state = 3;
                    self.airborne_phase = 1;
                    self.air_state = 1;
                    self.dir_y = 0;
                } else if self.actor.has_ground_contact != 0 {
                    self.dir_y = 0;
                    self.sub_state = 2;
                }
                self.update_model_orientation_from_facing();
            }
            2 => {
                // Grounded carrying/biting target -> walk or press Jump/Attack/Grab to throw!
                self.read_directional_input(input, true);
                self.update_horizontal_movement_speed(self.dir_input | 2);
                self.advance_along_movement_vector(false, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.actor.pos_y = self.actor.pos_y.wrapping_add(Fx16_16::from_int(8));
                self.resolve_ground_terrain_contact(scld, solver);
                self.update_model_orientation_from_facing();
                self.update_lost_ground_support_motion(true, bank);
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                if input.jump_just_pressed || input.attack_just_pressed || input.grab_just_pressed {
                    self.airborne_phase = 1;
                    self.dir_y = -0x2C00;
                    self.air_state = 1;
                    self.actor.has_ground_contact = 0;
                    self.sub_state = 3;
                }
            }
            3 => {
                // Throw launch jump (`case 3 -> 4`)
                self.pitch_4096 = 0;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x1F, 0);
                }
                self.sub_state = 4;
            }
            4 => {
                // Airborne holding target; release at apex or when pressing Throw/Jump/Attack
                self.read_directional_input(input, true);
                self.update_horizontal_movement_speed(self.dir_input);
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.update_airborne_motion(input, scld, solver, bank);
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                if input.attack_just_pressed
                    || input.grab_just_pressed
                    || input.jump_just_pressed
                    || self.dir_y >= 0
                    || self.actor.has_ground_contact != 0
                {
                    self.sub_state = 5;
                }
                self.update_model_orientation_from_facing();
            }
            5 => {
                // Exact throw pose (`case 5`: `0x24` downward throw if Down held, else `0x22` forward!)
                let downward = (self.dir_input & 8) != 0;
                let clip = if downward { 0x24 } else { 0x22 };
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, clip, 0);
                }
                self.grab_throw_pitch_step = 0;
                self.pitch_4096 = THROW_PITCH_TABLE[0];
                self.timer_40 = 0;
                self.sub_state = 6;
            }
            6 => {
                // Throw spin & release (`case 6`, `D_800A4694[0..11]`)
                if self.grab_throw_pitch_step + 1 < THROW_PITCH_TABLE.len() {
                    self.grab_throw_pitch_step += 1;
                }
                self.pitch_4096 = THROW_PITCH_TABLE[self.grab_throw_pitch_step];

                // Release target at step 5 (downward: step 6) just like `U(a+0x38, 2) == k`
                let release_tick = if self.anim.clip_id == 0x24 { 6 } else { 5 };
                if self.timer_40 == 0 && self.grab_throw_pitch_step >= release_tick {
                    if let Some(target_idx) = self.grabbed_actor_index.take() {
                        let yaw = self.yaw_4096 as i16;
                        let dx = (ps1_rcos(yaw) as f32) / 4096.0;
                        let dz = -(ps1_rsin(yaw) as f32) / 4096.0;
                        let downward = self.anim.clip_id == 0x24;
                        self.thrown_actor_event = Some(ThrownActorEvent {
                            actor_index: target_idx,
                            vel_x: dx * if downward { 28.0 } else { 52.0 },
                            vel_y: if downward { 34.0 } else { -26.0 },
                            vel_z: dz * if downward { 28.0 } else { 52.0 },
                            downward,
                        });
                    }
                    self.timer_40 = 1;
                }

                let done = bank.map(|b| self.anim.advance(b)).unwrap_or(1);
                if done == 1 || self.grab_throw_pitch_step >= THROW_PITCH_TABLE.len() - 1 {
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x26, 0);
                    }
                    // Exact `MAIN.EXE 0x8005b63c` line 246: `dir_y = 0`, `air_state = 1` (no extra upward jump!)
                    self.airborne_phase = 1;
                    self.actor.has_ground_contact = 0;
                    self.dir_y = 0;
                    self.air_state = 1;
                    self.pitch_4096 = 0x20;
                    self.sub_state = 7;
                }
                self.update_model_orientation_from_facing();
            }
            7 => {
                // Backflip recovery (`case 7`: pitch `+= 0x200` to `0x1000` -> clip `0x15` -> state `2`)
                self.read_directional_input(input, false);
                self.update_horizontal_movement_speed(self.dir_input);
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                self.pitch_4096 = self.pitch_4096.wrapping_add(0x200);
                if self.pitch_4096 >= 0x1000 || self.pitch_4096 < 0 {
                    self.pitch_4096 = 0;
                    self.action_state = 2;
                    self.sub_state = 1;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x14, 3);
                    }
                }
                self.update_airborne_motion(input, scld, solver, bank);
                self.resolve_post_airborne_action(bank);
            }
            _ => {
                self.grabbed_actor_index = None;
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
    }

    // =========================================================================
    // action_state = 19: Damage Knockback (`0x8005f1b0` + `0x800663a8..538`)
    // =========================================================================
    pub(crate) fn update_damage_knockback_action(
        &mut self,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        match self.sub_state {
            0 => {
                // `f_BeginTombaDamageKnockback` (`0x800663a8`)
                self.pitch_4096 = -0x300;
                if self.damage_knockback_dir >= 0 {
                    self.facing = 0;
                    self.speed = -0x1000;
                } else {
                    self.facing = 1;
                    self.speed = 0x1000;
                }
                self.move_flags = self.facing + 2;
                self.dir_input = self.facing + 2;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x56, 0);
                }
                self.dir_y = -0x2800;
                self.air_state = 0;
                self.timer_40 = 0;
                self.airborne_phase = 1;
                self.actor.has_ground_contact = 0;
                self.sub_state = 1;
                self.update_model_orientation_from_facing();
            }
            1 => {
                // `f_UpdateTombaDamageKnockbackAscent` (`0x80066478`)
                if self.dir_y >= -0x23FF {
                    self.pitch_4096 = self.pitch_4096.saturating_add(0x40);
                    if self.pitch_4096 >= -0x1FF {
                        self.pitch_4096 = -0x200;
                        if let Some(b) = bank {
                            self.anim.advance(b);
                        }
                    }
                }
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.resolve_overhead_terrain_contact(scld, solver);
                self.dir_y = self.dir_y.saturating_add(0x0400);
                if self.dir_y > 0 {
                    self.airborne_phase = 2;
                    self.sub_state = 2;
                }
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
            }
            2 => {
                // `f_UpdateTombaDamageKnockbackDescent` (`0x80066538`)
                self.pitch_4096 = self.pitch_4096.saturating_add(0x40);
                if self.pitch_4096 > 0 {
                    self.fall_flag = 1;
                    self.pitch_4096 = 0;
                }
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.resolve_overhead_terrain_contact(scld, solver);
                self.dir_y = (self.dir_y.saturating_add(0x0400)).min(0x2800);
                self.timer_40 = self.timer_40.saturating_add(1);
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                self.resolve_ground_terrain_contact(scld, solver);

                if self.actor.has_ground_contact != 0 || self.timer_40 > 90 {
                    self.airborne_phase = 0;
                    self.fall_flag = 0;
                    self.lost_ground_vel = 0;
                    self.lost_ground_detached = 0;
                    self.speed = 0;
                    self.dir_y = 0;
                    self.pitch_4096 = 0;
                    // If health hit 0, respawn cleanly with full hearts
                    if self.extra.current_health == 0 {
                        self.extra.current_health = self.max_health;
                        self.actor.scld_plane = self.last_safe_plane.max(1);
                        self.actor.set_int_pos(
                            self.last_safe_pos[0],
                            self.last_safe_pos[1],
                            self.last_safe_pos[2],
                        );
                    }
                    self.action_state = 0;
                    self.sub_state = 0;
                    self.air_state = 0;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x02, 4);
                    }
                }
            }
            _ => {
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
    }

    // =========================================================================
    // action_state = 29: Swimming (`f_UpdateA00TombaSwimming` + `WaterSurfaceMotion`
    //                    + `f_UpdateTombaSwimHorizontalVelocity 0x80056878`)
    // =========================================================================
    pub(crate) fn update_swimming_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }

        match self.sub_state {
            0 => {
                self.lost_ground_vel = 0;
                self.pitch_4096 = 0;
                self.airborne_phase = 0;
                self.in_water = true;
                self.attack_phase = 0;
                self.air_state = 0;
                self.sub_state = 1;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0xDC, 4);
                }
            }
            1 => {
                // Treading water (`0xDC` / `0xDD`)
                self.read_directional_input(input, true);
                if (self.dir_input & 2) == 0 {
                    self.sub_state = 2;
                } else if (self.move_flags & 2) != 0 {
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0xDD, 6);
                    }
                }
                self.update_swim_horizontal_velocity(self.dir_input, 0);
            }
            2 => {
                // Active swimming (`0xDB`, boost on Dash)
                self.read_directional_input(input, true);
                if (self.dir_input & 2) != 0 {
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0xDC, 6);
                    }
                    self.sub_state = 1;
                    self.update_swim_horizontal_velocity(self.dir_input, 0);
                } else {
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0xDB, 6);
                    }
                    let boost = if self.dash_active != 0 { 4 } else { 0 };
                    self.update_swim_horizontal_velocity(self.dir_input, boost);
                }
            }
            _ => {
                self.sub_state = 1;
            }
        }

        // Water jump out (`Space` / `Z`)
        if input.jump_just_pressed {
            self.in_water = false;
            self.action_state = 2;
            self.sub_state = 0;
            self.air_state = 0;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x14, 2);
            }
            return;
        }

        // Water attack (`action_state = 50`)
        if self.try_start_combat_or_special_input(input, false, true, bank) {
            return;
        }

        self.advance_along_movement_vector(true, scld, solver);
        self.update_water_surface_motion();
        self.update_movement_orientation(scld, solver);
        self.update_model_orientation_from_facing();

        // Check if Tomba swam onto dry ground (exiting water naturally!)
        let cur_x = self.actor.pos_x.int_part();
        let cur_y = self.actor.pos_y.int_part().wrapping_add(self.ground_half_height);
        let cur_z = self.actor.pos_z.int_part();
        if let Some(hit) = solver.query_terrain_surface(scld, self.actor.scld_plane, cur_x, cur_y, cur_z) {
            let is_water = (hit.hit.kind & 0x8000) != 0
                && matches!(hit.hit.kind & 0x0F00, 0x0100 | 0x0200);
            if !is_water && hit.hit.floor_y <= self.water_surface_y.wrapping_add(40) {
                self.in_water = false;
                self.actor.pos_y = Fx16_16::from_int(hit.hit.floor_y.wrapping_sub(self.ground_half_height));
                self.actor.has_ground_contact = 0x81;
                self.action_state = if (self.dir_input & 2) != 0 { 0 } else { 1 };
                self.sub_state = 0;
                self.air_state = 0;
            }
        }
    }

    /// Exact 1:1 port of `f_UpdateTombaSwimHorizontalVelocity` (`0x80056878`).
    fn update_swim_horizontal_velocity(&mut self, dir: u8, boost: i16) {
        let pants_idx = (self.extra.equipped_pants as usize).min(PANTS_TABLE.len() - 1);
        let phys = PANTS_TABLE[pants_idx];
        let mut acc = phys.dec;
        let dec = phys.acc.saturating_sub(0x100);
        let lim = phys.brk;
        let brk = lim.saturating_sub(0x200);
        let limit = if boost != 0 {
            let n = boost.min(16);
            acc = n * 128 + 0x200;
            phys.top.saturating_add(0x400)
        } else {
            phys.top.saturating_sub(0x700)
        };
        self.speed_limit = limit;

        match dir & 3 {
            0 => {
                if (self.move_flags & 2) != 0 {
                    if (self.move_flags & 1) == 0 {
                        self.speed = self.speed.saturating_add(dec);
                    }
                } else if self.speed > 0 {
                    if self.speed < dec {
                        self.speed = dec;
                    } else if self.speed > limit {
                        self.speed = (self.speed.saturating_sub(brk)).max(limit);
                    } else {
                        self.speed = (self.speed.saturating_add(acc)).min(limit);
                    }
                } else {
                    self.speed = self.speed.saturating_add(lim);
                }
                self.move_flags = 0;
            }
            1 => {
                if (self.move_flags & 2) != 0 {
                    if (self.move_flags & 1) != 0 {
                        self.speed = self.speed.saturating_sub(dec);
                    }
                } else if self.speed >= 0 {
                    self.speed = self.speed.saturating_sub(lim);
                } else if -dec < self.speed {
                    self.speed = -dec;
                } else if self.speed < -limit {
                    self.speed = (self.speed.saturating_add(brk)).min(-limit);
                } else {
                    self.speed = (self.speed.saturating_sub(acc)).max(-limit);
                }
                self.move_flags = 1;
            }
            _ => {
                self.dampen_water_speed(0x80);
                if self.speed == 0 {
                    self.move_flags = dir & 3;
                }
            }
        }
    }

    fn dampen_water_speed(&mut self, step: i16) {
        if self.speed > 0 {
            self.speed = (self.speed - step).max(0);
        } else if self.speed < 0 {
            self.speed = (self.speed + step).min(0);
        }
    }

    /// Exact 1:1 port of `f_UpdateA00TombaWaterSurfaceMotion` (`0x8010a33c`):
    /// submerges smoothly on splash (`0x1400`, `-0x180`), rises back to `water_surface_y - 20`,
    /// and bobs gently on the surface (`+0x80..0x600`).
    fn update_water_surface_motion(&mut self) {
        if (self.airborne_phase & 1) != 0 {
            return;
        }
        let dy: i16 = if (self.extra.appearance_and_physics & 0x8000) != 0 {
            -0x0A
        } else {
            -0x14
        };
        let target_y = self.water_surface_y.wrapping_add(dy);

        match self.water_bob_phase {
            0 => {
                let t = (self.dir_y.saturating_sub(0x3200)).clamp(0, 0x0C00);
                self.lost_ground_vel = t / 2 + 0x1400;
                self.water_bob_phase = 1;
            }
            1 => {
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.lost_ground_vel as i32) << 8));
                self.lost_ground_vel = self.lost_ground_vel.saturating_sub(0x180);
                if self.lost_ground_vel <= 0 {
                    self.lost_ground_vel = 0;
                    self.water_bob_phase = 3;
                }
            }
            3 | 4 => {
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw(-((self.lost_ground_vel as i32) << 8)));
                let step = if self.water_bob_phase == 3 { 0x180 } else { 0x80 };
                self.lost_ground_vel = (self.lost_ground_vel.saturating_add(step)).min(0x1000);
                if self.actor.pos_y.int_part() <= target_y {
                    self.actor.pos_y = Fx16_16::from_int(target_y);
                    self.lost_ground_vel = 0;
                    self.water_bob_phase = 5;
                }
            }
            5 => {
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.lost_ground_vel as i32) << 8));
                self.lost_ground_vel = self.lost_ground_vel.saturating_add(0x80);
                if self.lost_ground_vel >= 0x600 {
                    self.lost_ground_vel = 0;
                    self.water_bob_phase = 4;
                }
            }
            _ => {
                self.actor.pos_y = Fx16_16::from_int(target_y);
                self.water_bob_phase = 5;
            }
        }
    }

    // =========================================================================
    // action_state = 20: Ladder / Wall Climbing (`func_8006506C` + `0x8006271c`)
    // =========================================================================
    pub(crate) fn update_climb_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }

        if self.sub_state == 0 {
            self.pitch_4096 = 0;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x40, 3);
            }
            self.sub_state = 1;
        }

        let dash_off = if self.dash_active != 0 { 3 } else { 0 };
        if input.move_y > 0 {
            let vy = CLIMB_SPEED_TABLE[dash_off] as i16; // -16 or -24
            let next_y = self.actor.pos_y.int_part().wrapping_add(vy);
            if next_y <= self.climb_min_y {
                // Reached top -> pull up onto ledge (`action_state = 7`, `sub_state = 2`)
                self.action_state = 7;
                self.sub_state = 2;
                self.dir_y = -0x2200;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x18, 3);
                }
                return;
            }
            self.actor.pos_y = Fx16_16::from_int(next_y);
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x41, 0);
            }
        } else if input.move_y < 0 {
            let vy = CLIMB_SPEED_TABLE[1 + dash_off] as i16; // +22 or +30
            let next_y = self.actor.pos_y.int_part().wrapping_add(vy);
            self.actor.pos_y = Fx16_16::from_int(next_y);
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x41, 0);
            }
            self.resolve_ground_terrain_contact(scld, solver);
            if self.actor.has_ground_contact != 0 || next_y >= self.climb_max_y {
                self.climb_cooldown = 15;
                self.action_state = 0;
                self.sub_state = 0;
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x02, 3);
                }
                return;
            }
        } else if let Some(b) = bank {
            self.anim.set_if_changed(b, 0x40, 4);
        }

        // Attack while clinging (`action_state = 9`)
        if input.attack_just_pressed && self.can_start_attack() {
            self.action_state = 9;
            self.sub_state = 0;
            return;
        }

        // Jump off ladder/wall (`action_state = 4`, `func_800645E0` case 2)
        if input.jump_just_pressed || input.grab_just_pressed {
            self.climb_cooldown = 15;
            self.action_state = 4;
            self.sub_state = 2;
            self.air_state = 0;
            self.timer_40 = 8;
            self.pitch_4096 = 0;
            self.read_directional_input(input, true);
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x14, 0);
            }
        }
    }

    // =========================================================================
    // action_state = 4: Climb / Wall Jump-Off (`func_800645E0`)
    // =========================================================================
    pub(crate) fn update_climb_jumpoff_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        self.read_directional_input(input, true);
        self.update_horizontal_movement_speed(self.dir_input);
        self.advance_along_movement_vector(true, scld, solver);
        self.update_movement_orientation(scld, solver);
        self.update_airborne_motion(input, scld, solver, bank);

        if self.timer_40 > 0 {
            self.timer_40 -= 1;
        }
        if self.try_start_combat_or_special_input(input, self.actor.has_ground_contact == 0, false, bank) {
            return;
        }
        if self.actor.has_ground_contact != 0 {
            self.resolve_post_airborne_action(bank);
        } else if self.timer_40 == 0 {
            self.action_state = 2;
            self.sub_state = 1;
        }
        self.update_model_orientation_from_facing();
    }

    // =========================================================================
    // action_state = 7: Ledge Hang & Climb-Up (`func_80064BA0`)
    // =========================================================================
    pub(crate) fn update_ledge_hang_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        match self.sub_state {
            0 => {
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x1A, 0);
                }
                self.speed = 0;
                self.dir_y = 0;
                self.sub_state = 1;
            }
            1 => {
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                if input.move_y > 0 || input.jump_just_pressed {
                    self.dir_y = -0x2400;
                    self.airborne_phase = 1;
                    self.sub_state = 2;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x18, 2);
                    }
                } else if input.move_y < 0 || input.grab_just_pressed {
                    self.climb_cooldown = 15;
                    self.action_state = 2;
                    self.sub_state = 1;
                    self.air_state = 2;
                    self.airborne_phase = 2;
                }
            }
            2 => {
                // Pull-up hop onto top of ledge
                if let Some(b) = bank {
                    self.anim.advance(b);
                }
                self.speed = if self.facing == 0 { 0x0900 } else { -0x0900 };
                self.advance_along_movement_vector(true, scld, solver);
                self.update_movement_orientation(scld, solver);
                self.dir_y = (self.dir_y.saturating_add(GRAVITY_PER_TICK)).min(0x2800);
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                if self.dir_y >= 0 {
                    self.resolve_ground_terrain_contact(scld, solver);
                }
                if self.actor.has_ground_contact != 0 {
                    self.dir_y = 0;
                    self.speed = 0;
                    self.airborne_phase = 0;
                    self.action_state = 2;
                    self.sub_state = 2;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x17, 1);
                    }
                } else if self.dir_y >= 0x2800 {
                    self.action_state = 2;
                    self.sub_state = 1;
                    self.air_state = 2;
                }
                self.update_model_orientation_from_facing();
            }
            _ => {
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
    }

    // =========================================================================
    // action_state = 9: Cling / Ladder Weapon Attack (`func_8005CDF8`)
    // =========================================================================
    pub(crate) fn update_cling_attack_action(
        &mut self,
        input: PlayerInput,
        bank: Option<&AnimBank>,
    ) {
        match self.sub_state {
            0 => {
                self.attack_aim_dir = input.move_y;
                self.spawn_weapon_projectile(false);
                let clip = self
                    .equipped_weapon
                    .select_anim(false, false, self.attack_aim_dir, false);
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, clip, 0);
                }
                self.sub_state = 1;
            }
            1 => {
                let done = bank.map(|b| self.anim.advance(b)).unwrap_or(1);
                if input.jump_just_pressed {
                    self.facing = 1 - self.facing;
                    self.update_model_orientation_from_facing();
                    self.action_state = 6;
                    self.sub_state = 1;
                    self.air_state = 0;
                    return;
                }
                if done == 1 {
                    self.action_state = 20;
                    self.sub_state = 1;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x40, 3);
                    }
                }
            }
            _ => {
                self.action_state = 20;
                self.sub_state = 1;
            }
        }
    }

    // =========================================================================
    // action_state = 25 & 8: Rope / Bar / Grapple Swing (`0x80060c60` & `0x80064e48`)
    // =========================================================================
    pub(crate) fn update_support_swing_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        self.read_directional_input(input, false);

        // Climb up / slide down rope (`W/S`, `±0x0C` from `0x80060c60` lines 873/880)
        if input.move_y > 0 {
            self.swing_radius = (self.swing_radius - 0x0C).max(0x40);
        } else if input.move_y < 0 {
            self.swing_radius = (self.swing_radius + 0x0C).min(0x280);
        }

        // Pendulum gravity + player pump (`A/D`)
        let gravity_torque = -((ps1_rsin(self.swing_angle_4096) * 24) >> 12) as i16;
        let pump = (input.move_x as i16) * 14;
        self.swing_ang_vel = ((self.swing_ang_vel + gravity_torque + pump) * 97 / 100).clamp(-0x90, 0x90);
        self.swing_angle_4096 = (self.swing_angle_4096 + self.swing_ang_vel).clamp(-0x3C0, 0x3C0);

        if input.move_x > 0 {
            self.facing = 0;
        } else if input.move_x < 0 {
            self.facing = 1;
        }

        // Position Tomba around `climb_anchor_pos` along plane direction
        let sin_a = (ps1_rsin(self.swing_angle_4096) as f32) / 4096.0;
        let cos_a = (ps1_rcos(self.swing_angle_4096) as f32) / 4096.0;
        let horiz = (self.swing_radius as f32) * sin_a;
        let vert = (self.swing_radius as f32) * cos_a;
        let dx = (self.dir_x as f32) / 256.0;
        let dz = (self.dir_z as f32) / 256.0;
        self.actor.set_int_pos(
            (self.climb_anchor_pos[0] as f32 + dx * horiz) as i16,
            (self.climb_anchor_pos[1] as f32 + vert) as i16,
            (self.climb_anchor_pos[2] as f32 + dz * horiz) as i16,
        );
        self.pitch_4096 = self.swing_angle_4096;
        self.update_movement_orientation(scld, solver);
        self.apply_facing_yaw();

        // Jump launch off swing (`action_state = 8`, `func_80064E48` case 2)
        if input.jump_just_pressed || input.grab_just_pressed {
            self.swing_actor_index = None;
            self.climb_cooldown = 16;
            self.speed = if self.facing == 0 {
                if self.swing_ang_vel.abs() > 0x30 { 0x2000 } else { 0x1000 }
            } else if self.swing_ang_vel.abs() > 0x30 {
                -0x2000
            } else {
                -0x1000
            };
            let pants_idx = (self.extra.equipped_pants as usize).min(PANTS_TABLE.len() - 1);
            self.dir_y = if self.swing_radius >= 0xC8 {
                PANTS_TABLE[pants_idx].jump_launch_vy
            } else {
                PANTS_TABLE[pants_idx].jump_launch_vy >> 1
            };
            self.airborne_phase = 1;
            self.air_state = 1;
            self.action_state = 8;
            self.sub_state = 2;
            self.timer_40 = 3;
            if let Some(b) = bank {
                self.anim.set_if_changed(b, 0x14, 4);
            }
        }
    }

    pub(crate) fn update_swing_launch_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        // Exact `func_80064E48` case 3: level pitch back to 0 by `±0x100/tick`
        self.pitch_4096 = ps1_step_wrapped_angle_toward(0, self.pitch_4096, 0x100);
        self.advance_along_movement_vector(true, scld, solver);
        self.update_movement_orientation(scld, solver);
        self.update_airborne_motion(input, scld, solver, bank);
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        if self.timer_40 > 0 {
            self.timer_40 -= 1;
        }
        if self.try_start_combat_or_special_input(input, self.actor.has_ground_contact == 0, false, bank) {
            return;
        }
        if self.actor.has_ground_contact != 0 {
            self.resolve_post_airborne_action(bank);
        } else if self.dir_y >= -0x0DFF && self.timer_40 == 0 {
            self.action_state = 2;
            self.sub_state = 1;
        }
        self.update_model_orientation_from_facing();
    }

    // =========================================================================
    // action_state = 10/11/12/13: Animated 2.5D Plane Switch (`0x8005d530..e8fc`)
    // =========================================================================
    pub(crate) fn start_animated_plane_switch(
        &mut self,
        target_plane: u8,
        dir_y: i8,
        target_yaw: u16,
        bank: Option<&AnimBank>,
    ) {
        self.plane_switch_target_plane = target_plane;
        self.plane_switch_dir_y = dir_y;
        self.plane_switch_target_yaw = target_yaw & 0x0FFF;
        self.action_state = if dir_y > 0 { 12 } else { 13 };
        self.sub_state = 0;
        self.air_state = 0;
        self.speed = 0;
        self.pitch_4096 = 0;
        if let Some(b) = bank {
            self.anim.set_if_changed(b, 0x02, 4);
        }
    }

    pub(crate) fn update_plane_switch_action(
        &mut self,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        match self.sub_state {
            0 => {
                // Step yaw cleanly toward target background/foreground direction (`0x100/tick`)
                let turn_yaw = if self.plane_switch_dir_y > 0 {
                    self.plane_yaw_4096.wrapping_sub(0x400) & 0x0FFF
                } else {
                    self.plane_yaw_4096.wrapping_add(0x400) & 0x0FFF
                };
                self.yaw_4096 =
                    ps1_step_wrapped_angle_toward(turn_yaw as i16, self.yaw_4096 as i16, 0x100) as u16 & 0x0FFF;
                if self.yaw_4096 == turn_yaw {
                    self.sub_state = 1;
                    // Launch exact `0x63` cross-plane hop (`vel_y = -0x2800`)
                    self.dir_y = -0x2800;
                    self.airborne_phase = 1;
                    self.actor.has_ground_contact = 0;
                    self.timer_40 = 8;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x63, 0);
                    }
                }
            }
            1 => {
                // Arc over onto target plane (`0x63` -> `0x64` on descent -> `0x17` land)
                let cur_x = self.actor.pos_x.int_part();
                let cur_y = self.actor.pos_y.int_part().wrapping_add(self.ground_half_height);
                let cur_z = self.actor.pos_z.int_part();
                if let Some(dest) = solver.query_terrain_surface(
                    scld,
                    self.plane_switch_target_plane,
                    cur_x,
                    cur_y,
                    cur_z,
                ) {
                    let rem = self.timer_40.max(1) as i32;
                    let nx = cur_x as i32 + ((dest.x as i32 - cur_x as i32) / rem);
                    let nz = cur_z as i32 + ((dest.z as i32 - cur_z as i32) / rem);
                    self.actor.pos_x = Fx16_16::from_int(nx as i16);
                    self.actor.pos_z = Fx16_16::from_int(nz as i16);
                }
                self.dir_y = (self.dir_y.saturating_add(GRAVITY_PER_TICK)).min(0x3000);
                if self.dir_y >= 0 {
                    self.airborne_phase = 2;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x64, 4);
                    }
                }
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                if self.timer_40 > 0 {
                    self.timer_40 -= 1;
                }
                if self.timer_40 == 0 {
                    self.actor.scld_plane = self.plane_switch_target_plane;
                    self.update_movement_orientation(scld, solver);
                    self.resolve_ground_terrain_contact(scld, solver);
                    if self.actor.has_ground_contact != 0 || self.dir_y >= 0x2400 {
                        self.dir_y = 0;
                        self.speed = 0;
                        self.airborne_phase = 0;
                        self.junction_cooldown = 12;
                        self.action_state = 2;
                        self.sub_state = 2;
                        self.air_state = 0;
                        if let Some(b) = bank {
                            self.anim.set_if_changed(b, 0x17, 1);
                        }
                    }
                }
            }
            _ => {
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
    }

    // =========================================================================
    // action_state = 27: Evil Pig Robe Power (`f_UpdateTombaEvilPigRobePower 0x80061a7c`)
    // =========================================================================
    pub(crate) fn update_evil_pig_robe_power_action(&mut self, bank: Option<&AnimBank>) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        match self.sub_state {
            0 => {
                self.speed = 0;
                self.dir_y = 0;
                self.evil_pig_power_active = true;
                self.timer_40 = 0x19; // 25 ticks windup
                if let Some(b) = bank {
                    self.anim.set_if_changed(b, 0x72, 4);
                }
                self.sub_state = 1;
            }
            1 => {
                self.timer_40 -= 1;
                if self.timer_40 <= 0 {
                    self.evil_pig_pulse_triggered = true;
                    self.timer_40 = 18;
                    self.sub_state = 2;
                }
            }
            2 => {
                self.timer_40 -= 1;
                if self.timer_40 <= 0 {
                    self.evil_pig_power_active = false;
                    self.extra.damage_recovery_timer = 0x14;
                    self.action_state = 0;
                    self.sub_state = 0;
                    self.air_state = 0;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0x02, 5);
                    }
                }
            }
            _ => {
                self.evil_pig_power_active = false;
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
    }

    // =========================================================================
    // action_state = 28: Bird Suit Bounce Dive (`func_80061C64`)
    // =========================================================================
    pub(crate) fn update_bird_bounce_action(
        &mut self,
        input: PlayerInput,
        scld: &ScldFile,
        solver: &mut ScldSolver,
        bank: Option<&AnimBank>,
    ) {
        if let Some(b) = bank {
            self.anim.advance(b);
        }
        self.read_directional_input(input, true);
        self.update_horizontal_movement_speed(self.dir_input);
        self.advance_along_movement_vector(true, scld, solver);
        self.update_movement_orientation(scld, solver);

        match self.sub_state {
            0 | 1 => {
                // Diving (`0xE5`) -> bounce on ground impact (`-0x1C00`, `0xE6`)
                self.update_airborne_motion(input, scld, solver, bank);
                if self.actor.has_ground_contact != 0 {
                    self.actor.has_ground_contact = 0;
                    self.pitch_4096 = 0;
                    self.airborne_phase = 1;
                    self.dir_y = -0x1C00;
                    self.sub_state = 2;
                    if let Some(b) = bank {
                        self.anim.set_if_changed(b, 0xE6, 2);
                    }
                }
            }
            2 => {
                // Post-impact bounce ascent (`gravity = 0x500`)
                self.dir_y = self.dir_y.saturating_add(0x0500);
                if self.dir_y > 0 {
                    self.airborne_phase = 2;
                    self.sub_state = 3;
                }
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                self.resolve_overhead_terrain_contact(scld, solver);
            }
            3 => {
                // Post-impact bounce descent
                self.dir_y = (self.dir_y.saturating_add(0x0500)).min(FALL_MAX_VY);
                self.actor.pos_y = self
                    .actor
                    .pos_y
                    .wrapping_add(Fx16_16::from_raw((self.dir_y as i32) << 8));
                self.resolve_ground_terrain_contact(scld, solver);
                if self.actor.has_ground_contact != 0 {
                    self.airborne_phase = 0;
                    self.dir_y = 0;
                    self.action_state = if (self.move_flags & 2) != 0 { 0 } else { 1 };
                    self.sub_state = 0;
                    self.air_state = 0;
                }
            }
            _ => {
                self.action_state = 0;
                self.sub_state = 0;
            }
        }
        self.update_model_orientation_from_facing();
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
    fn ground_weapon_charge_21_ticks_and_release_spawns_charged_projectile() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));
        tomba.set_weapon(WeaponKind::Boomerang);

        // Press & hold attack -> enters action_state 5
        tomba.step_tick(
            PlayerInput {
                attack_held: true,
                attack_just_pressed: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 5);

        // Hold for 23 ticks -> reaches charged state (`0x15` = 21 ticks) and clip `0x45`
        for _ in 0..23 {
            tomba.step_tick(
                PlayerInput {
                    attack_held: true,
                    ..Default::default()
                },
                &scld,
                &mut solver,
                Some(&bank),
            );
        }
        assert!(tomba.attack_charged);
        assert_eq!(tomba.anim.clip_id, 0x45);

        // Release -> spawns charged Boomerang & switches to swing clip `0x51`
        tomba.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
        assert_eq!(tomba.anim.clip_id, 0x51);
        assert_eq!(tomba.active_projectiles.len(), 1);
        assert!(tomba.active_projectiles[0].charged);
    }

    #[test]
    fn grab_carry_and_throw_emits_thrown_event_and_recovers() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));

        tomba.start_grab_actor(42, false, Some(&bank));
        assert_eq!(tomba.action_state, 3);
        assert_eq!(tomba.grabbed_actor_index, Some(42));

        // Settle & press throw
        let mut threw = false;
        for tick in 0..40 {
            let press = tick == 2 || tick == 5;
            tomba.step_tick(
                PlayerInput {
                    attack_just_pressed: press,
                    ..Default::default()
                },
                &scld,
                &mut solver,
                Some(&bank),
            );
            if let Some(ev) = tomba.thrown_actor_event.take() {
                assert_eq!(ev.actor_index, 42);
                threw = true;
            }
        }
        assert!(threw, "Tomba should emit ThrownActorEvent at throw release frame");
        assert!(tomba.grabbed_actor_index.is_none());
    }

    #[test]
    fn damage_knockback_reduces_health_and_grants_invulnerability() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));

        let hp0 = tomba.extra.current_health;
        assert!(tomba.apply_damage(1, true, Some(&bank)));
        assert_eq!(tomba.extra.current_health, hp0 - 1);
        assert_eq!(tomba.action_state, 19);
        assert!(tomba.is_invulnerable());
        // Second hit during i-frames must be ignored
        assert!(!tomba.apply_damage(1, true, Some(&bank)));

        for _ in 0..65 {
            tomba.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
        }
        assert_eq!(tomba.action_state, 0);
        assert!(!tomba.is_invulnerable());
    }

    #[test]
    fn swimsuit_swims_and_squirrel_suit_glides_and_evil_pig_robe_pulses() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));

        // 1. Evil Pig Robe magic pulse (`action_state = 27`, clip `0x72`)
        tomba.set_clothes(ClothesKind::EvilEarthPigRobe);
        tomba.step_tick(
            PlayerInput {
                special_just_pressed: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 27);
        let mut pulsed = false;
        for _ in 0..55 {
            tomba.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
            if tomba.evil_pig_pulse_triggered {
                pulsed = true;
                tomba.evil_pig_pulse_triggered = false;
            }
        }
        assert!(pulsed, "Evil Pig Robe should emit shockwave pulse after 25-tick windup");
        assert_eq!(tomba.action_state, 0);

        // 2. Swimsuit enters swimming (`action_state = 29`) on water hazard (deep water)
        tomba.set_clothes(ClothesKind::SwimmingPigSuit);
        tomba.ground_surface_kind = 0x8100;
        assert!(tomba.check_water_hazard_entry(Some(&bank)));
        assert_eq!(tomba.action_state, 29);
        // Simulate deep water surface above floor so Tomba stays swimming
        tomba.water_surface_y = tomba.actor.pos_y.int_part().wrapping_sub(80);
        tomba.step_tick(
            PlayerInput {
                move_x: 1,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert!(tomba.in_water);
        assert_eq!(tomba.action_state, 29);

        // 3. Squirrel Suit glides on descent (`0xCA` / `0xCB` caps fall velocity to `<= 0x0E00`)
        tomba.set_clothes(ClothesKind::SquirrelClothes);
        tomba.in_water = false;
        tomba.action_state = 2;
        tomba.sub_state = 1;
        tomba.air_state = 2;
        tomba.dir_y = 0x0800;
        let lim = tomba.update_fall_pose_and_speed_limit(
            PlayerInput {
                jump_held: true,
                ..Default::default()
            },
            Some(&bank),
        );
        assert_eq!(tomba.anim.clip_id, 0xCA);
        assert_eq!(lim, 0x0E00);
        let flap_lim = tomba.update_fall_pose_and_speed_limit(
            PlayerInput {
                jump_held: true,
                jump_just_pressed: true,
                ..Default::default()
            },
            Some(&bank),
        );
        assert_eq!(tomba.anim.clip_id, 0xCB);
        assert_eq!(flap_lim, 0x0300);

        // 4. Climb (`20`) and Swing (`25` -> `8`)
        tomba.start_climb_attachment([5000, -1000, 4000], -1600, -400, Some(&bank));
        assert_eq!(tomba.action_state, 20);
        tomba.step_tick(
            PlayerInput {
                move_y: 1,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.anim.clip_id, 0x41);

        tomba.start_swing_attachment(Some(1), [5000, -1500, 4000], 0x120, Some(&bank));
        assert_eq!(tomba.action_state, 25);
        tomba.step_tick(
            PlayerInput {
                jump_just_pressed: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 8);
    }

    #[test]
    fn mid_air_attack_preserves_vertical_trajectory_without_double_jumping() {
        let (Some(scld), Some(bank)) = (area04_scld(), tomba_bank()) else {
            return;
        };
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, Some(&bank));
        tomba.set_weapon(WeaponKind::Boomerang);

        // Jump from ground and wait until Tomba passes apex and starts descending (`dir_y > 0`)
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
        for _ in 0..20 {
            tomba.step_tick(
                PlayerInput {
                    jump_held: true,
                    ..Default::default()
                },
                &scld,
                &mut solver,
                Some(&bank),
            );
        }
        assert!(tomba.dir_y > 0, "Tomba should be descending after apex, dir_y={}", tomba.dir_y);
        let pre_attack_vy = tomba.dir_y;

        // Attack in mid-air while descending -> MUST NOT reset dir_y to negative jump_launch_vy!
        tomba.step_tick(
            PlayerInput {
                attack_just_pressed: true,
                ..Default::default()
            },
            &scld,
            &mut solver,
            Some(&bank),
        );
        assert_eq!(tomba.action_state, 6);
        // Step one more tick to run action_state 6 case 0 -> case 1
        tomba.step_tick(PlayerInput::default(), &scld, &mut solver, Some(&bank));
        assert!(
            tomba.dir_y >= pre_attack_vy,
            "Mid-air attack must continue falling (got dir_y={}, was {})",
            tomba.dir_y,
            pre_attack_vy
        );
    }
}
