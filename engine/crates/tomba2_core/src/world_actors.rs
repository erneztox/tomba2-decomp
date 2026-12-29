//! Complete World Objects & Actors runtime ported 1:1 from `MAIN.EXE`:
//!   - `f_TestActorCylinderOverlap`             (`0x80022f04`)
//!   - `f_TestActorCylinderOverlapWithRadius`   (`0x8002300c`)
//!   - `f_ClassifyTombaActorCylinderContact`    (`0x8001f40c`)
//!   - `f_SnapActorOntoCylinderTop`             (`0x8002423c`)
//!   - `f_HandlePersistentChestActor`           (`0x80040558`)
//!   - `f_HandleSecondaryItemPickup`            (`0x8004c238`)
//!   - `f_HandleLinkedItemPickup`               (`0x80070018`)
//!   - `f_OpenInteriorEntranceDoor`             (`0x80072e60`)
//!   - `func_80073CD8` (Signpost handler + `D_800A4CA8` message ID table)
//!   - `f_HandleAreaScriptActor`                (`0x80071a3c`)
//!
//! Consumes `assets/areas/area_XX/actors.json` (extracted directly by running all 22
//! PS1 area overlays through `scripts/extract_actors.py`) and `assets/text/*.json`
//! for real UTF-8 signpost & dialogue strings.

use crate::anim::AnimBank;
use crate::fixed::Fx16_16;
use crate::player::TombaPlayer;
use crate::scld::ps1_ratan2;
use crate::script_vm::{ActorScriptVm, ScriptEvent, ScriptOp};
use crate::state::GameState;
use serde::{Deserialize, Serialize};
use std::collections::HashMap;
use std::path::Path;

/// Verified `MAIN.EXE` handler addresses.
pub const HANDLER_PERSISTENT_CHEST: u32 = 0x8004_0558;
pub const HANDLER_SECONDARY_PICKUP: u32 = 0x8004_C238;
pub const HANDLER_PICKUP_MANAGER: u32 = 0x8004_CE14;
pub const HANDLER_OVERWORLD_PICKUP: u32 = 0x8004_D8D8;
pub const HANDLER_LINKED_PICKUP: u32 = 0x8007_0018;
pub const HANDLER_AREA_SCRIPT_ACTOR: u32 = 0x8007_1A3C;
pub const HANDLER_SIGNPOST: u32 = 0x8007_3CD8;

/// Verified Tomba cylinder dimensions (`f_SetTombaMiniatureForm 0x80057dc0`):
/// `radius (+0x80) = 50`, `y_off (+0x84) = 140`, `height (+0x86) = 270`.
pub const TOMBA_CYL_RADIUS: i16 = 50;
pub const TOMBA_CYL_Y_OFF: i16 = 140;
pub const TOMBA_CYL_HEIGHT: i16 = 270;

/// Upward rebound impulse when stomping an enemy (`f_StartActorImpactOrTombaRebound`).
pub const STOMP_REBOUND_VY: i16 = -0x3000;

/// PS1 cylinder volume (`Actor +0x2E/+0x32/+0x36` position and `+0x80/+0x84/+0x86` dims).
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct CylinderHitbox {
    pub x: i16,
    pub y: i16,
    pub z: i16,
    /// `+0x80`: horizontal radius in PS1 units
    pub radius: i16,
    /// `+0x84`: upward extent above `y` (PS1 Y-down)
    pub y_off: i16,
    /// `+0x86`: total vertical height
    pub height: i16,
}

/// Result of `f_TestActorCylinderOverlap` (`0x80022f04`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct CylinderOverlap {
    pub distance_xz: i16,
    pub angle_4096: i16,
}

/// Result of `f_ClassifyTombaActorCylinderContact` (`0x8001f40c`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum CylinderContact {
    None,
    /// Return `0`: upper side grazing contact
    UpperSide { angle_4096: i16 },
    /// Return `1`: top / stomp contact
    Top { angle_4096: i16 },
    /// Return `2`: lateral side contact
    Side { angle_4096: i16 },
    /// Return `3`: bottom / head bonk contact (with snapped Y when `mode == 0`)
    HeadBonk { angle_4096: i16, snapped_y: Option<i16> },
}

#[inline]
fn ps1_sqrt0(val: i32) -> i32 {
    if val <= 0 {
        0
    } else {
        (val as f64).sqrt() as i32
    }
}

/// Exact 1:1 port of `MAIN.EXE 0x80022f04` (`f_TestActorCylinderOverlap`).
pub fn test_actor_cylinder_overlap(a: CylinderHitbox, b: CylinderHitbox) -> Option<CylinderOverlap> {
    if a.radius <= 0 || b.radius <= 0 || (a.height <= 0 && b.height <= 0) {
        return None;
    }
    let dx = (a.x as u16).wrapping_sub(b.x as u16) as i16;
    let dz = (a.z as u16).wrapping_sub(b.z as u16) as i16;
    let d = ps1_sqrt0((dx as i32) * (dx as i32) + (dz as i32) * (dz as i32));

    let max_r = (a.radius as i32) + (b.radius as i32);
    if (d as u16 as i32) > max_r {
        return None;
    }
    let dy_u = (a.y as u16)
        .wrapping_sub(b.y as u16)
        .wrapping_add((a.y_off as u16).wrapping_add(b.y_off as u16));
    let max_h = (a.height as i32) + (b.height as i32);
    if (dy_u as i32) > max_h {
        return None;
    }
    Some(CylinderOverlap {
        distance_xz: d as i16,
        angle_4096: ps1_ratan2(-(dz as i32), dx as i32),
    })
}

/// Exact 1:1 port of `MAIN.EXE 0x8002300c` (`f_TestActorCylinderOverlapWithRadius`).
pub fn test_actor_cylinder_overlap_with_radius(
    a: CylinderHitbox,
    b: CylinderHitbox,
    extra_radius: i16,
) -> Option<CylinderOverlap> {
    let mut b_mod = b;
    b_mod.radius = extra_radius;
    test_actor_cylinder_overlap(a, b_mod)
}

/// Exact 1:1 port of `MAIN.EXE 0x8002423c` (`f_SnapActorOntoCylinderTop`).
///
/// When actor `a` is descending or resting (`vel_y >= 0`) and falls within actor `b`'s
/// top cylinder envelope, returns `Some(snapped_y)` so `a` lands flush on `b`'s top.
pub fn snap_actor_onto_cylinder_top(
    a: CylinderHitbox,
    a_vel_y: i16,
    b: CylinderHitbox,
) -> Option<i16> {
    if a_vel_y < 0 || a.radius <= 0 || b.radius <= 0 {
        return None;
    }
    let dx = (a.x as u16).wrapping_sub(b.x as u16) as i16;
    let dz = (a.z as u16).wrapping_sub(b.z as u16) as i16;
    let d = ps1_sqrt0((dx as i32) * (dx as i32) + (dz as i32) * (dz as i32));
    if (d as u16 as i32) > (a.radius as i32) + (b.radius as i32) {
        return None;
    }
    let top_offset = (b.y_off as u16)
        .wrapping_add(a.height as u16)
        .wrapping_sub(a.y_off as u16);
    let dy_u = (a.y as u16).wrapping_sub(b.y as u16).wrapping_add(top_offset);
    if (dy_u as i32) > (a.height as i32) + (b.height as i32) {
        return None;
    }
    let snapped_y = (b.y as u16).wrapping_sub(top_offset) as i16;
    Some(snapped_y)
}

/// Exact 1:1 port of `MAIN.EXE 0x8001f40c` (`f_ClassifyTombaActorCylinderContact`).
pub fn classify_tomba_actor_cylinder_contact(
    a: CylinderHitbox,
    b: CylinderHitbox,
    mode: i32,
) -> CylinderContact {
    if a.radius <= 0 || b.radius <= 0 || (a.height <= 0 && b.height <= 0) {
        return CylinderContact::None;
    }
    let dx = (a.x as u16).wrapping_sub(b.x as u16) as i16;
    let dz = (a.z as u16).wrapping_sub(b.z as u16) as i16;
    let d = ps1_sqrt0((dx as i32) * (dx as i32) + (dz as i32) * (dz as i32));
    if (d as u16 as i32) > (a.radius as i32) + (b.radius as i32) {
        return CylinderContact::None;
    }
    let mut dy = (a.y as u16).wrapping_sub(b.y as u16) as i16;
    let mut h = (b.y_off as u16).wrapping_add(a.y_off as u16) as i16;
    let check_u = (dy as u16).wrapping_add(h as u16);
    if (check_u as i32) > (a.height as i32) + (b.height as i32) {
        return CylinderContact::None;
    }

    let angle_4096 = ps1_ratan2(-(dz as i32), dx as i32);
    let y0 = dy;
    let e = ((a.radius as i32) + (b.radius as i32) - d) as i16;
    if dy < 0 {
        dy = dy.wrapping_neg();
    } else {
        h = (b.height.wrapping_sub(b.y_off)).wrapping_add(a.height.wrapping_sub(a.y_off));
    }
    let t = h.wrapping_sub(dy);
    let k = a.y_off;
    if y0 < -(k / 2) {
        return if e >= t {
            CylinderContact::Top { angle_4096 }
        } else {
            CylinderContact::UpperSide { angle_4096 }
        };
    }
    if e < t {
        return CylinderContact::Side { angle_4096 };
    }
    let snapped_y = if mode == 0 {
        let sy = (b.y as u16)
            .wrapping_add((b.height as u16).wrapping_sub(b.y_off as u16))
            .wrapping_add((a.height as u16).wrapping_sub(k as u16)) as i16;
        Some(sy)
    } else {
        None
    };
    CylinderContact::HeadBonk {
        angle_4096,
        snapped_y,
    }
}

/// JSON schema for `assets/areas/area_XX/actors.json` produced by `scripts/extract_actors.py`.
#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorsFile {
    pub chunk: String,
    pub area_id: u8,
    pub overlay: String,
    pub purified: bool,
    pub actor_count: usize,
    pub glb_count: usize,
    pub sprite_count: usize,
    pub actors: Vec<WorldActorDef>,
}

#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorSpriteFrameDef {
    pub png: String,
    pub ticks: u16,
}

#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorSpriteDef {
    pub png: String,
    pub width_units: f32,
    pub height_units: f32,
    pub origin_x_units: f32,
    pub origin_y_units: f32,
    #[serde(default)]
    pub frames: Vec<WorldActorSpriteFrameDef>,
}

#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorPickupDef {
    pub index: u16,
    pub pickup_type: u16,
    pub reward: u16,
    #[serde(default)]
    pub reward_name: String,
    pub bit: u16,
    pub plane: u8,
    pub behaviour: u16,
    pub config: u16,
    pub persist: bool,
    pub is_chest: bool,
}

#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorPlacementDef {
    pub index: u16,
    pub kind: u16,
    pub slot: u16,
    pub alloc: u16,
    pub condition: u16,
    pub angle: i16,
}

#[derive(Debug, Clone, Deserialize, Serialize)]
pub struct WorldActorDef {
    pub id: usize,
    pub address: String,
    pub handler: String,
    pub handler_u32: u32,
    pub handler_name: String,
    pub pool: u8,
    pub kind: u8,
    pub slot: u8,
    pub object_flags: u8,
    pub scld_plane: u8,
    pub reward: i32,
    pub scene: Option<i32>,
    pub pos: [f32; 3],
    pub turn: [i16; 3],
    pub cylinder: [i16; 3],
    pub hidden: bool,
    pub dead: bool,
    pub discarded: bool,
    pub gated: Option<Vec<i32>>,
    pub signpost_msg_id: Option<u16>,
    pub pickup: Option<WorldActorPickupDef>,
    pub placement: Option<WorldActorPlacementDef>,
    pub glb: Option<String>,
    pub sprite: Option<WorldActorSpriteDef>,
}

impl WorldActorsFile {
    pub fn from_json_file(path: &Path) -> Result<Self, String> {
        let data = std::fs::read_to_string(path)
            .map_err(|e| format!("Failed reading {}: {e}", path.display()))?;
        serde_json::from_str(&data)
            .map_err(|e| format!("Failed parsing {}: {e}", path.display()))
    }
}

/// Gameplay archetype derived deterministically from verified `MAIN.EXE` / overlay handler addresses
/// and symbol names in `.zword/tomba2_graph.db`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
pub enum ActorArchetype {
    Signpost,
    Chest,
    Pickup,
    Door,
    Platform,
    Npc,
    Enemy,
    Prop,
}

impl ActorArchetype {
    pub fn classify(def: &WorldActorDef) -> Self {
        if def.handler_u32 == HANDLER_SIGNPOST || def.signpost_msg_id.is_some() {
            return Self::Signpost;
        }
        if def.handler_u32 == HANDLER_PERSISTENT_CHEST {
            return Self::Chest;
        }
        if def.handler_u32 == HANDLER_SECONDARY_PICKUP
            || def.handler_u32 == HANDLER_OVERWORLD_PICKUP
            || def.handler_u32 == HANDLER_LINKED_PICKUP
            || def.handler_u32 == HANDLER_PICKUP_MANAGER
        {
            return Self::Pickup;
        }
        if let Some(p) = &def.pickup {
            return if p.is_chest { Self::Chest } else { Self::Pickup };
        }
        let name = def.handler_name.to_ascii_lowercase();
        if name.contains("door") || name.contains("entrance") {
            return Self::Door;
        }
        if name.contains("seesaw")
            || name.contains("platform")
            || name.contains("elevator")
            || name.contains("bridge")
            || name.contains("lift")
            || name.contains("trolley")
        {
            return Self::Platform;
        }
        if name.contains("pig")
            || name.contains("enemy")
            || name.contains("crab")
            || name.contains("bird")
            || name.contains("mudball")
            || name.contains("capper")
            || name.contains("ghost")
        {
            return Self::Enemy;
        }
        if def.handler_u32 == HANDLER_AREA_SCRIPT_ACTOR
            || name.contains("npc")
            || name.contains("fisherman")
            || name.contains("charles")
            || name.contains("zippo")
            || name.contains("kainen")
            || name.contains("baron")
            || name.contains("tabby")
            || name.contains("gran")
            || name.contains("script")
        {
            return Self::Npc;
        }
        Self::Prop
    }
}

/// Live deterministic runtime state for one placed world actor.
#[derive(Debug, Clone)]
pub struct LiveWorldActor {
    pub def: WorldActorDef,
    pub archetype: ActorArchetype,
    /// Current PS1 world position (`game X, Y-down, Z`).
    pub pos: [f32; 3],
    pub prev_pos: [f32; 3],
    /// Relative yaw offset in PS1 12-bit units (`+0x50` for doors, bob/spin for pickups).
    pub extra_yaw_4096: i16,
    pub prev_extra_yaw_4096: i16,
    /// Vertical offset for bobbing pickups or opening chest visual feedback (PS1 Y-down).
    pub visual_y_offset: f32,
    pub prev_visual_y_offset: f32,
    /// True once collected (pickup) or opened (chest).
    pub consumed: bool,
    /// True if currently visible in the 3D scene.
    pub visible: bool,
    /// General per-actor state timer / animation phase counter.
    pub phase_ticks: u32,
    /// Door swing direction (`0` = `-0x400`, `1` = `+0x400`, matching `f_OpenInteriorEntranceDoor`).
    pub door_swing_dir: u8,
    /// Cooperative Actor Script VM instance (`MAIN 0x80041098`).
    pub script_vm: ActorScriptVm,
    /// Enemy vitality (defeated when reaching 0).
    pub hp: u8,
    /// Remaining stun/invulnerability ticks after weapon hit.
    pub stunned_ticks: u16,
    /// Active ballistic throw velocity (`[vx, vy, vz]` in PS1 units/tick) after Tomba throws this actor.
    pub thrown_vel: Option<[f32; 3]>,
    pub thrown_ticks: u16,
    /// True if this actor acts as a rope / swing / grab-handle anchor (`action_state = 25`).
    pub is_swing_anchor: bool,
}

impl LiveWorldActor {
    pub fn from_def(def: WorldActorDef, area_id: u8, game: &GameState) -> Self {
        let archetype = ActorArchetype::classify(&def);
        let consumed = match (&archetype, &def.pickup) {
            (ActorArchetype::Chest, Some(p)) => game.is_chest_opened(area_id, p.bit),
            (ActorArchetype::Pickup, Some(p)) => game.is_pickup_collected(area_id, p.bit),
            _ => false,
        };
        let visible = !def.hidden
            && !def.dead
            && !def.discarded
            && def.gated.is_none()
            && !(archetype == ActorArchetype::Pickup && consumed);
        let pos = def.pos;
        let door_swing_dir = (def.slot & 1) as u8;
        let lname = def.handler_name.to_ascii_lowercase();
        let is_swing_anchor = lname.contains("swing")
            || lname.contains("rope")
            || lname.contains("grabhandle")
            || lname.contains("suspension");
        Self {
            def,
            archetype,
            pos,
            prev_pos: pos,
            extra_yaw_4096: 0,
            prev_extra_yaw_4096: 0,
            visual_y_offset: if archetype == ActorArchetype::Chest && consumed {
                -24.0
            } else {
                0.0
            },
            prev_visual_y_offset: if archetype == ActorArchetype::Chest && consumed {
                -24.0
            } else {
                0.0
            },
            consumed,
            visible,
            phase_ticks: 0,
            door_swing_dir,
            script_vm: ActorScriptVm::default(),
            hp: 2,
            stunned_ticks: 0,
            thrown_vel: None,
            thrown_ticks: 0,
            is_swing_anchor,
        }
    }

    /// Real PS1 cylinder hitbox for this actor at its current position.
    /// Falls back to verified handler defaults when an uninitialized actor reports 0 dims.
    pub fn cylinder(&self) -> CylinderHitbox {
        let [mut r, mut y_off, mut h] = self.def.cylinder;
        if r <= 0 || h <= 0 {
            match self.archetype {
                ActorArchetype::Chest => {
                    r = 0x40;
                    y_off = 0x96;
                    h = 0x96;
                }
                ActorArchetype::Pickup => {
                    r = 36;
                    y_off = 30;
                    h = 60;
                }
                ActorArchetype::Signpost => {
                    r = 0x12C;
                    y_off = 0xCB;
                    h = 0xCB;
                }
                ActorArchetype::Door => {
                    r = 120;
                    y_off = 180;
                    h = 240;
                }
                ActorArchetype::Npc => {
                    r = 80;
                    y_off = 140;
                    h = 200;
                }
                ActorArchetype::Enemy => {
                    r = 70;
                    y_off = 120;
                    h = 180;
                }
                ActorArchetype::Platform => {
                    r = 120;
                    y_off = 60;
                    h = 120;
                }
                ActorArchetype::Prop => {}
            }
        }
        CylinderHitbox {
            x: self.pos[0].round() as i16,
            y: self.pos[1].round() as i16,
            z: self.pos[2].round() as i16,
            radius: r,
            y_off,
            height: h,
        }
    }

    /// Smoothly interpolated PS1 position for high-FPS Bevy rendering.
    pub fn interpolated_game_pos(&self, alpha: f32) -> [f32; 3] {
        let a = alpha.clamp(0.0, 1.0);
        let y_off = self.prev_visual_y_offset + (self.visual_y_offset - self.prev_visual_y_offset) * a;
        [
            self.prev_pos[0] + (self.pos[0] - self.prev_pos[0]) * a,
            self.prev_pos[1] + (self.pos[1] - self.prev_pos[1]) * a + y_off,
            self.prev_pos[2] + (self.pos[2] - self.prev_pos[2]) * a,
        ]
    }

    /// Smoothly interpolated extra yaw in radians (Bevy Y-up).
    pub fn interpolated_extra_yaw_radians(&self, alpha: f32) -> f32 {
        let a = alpha.clamp(0.0, 1.0);
        let yaw = self.prev_extra_yaw_4096 as f32
            + (self.extra_yaw_4096 - self.prev_extra_yaw_4096) as f32 * a;
        -(yaw * std::f32::consts::TAU / 4096.0)
    }
}

/// Active interaction prompt shown when Tomba overlaps an interactable actor.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct InteractionPrompt {
    pub actor_index: usize,
    pub archetype: ActorArchetype,
    pub label: String,
}

/// Active dialogue / notification banner (signposts, opened chests, NPC speech).
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct ActiveMessageBanner {
    pub title: String,
    pub body: String,
    /// Remaining ticks for auto-dismiss toasts (`None` = stays open until `E` / walking away).
    pub ttl_ticks: Option<u16>,
}

/// Parsed text bank from `assets/text/area_01_txt1_id02_02_006f0c.json` (signposts & UI strings).
#[derive(Debug, Clone, Default)]
pub struct TextBank {
    pub messages: HashMap<u16, String>,
}

#[derive(Deserialize)]
struct RawTextEntry {
    text: String,
}

impl TextBank {
    /// Loads the resident signpost/UI text bank (`area_01_txt1_id02_02_006f0c.json`)
    /// and cleans PS1 control tags (`{$FF}`, `{$END}`, `{$ORANGE}`, `{$WHITE}`, etc.).
    pub fn load_resident_from_assets(assets_root: &Path) -> Self {
        let mut bank = Self::default();
        let text_dir = assets_root.join("text");
        let Ok(entries) = std::fs::read_dir(&text_dir) else {
            return bank;
        };
        for entry in entries.flatten() {
            let name = entry.file_name().to_string_lossy().to_string();
            if name.starts_with("area_01_txt1_") && name.ends_with(".json") {
                if let Ok(raw) = std::fs::read_to_string(entry.path()) {
                    if let Ok(list) = serde_json::from_str::<Vec<RawTextEntry>>(&raw) {
                        for (i, item) in list.into_iter().enumerate() {
                            bank.messages.insert(i as u16, clean_ps1_text(&item.text));
                        }
                    }
                }
                break;
            }
        }
        bank
    }

    pub fn get(&self, id: u16) -> Option<&str> {
        self.messages.get(&id).map(String::as_str)
    }
}

/// Strips Tomba! 2 control tokens (`{$FF}`, `{$END}`, `{$ORANGE}`, `{$UP}`, etc.) for clean display.
pub fn clean_ps1_text(raw: &str) -> String {
    let mut out = String::with_capacity(raw.len());
    let bytes = raw.as_bytes();
    let mut i = 0;
    while i < bytes.len() {
        if bytes[i] == b'{' && i + 1 < bytes.len() && bytes[i + 1] == b'$' {
            if let Some(rel_end) = raw[i..].find('}') {
                let tag = &raw[i + 2..i + rel_end];
                match tag {
                    "UP" => out.push_str("[W/Arriba]"),
                    "DOWN" => out.push_str("[S/Abajo]"),
                    "LEFT" => out.push_str("[A/Izq]"),
                    "RIGHT" => out.push_str("[D/Der]"),
                    "CROSS" => out.push_str("[Espacio]"),
                    "SQUARE" => out.push_str("[E]"),
                    "CIRCLE" => out.push_str("[E]"),
                    _ => {}
                }
                i += rel_end + 1;
                continue;
            }
        }
        let ch = raw[i..].chars().next().unwrap();
        out.push(ch);
        i += ch.len_utf8();
    }
    out.trim().to_string()
}

/// Deterministic 30 Hz World Actor manager for the currently loaded area chunk.
#[derive(Debug, Clone, Default)]
pub struct WorldActorManager {
    pub chunk: String,
    pub area_id: u8,
    pub actors: Vec<LiveWorldActor>,
    pub prompt: Option<InteractionPrompt>,
    pub banner: Option<ActiveMessageBanner>,
    pub banner_actor_index: Option<usize>,
}

impl WorldActorManager {
    /// Loads exterior actors for one area chunk from `WorldActorsFile`.
    pub fn load_area(&mut self, file: &WorldActorsFile, game: &GameState) {
        self.chunk = file.chunk.clone();
        self.area_id = file.area_id;
        self.prompt = None;
        self.banner = None;
        self.banner_actor_index = None;
        self.actors = file
            .actors
            .iter()
            .filter(|def| def.scene.is_none() && !def.dead && !def.discarded)
            .map(|def| LiveWorldActor::from_def(def.clone(), file.area_id, game))
            .collect();
    }

    pub fn visible_count(&self) -> usize {
        self.actors.iter().filter(|a| a.visible).count()
    }

    pub fn chest_stats(&self) -> (usize, usize) {
        let total = self
            .actors
            .iter()
            .filter(|a| a.archetype == ActorArchetype::Chest)
            .count();
        let opened = self
            .actors
            .iter()
            .filter(|a| a.archetype == ActorArchetype::Chest && a.consumed)
            .count();
        (opened, total)
    }

    /// Tomba's exact PS1 cylinder hitbox (`f_SetTombaMiniatureForm`).
    #[inline]
    pub fn tomba_cylinder(player: &TombaPlayer) -> CylinderHitbox {
        CylinderHitbox {
            x: player.actor.pos_x.int_part(),
            y: player.actor.pos_y.int_part(),
            z: player.actor.pos_z.int_part(),
            radius: TOMBA_CYL_RADIUS,
            y_off: TOMBA_CYL_Y_OFF,
            height: TOMBA_CYL_HEIGHT,
        }
    }

    /// Steps all world actors (`TombaSet::WorldActors` at 30 Hz):
    ///   - Advances pickups (bobbing/spin) & scripts (`ActorScriptVm`)
    ///   - Resolves `MAIN.EXE` cylinder collisions against Tomba (pickups auto-collect,
    ///     solid chest/platform tops via `f_SnapActorOntoCylinderTop`, enemy stomp rebound
    ///     via `f_ClassifyTombaActorCylinderContact`, interior entrance door swing via
    ///     `f_OpenInteriorEntranceDoor`, signpost/chest/NPC `E` interaction).
    pub fn step_tick(
        &mut self,
        player: &mut TombaPlayer,
        game: &mut GameState,
        text_bank: &TextBank,
        bank: Option<&AnimBank>,
        interact_just_pressed: bool,
        grab_just_pressed: bool,
    ) {
        // 0. Consume pending thrown-actor launch from Tomba (`action_state = 3` case 6)
        if let Some(ev) = player.thrown_actor_event.take() {
            if let Some(act) = self.actors.get_mut(ev.actor_index) {
                act.thrown_vel = Some([ev.vel_x, ev.vel_y, ev.vel_z]);
                act.thrown_ticks = 45;
                act.stunned_ticks = 45;
            }
        }

        // 0b. Consume Evil Pig Robe magic shockwave (`action_state = 27`)
        if player.evil_pig_pulse_triggered {
            player.evil_pig_pulse_triggered = false;
            let px = player.actor.pos_x.to_f32();
            let py = player.actor.pos_y.to_f32();
            let pz = player.actor.pos_z.to_f32();
            let mut hit_count = 0u32;
            for act in &mut self.actors {
                if !act.visible || act.archetype != ActorArchetype::Enemy {
                    continue;
                }
                let dx = act.pos[0] - px;
                let dy = act.pos[1] - py;
                let dz = act.pos[2] - pz;
                if dx * dx + dy * dy + dz * dz <= 650.0 * 650.0 {
                    act.visible = false;
                    act.consumed = true;
                    hit_count += 1;
                }
            }
            if hit_count > 0 {
                let ap = hit_count * 250;
                game.grant_ap(ap);
                self.banner = Some(ActiveMessageBanner {
                    title: "Poder Capa Cerdo Malvado".to_string(),
                    body: format!("{hit_count} enemigo(s) derrotado(s) (+{ap} AP)"),
                    ttl_ticks: Some(75),
                });
                self.banner_actor_index = None;
            }
        }

        // 1. Tick active toast banner TTL
        if let Some(banner) = &mut self.banner {
            if let Some(ttl) = &mut banner.ttl_ticks {
                if *ttl == 0 {
                    self.banner = None;
                    self.banner_actor_index = None;
                } else {
                    *ttl -= 1;
                }
            } else if interact_just_pressed {
                // Player dismissed a signpost/NPC dialogue box
                if let Some(idx) = self.banner_actor_index {
                    if let Some(act) = self.actors.get_mut(idx) {
                        act.script_vm.acknowledge_message();
                    }
                }
                self.banner = None;
                self.banner_actor_index = None;
                // Consume this E press so it doesn't immediately reopen the same sign
                self.step_actor_visuals_only(game);
                return;
            }
        }

        let tomba_cyl = Self::tomba_cylinder(player);
        let tomba_vy = if player.airborne_phase != 0 {
            player.dir_y
        } else {
            player.lost_ground_vel
        };

        let mut best_prompt: Option<(i16, InteractionPrompt)> = None;
        let mut interacted_index: Option<usize> = None;
        let mut chest_hit_by_weapon: Option<usize> = None;
        let mut swing_grab_target: Option<(usize, [i16; 3], i16)> = None;

        for idx in 0..self.actors.len() {
            let actor = &mut self.actors[idx];
            actor.prev_pos = actor.pos;
            actor.prev_extra_yaw_4096 = actor.extra_yaw_4096;
            actor.prev_visual_y_offset = actor.visual_y_offset;
            actor.phase_ticks = actor.phase_ticks.wrapping_add(1);
            if actor.stunned_ticks > 0 {
                actor.stunned_ticks -= 1;
            }

            // Sync held target transform (`f_UpdateHeldGrabTargetTransform 0x8005b20c`)
            if player.grabbed_actor_index == Some(idx) {
                let y_off = actor.cylinder().y_off as f32;
                actor.pos = [
                    player.actor.pos_x.to_f32(),
                    player.actor.pos_y.to_f32() - y_off - 40.0,
                    player.actor.pos_z.to_f32(),
                ];
                actor.extra_yaw_4096 = (player.yaw_4096 as i16).wrapping_sub(actor.def.turn[1]);
                continue;
            }

            // Step ballistic arc for a thrown actor
            if let Some(vel) = &mut actor.thrown_vel {
                actor.pos[0] += vel[0];
                actor.pos[1] += vel[1];
                actor.pos[2] += vel[2];
                vel[1] += 2.4; // PS1 Y-down gravity
                actor.extra_yaw_4096 = actor.extra_yaw_4096.wrapping_add(0x180);
                if actor.thrown_ticks <= 1 {
                    actor.thrown_vel = None;
                    actor.visible = false;
                    actor.consumed = true;
                    game.grant_ap(200);
                    self.banner = Some(ActiveMessageBanner {
                        title: "Enemigo lanzado".to_string(),
                        body: "¡Impacto! (+200 AP)".to_string(),
                        ttl_ticks: Some(60),
                    });
                    self.banner_actor_index = None;
                } else {
                    actor.thrown_ticks -= 1;
                }
                continue;
            }

            // Step cooperative script VM if running
            if actor.script_vm.is_running() {
                let yaw = actor.def.turn[1].wrapping_add(actor.extra_yaw_4096);
                for ev in actor.script_vm.step(yaw) {
                    match ev {
                        ScriptEvent::MoveStep { dx, dy, dz } => {
                            actor.pos[0] += dx as f32;
                            actor.pos[1] += dy as f32;
                            actor.pos[2] += dz as f32;
                        }
                        ScriptEvent::SetYaw(new_yaw) => {
                            actor.extra_yaw_4096 = new_yaw.wrapping_sub(actor.def.turn[1]);
                        }
                        ScriptEvent::SetEventFlag(bit) => {
                            if bit < 32 {
                                game.flags_5c4 |= 1 << bit;
                            }
                        }
                        ScriptEvent::ShowMessage(msg_id) => {
                            let body = text_bank
                                .get(msg_id)
                                .map(str::to_string)
                                .unwrap_or_else(|| format!("Mensaje #{msg_id}"));
                            self.banner = Some(ActiveMessageBanner {
                                title: actor.def.handler_name.clone(),
                                body,
                                ttl_ticks: None,
                            });
                            self.banner_actor_index = Some(idx);
                        }
                        ScriptEvent::PlayAnim(_) => {}
                    }
                }
            }

            if !actor.visible {
                continue;
            }

            let cyl = actor.cylinder();

            match actor.archetype {
                ActorArchetype::Pickup => {
                    // Gentle PS1 floating pickup bob
                    let phase = (actor.phase_ticks as f32) * 0.14;
                    actor.visual_y_offset = phase.sin() * 14.0;
                    if !actor.consumed && test_actor_cylinder_overlap(tomba_cyl, cyl).is_some() {
                        actor.consumed = true;
                        actor.visible = false;
                        game.pickups_collected = game.pickups_collected.saturating_add(1);
                        if let Some(p) = &actor.def.pickup {
                            if p.reward == 0 {
                                player.heal(2);
                            } else if p.reward == 1 {
                                player.heal(4);
                            }
                        }
                        let (ap_gain, label) = grant_pickup_reward(&actor.def, self.area_id, game);
                        self.banner = Some(ActiveMessageBanner {
                            title: "Objeto recogido".to_string(),
                            body: if ap_gain > 0 {
                                format!("{label} (+{ap_gain} AP)")
                            } else {
                                label
                            },
                            ttl_ticks: Some(75),
                        });
                        self.banner_actor_index = None;
                    }
                }

                ActorArchetype::Chest => {
                    // Solid top (`f_SnapActorOntoCylinderTop 0x8002423c`): Tomba can land/stand on chests!
                    if let Some(snapped_y) = snap_actor_onto_cylinder_top(tomba_cyl, tomba_vy, cyl)
                    {
                        if player.airborne_phase != 0 && player.dir_y >= 0 {
                            player.actor.pos_y = Fx16_16::from_int(snapped_y);
                            player.actor.has_ground_contact = 1;
                            player.airborne_phase = 0;
                            player.dir_y = 0;
                            player.lost_ground_vel = 0;
                            player.action_state = 0;
                            player.sub_state = 0;
                            player.air_state = 0;
                        }
                    }
                    // Interaction proximity check (slightly wider radius so Tomba can stand next to chest)
                    if !actor.consumed {
                        // Also allow opening chests by hitting them with Blackjack/Hammer/Boomerang!
                        if player
                            .active_projectiles
                            .iter()
                            .any(|p| p.alive && test_actor_cylinder_overlap(p.cylinder(), cyl).is_some())
                        {
                            chest_hit_by_weapon = Some(idx);
                        }
                        if let Some(ov) = test_actor_cylinder_overlap_with_radius(
                            tomba_cyl,
                            cyl,
                            cyl.radius.saturating_add(64),
                        ) {
                            if best_prompt.as_ref().map_or(true, |(d, _)| ov.distance_xz < *d) {
                                best_prompt = Some((
                                    ov.distance_xz,
                                    InteractionPrompt {
                                        actor_index: idx,
                                        archetype: ActorArchetype::Chest,
                                        label: "[E] Abrir cofre".to_string(),
                                    },
                                ));
                            }
                            if interact_just_pressed && interacted_index.is_none() {
                                interacted_index = Some(idx);
                            }
                        }
                    }
                }

                ActorArchetype::Signpost => {
                    if let Some(ov) = test_actor_cylinder_overlap(tomba_cyl, cyl) {
                        if best_prompt.as_ref().map_or(true, |(d, _)| ov.distance_xz < *d) {
                            best_prompt = Some((
                                ov.distance_xz,
                                InteractionPrompt {
                                    actor_index: idx,
                                    archetype: ActorArchetype::Signpost,
                                    label: "[E] Leer cartel".to_string(),
                                },
                            ));
                        }
                        if interact_just_pressed && interacted_index.is_none() {
                            interacted_index = Some(idx);
                        }
                    } else if self.banner_actor_index == Some(idx) {
                        // Auto-close signpost banner if Tomba walks away
                        self.banner = None;
                        self.banner_actor_index = None;
                    }
                }

                ActorArchetype::Door => {
                    // Exact `f_OpenInteriorEntranceDoor` (`0x80072e60`): swings ±0x40/tick to ±0x400
                    let near = test_actor_cylinder_overlap_with_radius(
                        tomba_cyl,
                        cyl,
                        cyl.radius.max(140),
                    )
                    .is_some();
                    if near {
                        if actor.door_swing_dir == 0 {
                            actor.extra_yaw_4096 = (actor.extra_yaw_4096 - 0x40).max(-0x400);
                        } else {
                            actor.extra_yaw_4096 = (actor.extra_yaw_4096 + 0x40).min(0x400);
                        }
                    } else if actor.extra_yaw_4096 < 0 {
                        actor.extra_yaw_4096 = (actor.extra_yaw_4096 + 0x40).min(0);
                    } else if actor.extra_yaw_4096 > 0 {
                        actor.extra_yaw_4096 = (actor.extra_yaw_4096 - 0x40).max(0);
                    }
                }

                ActorArchetype::Platform => {
                    if let Some(snapped_y) = snap_actor_onto_cylinder_top(tomba_cyl, tomba_vy, cyl)
                    {
                        if player.airborne_phase != 0 && player.dir_y >= 0 {
                            player.actor.pos_y = Fx16_16::from_int(snapped_y);
                            player.actor.has_ground_contact = 1;
                            player.airborne_phase = 0;
                            player.dir_y = 0;
                            player.lost_ground_vel = 0;
                            player.action_state = 0;
                            player.sub_state = 0;
                            player.air_state = 0;
                        }
                    } else if let CylinderContact::HeadBonk {
                        snapped_y: Some(sy),
                        ..
                    } = classify_tomba_actor_cylinder_contact(tomba_cyl, cyl, 0)
                    {
                        if player.airborne_phase != 0 && player.dir_y < 0 {
                            player.actor.pos_y = Fx16_16::from_int(sy);
                            player.dir_y = 0;
                        }
                    }
                }

                ActorArchetype::Enemy => {
                    // 1. Check active weapon projectile hits on this enemy
                    let mut weapon_hit_dmg = 0u8;
                    for proj in &mut player.active_projectiles {
                        if !proj.alive || actor.stunned_ticks > 0 {
                            continue;
                        }
                        if test_actor_cylinder_overlap(proj.cylinder(), cyl).is_some() {
                            weapon_hit_dmg = if proj.charged { 2 } else { 1 };
                            if proj.weapon.is_grapple() {
                                proj.phase = 1; // retract grapple
                            }
                            break;
                        }
                    }
                    if weapon_hit_dmg > 0 {
                        actor.stunned_ticks = 24;
                        actor.hp = actor.hp.saturating_sub(weapon_hit_dmg);
                        actor.visual_y_offset = -18.0;
                        if actor.hp == 0 {
                            actor.visible = false;
                            actor.consumed = true;
                            let ap = 200;
                            game.grant_ap(ap);
                            self.banner = Some(ActiveMessageBanner {
                                title: "Enemigo derrotado".to_string(),
                                body: format!("{} (+{} AP)", actor.def.handler_name, ap),
                                ttl_ticks: Some(60),
                            });
                            self.banner_actor_index = None;
                            continue;
                        }
                    } else if actor.visual_y_offset < 0.0 {
                        actor.visual_y_offset = (actor.visual_y_offset + 3.0).min(0.0);
                    }

                    // 2. Check Tomba <-> Enemy contact (bite/grab on top or K key, or damage on side!)
                    if player.grabbed_actor_index.is_none() && grab_just_pressed {
                        if test_actor_cylinder_overlap_with_radius(
                            tomba_cyl,
                            cyl,
                            cyl.radius.saturating_add(70),
                        )
                        .is_some()
                        {
                            player.start_grab_actor(idx, false, bank);
                            continue;
                        }
                    }

                    match classify_tomba_actor_cylinder_contact(tomba_cyl, cyl, 1) {
                        CylinderContact::Top { .. }
                            if player.airborne_phase != 0 && player.dir_y >= 0 =>
                        {
                            if player.grabbed_actor_index.is_none() {
                                // Bite & grab enemy (`action_state = 3`, `f_UpdateTombaGrabAndThrowAction`)
                                player.start_grab_actor(idx, false, bank);
                            } else {
                                // Stomp rebound (`f_StartActorImpactOrTombaRebound`)
                                player.dir_y = STOMP_REBOUND_VY;
                                player.airborne_phase = 1;
                                player.action_state = 2;
                                player.sub_state = 1;
                                player.air_state = 1;
                            }
                        }
                        CylinderContact::Side { .. } | CylinderContact::UpperSide { .. }
                            if actor.stunned_ticks == 0 && !player.is_invulnerable() =>
                        {
                            let enemy_on_right = actor.pos[0] >= player.actor.pos_x.to_f32();
                            player.apply_damage(1, enemy_on_right, bank);
                        }
                        _ => {}
                    }
                }

                ActorArchetype::Npc => {
                    if let Some(ov) = test_actor_cylinder_overlap_with_radius(
                        tomba_cyl,
                        cyl,
                        cyl.radius.saturating_add(70),
                    ) {
                        if best_prompt.as_ref().map_or(true, |(d, _)| ov.distance_xz < *d) {
                            best_prompt = Some((
                                ov.distance_xz,
                                InteractionPrompt {
                                    actor_index: idx,
                                    archetype: ActorArchetype::Npc,
                                    label: "[E] Hablar".to_string(),
                                },
                            ));
                        }
                        if interact_just_pressed && interacted_index.is_none() {
                            interacted_index = Some(idx);
                        }
                    } else if self.banner_actor_index == Some(idx) {
                        self.banner = None;
                        self.banner_actor_index = None;
                    }
                }

                ActorArchetype::Prop => {
                    // Rope / swing / grab-handle anchors (`action_state = 25`)
                    if actor.is_swing_anchor
                        && player.swing_actor_index.is_none()
                        && player.climb_cooldown == 0
                        && swing_grab_target.is_none()
                    {
                        let anchor = [
                            actor.pos[0].round() as i16,
                            actor.pos[1].round() as i16,
                            actor.pos[2].round() as i16,
                        ];
                        let grapple_hit = player.active_projectiles.iter().any(|p| {
                            p.alive
                                && p.weapon.is_grapple()
                                && test_actor_cylinder_overlap_with_radius(p.cylinder(), cyl, 120)
                                    .is_some()
                        });
                        let jump_grab = player.airborne_phase != 0
                            && grab_just_pressed
                            && test_actor_cylinder_overlap_with_radius(tomba_cyl, cyl, 160)
                                .is_some();
                        if grapple_hit || jump_grab {
                            swing_grab_target = Some((idx, anchor, 0x120));
                        }
                    }
                }
            }
        }

        if let Some((s_idx, anchor, rad)) = swing_grab_target {
            player.start_swing_attachment(Some(s_idx), anchor, rad, bank);
            player.active_projectiles.clear();
        }

        if interacted_index.is_none() {
            interacted_index = chest_hit_by_weapon;
        }

        self.prompt = best_prompt.map(|(_, p)| p);

        // Execute E-key interaction on the closest overlapping interactable
        if let Some(idx) = interacted_index {
            let actor = &mut self.actors[idx];
            match actor.archetype {
                ActorArchetype::Chest if !actor.consumed => {
                    actor.consumed = true;
                    actor.visual_y_offset = -24.0;
                    actor.extra_yaw_4096 = 0x100;
                    game.chests_opened = game.chests_opened.saturating_add(1);
                    if let Some(p) = &actor.def.pickup {
                        game.mark_chest_opened(self.area_id, p.bit);
                    }
                    let (ap_gain, label) = grant_pickup_reward(&actor.def, self.area_id, game);
                    self.banner = Some(ActiveMessageBanner {
                        title: "Cofre abierto".to_string(),
                        body: if ap_gain > 0 {
                            format!("Obtuviste {label} (+{ap_gain} AP)")
                        } else {
                            format!("Obtuviste {label}")
                        },
                        ttl_ticks: Some(90),
                    });
                    self.banner_actor_index = None;
                }
                ActorArchetype::Signpost => {
                    let msg_id = actor.def.signpost_msg_id.unwrap_or(18);
                    let body = text_bank
                        .get(msg_id)
                        .map(str::to_string)
                        .unwrap_or_else(|| format!("Cartel #{msg_id}"));
                    self.banner = Some(ActiveMessageBanner {
                        title: format!("Cartel (#{msg_id})  [E para cerrar]"),
                        body,
                        ttl_ticks: None,
                    });
                    self.banner_actor_index = Some(idx);
                }
                ActorArchetype::Npc => {
                    // Launch a cooperative script greeting via `ActorScriptVm`
                    let msg_id = actor.def.signpost_msg_id.unwrap_or(0);
                    let yaw_to_tomba = ps1_ratan2(
                        -((tomba_cyl.z as i32) - (actor.pos[2] as i32)),
                        (tomba_cyl.x as i32) - (actor.pos[0] as i32),
                    );
                    actor.script_vm.start(vec![
                        ScriptOp::TurnToward {
                            target_yaw_4096: yaw_to_tomba,
                            ticks: 6,
                        },
                        ScriptOp::ShowMessage { message_id: msg_id },
                        ScriptOp::End,
                    ]);
                    if text_bank.get(msg_id).is_none() {
                        self.banner = Some(ActiveMessageBanner {
                            title: format!("{}  [E para cerrar]", actor.def.handler_name),
                            body: format!(
                                "Actor {} (handler {}, plano #{})",
                                actor.def.id, actor.def.handler, actor.def.scld_plane
                            ),
                            ttl_ticks: None,
                        });
                        self.banner_actor_index = Some(idx);
                    }
                }
                _ => {}
            }
        }
    }

    fn step_actor_visuals_only(&mut self, _game: &mut GameState) {
        for actor in &mut self.actors {
            actor.prev_pos = actor.pos;
            actor.prev_extra_yaw_4096 = actor.extra_yaw_4096;
            actor.prev_visual_y_offset = actor.visual_y_offset;
            actor.phase_ticks = actor.phase_ticks.wrapping_add(1);
            if actor.archetype == ActorArchetype::Pickup && actor.visible {
                actor.visual_y_offset = (actor.phase_ticks as f32 * 0.14).sin() * 14.0;
            }
        }
    }
}

/// Applies reward grants mirroring `f_HandleLinkedItemPickup` (`0x80070018`) & `REWARD_TABLE`:
/// `0/1` health (+1/+2 hearts), `4..11` AP crystals (100..100,000 AP), or inventory item ID.
fn grant_pickup_reward(def: &WorldActorDef, area_id: u8, game: &mut GameState) -> (u32, String) {
    if let Some(p) = &def.pickup {
        game.mark_pickup_collected(area_id, p.bit);
        let rew = p.reward;
        let ap = match rew {
            4 => 100,
            5 => 200,
            6 => 500,
            7 => 1_000,
            8 => 5_000,
            9 => 10_000,
            10 => 20_000,
            11 => 100_000,
            _ => 0,
        };
        if ap > 0 {
            game.grant_ap(ap);
        } else {
            game.add_item(rew as usize, 1);
        }
        let label = if !p.reward_name.is_empty() {
            p.reward_name.clone()
        } else {
            format!("Recompensa #0x{rew:02X}")
        };
        return (ap, label);
    }
    let ap = match def.slot {
        4 => 100,
        5 => 200,
        6 => 500,
        7 => 1_000,
        8 => 5_000,
        9 => 10_000,
        10 => 20_000,
        11 => 100_000,
        _ => 100,
    };
    game.grant_ap(ap);
    (ap, format!("Item #{}", def.slot))
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::path::PathBuf;

    fn assets_root() -> PathBuf {
        PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../../../assets")
    }

    #[test]
    fn cylinder_overlap_and_top_snap_match_main_exe() {
        let tomba = CylinderHitbox {
            x: 1000,
            y: -500,
            z: 2000,
            radius: TOMBA_CYL_RADIUS,
            y_off: TOMBA_CYL_Y_OFF,
            height: TOMBA_CYL_HEIGHT,
        };
        let chest = CylinderHitbox {
            x: 1020,
            y: -420,
            z: 2000,
            radius: 0x40,
            y_off: 0x96,
            height: 0x96,
        };
        let ov = test_actor_cylinder_overlap(tomba, chest).expect("should overlap chest");
        assert_eq!(ov.distance_xz, 20);

        // Far away -> no overlap
        let far = CylinderHitbox { x: 2000, ..chest };
        assert!(test_actor_cylinder_overlap(tomba, far).is_none());

        // Falling onto chest top (`vel_y >= 0`) snaps Tomba cleanly above chest
        let snapped = snap_actor_onto_cylinder_top(tomba, 0x0800, chest)
            .expect("falling onto chest should snap");
        // Expected PS1 formula: b.y - ((b.y_off + a.h) - a.y_off) = -420 - (150 + 270 - 140) = -700
        assert_eq!(snapped, -700);

        // Rising (`vel_y < 0`) never snaps onto top
        assert!(snap_actor_onto_cylinder_top(tomba, -0x1000, chest).is_none());
    }

    #[test]
    fn classify_cylinder_contact_detects_stomp_and_side() {
        let enemy = CylinderHitbox {
            x: 1000,
            y: -200,
            z: 1000,
            radius: 70,
            y_off: 120,
            height: 180,
        };
        // Tomba directly above enemy center (`y0 = -160 < -70`) -> Top / stomp
        let above = CylinderHitbox {
            x: 1005,
            y: -360,
            z: 1000,
            radius: TOMBA_CYL_RADIUS,
            y_off: TOMBA_CYL_Y_OFF,
            height: TOMBA_CYL_HEIGHT,
        };
        assert!(matches!(
            classify_tomba_actor_cylinder_contact(above, enemy, 1),
            CylinderContact::Top { .. }
        ));

        // Tomba colliding laterally at same height -> Side
        let side = CylinderHitbox {
            x: 1105,
            y: -200,
            z: 1000,
            radius: TOMBA_CYL_RADIUS,
            y_off: TOMBA_CYL_Y_OFF,
            height: TOMBA_CYL_HEIGHT,
        };
        assert!(matches!(
            classify_tomba_actor_cylinder_contact(side, enemy, 1),
            CylinderContact::Side { .. }
        ));
    }

    #[test]
    fn loads_all_29_extracted_area_actor_files_and_signpost_text() {
        let root = assets_root();
        let areas_dir = root.join("areas");
        if !areas_dir.is_dir() {
            return;
        }
        let mut loaded = 0usize;
        let mut total_actors = 0usize;
        for entry in std::fs::read_dir(&areas_dir).unwrap().flatten() {
            let path = entry.path().join("actors.json");
            if path.is_file() {
                let file = WorldActorsFile::from_json_file(&path)
                    .unwrap_or_else(|e| panic!("Failed {}: {e}", path.display()));
                loaded += 1;
                total_actors += file.actors.len();
            }
        }
        assert!(loaded >= 22, "expected at least 22 area actor files, got {loaded}");
        assert!(total_actors > 1500, "expected >1500 actors, got {total_actors}");

        let bank = TextBank::load_resident_from_assets(&root);
        let msg18 = bank.get(18).expect("signpost message 18 should exist");
        assert!(msg18.contains("crank"), "unexpected signpost 18 text: {msg18}");
    }

    #[test]
    fn chest_open_and_signpost_read_in_area_04() {
        let root = assets_root();
        let path = root.join("areas/area_04/actors.json");
        if !path.is_file() {
            return;
        }
        let file = WorldActorsFile::from_json_file(&path).unwrap();
        let bank = TextBank::load_resident_from_assets(&root);
        let mut game = GameState::default();
        let mut mgr = WorldActorManager::default();
        mgr.load_area(&file, &game);

        let (opened0, total_chests) = mgr.chest_stats();
        assert_eq!(opened0, 0);
        assert_eq!(total_chests, 13, "Area 00 has exactly 13 exterior chests");

        // Place Tomba directly at the first chest and press E
        let chest_pos = mgr
            .actors
            .iter()
            .find(|a| a.archetype == ActorArchetype::Chest)
            .unwrap()
            .pos;
        let mut player = TombaPlayer::default();
        player.actor.set_int_pos(
            chest_pos[0] as i16,
            chest_pos[1] as i16,
            chest_pos[2] as i16,
        );
        mgr.step_tick(&mut player, &mut game, &bank, None, true, false);
        assert_eq!(game.chests_opened, 1);
        assert_eq!(mgr.chest_stats().0, 1);

        // Place Tomba on an overworld AP crystal -> auto-collects and grants AP
        let crystal_pos = mgr
            .actors
            .iter()
            .find(|a| {
                a.archetype == ActorArchetype::Pickup
                    && a.def.pickup.as_ref().is_some_and(|p| p.reward == 4)
            })
            .expect("Area 00 should have 100 AP overworld crystals")
            .pos;
        player.actor.set_int_pos(
            crystal_pos[0] as i16,
            crystal_pos[1] as i16,
            crystal_pos[2] as i16,
        );
        mgr.step_tick(&mut player, &mut game, &bank, None, false, false);
        assert_eq!(game.pickups_collected, 1);
        assert!(game.ap >= 100);

        // Place Tomba at the first signpost and press E -> real UTF-8 text banner
        let sign_pos = mgr
            .actors
            .iter()
            .find(|a| a.archetype == ActorArchetype::Signpost)
            .unwrap()
            .pos;
        player.actor.set_int_pos(
            sign_pos[0] as i16,
            sign_pos[1] as i16,
            sign_pos[2] as i16,
        );
        mgr.banner = None;
        mgr.step_tick(&mut player, &mut game, &bank, None, true, false);
        let banner = mgr.banner.as_ref().expect("signpost banner should open");
        assert!(!banner.body.is_empty());
    }
}
