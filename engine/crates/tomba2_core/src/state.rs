//! Verified global runtime state records from `include/game.h` and `decomp/MAIN.c`.
//!
//! These structs map 1:1 to PS1 globals and become Bevy `Resource`s in `tomba2_app`.

use serde::{Deserialize, Serialize};

/// Persistent game state (`D_800BF870` in `include/game.h`).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct GameState {
    /// `+0x000`: current area index
    pub current_area: u8,
    /// `+0x008`: gameplay frame counter (`((GameFrames *)&D_800BF870)->frames++` in `GAME 0x80108B0C`)
    pub frames: u32,
    /// Adventure Points (`src_AP` in `D_800BF870`, granted by `f_GrantPickupAP`)
    pub ap: u32,
    /// Total pickups collected in this session
    pub pickups_collected: u32,
    /// Total chests opened in this session
    pub chests_opened: u32,
    /// `+0x244`: counts of each item (`0x300` entries)
    pub item_counts: Vec<u8>,
    /// `+0x544`: collected-apple / persistent pickup bitfield (`0x80` bytes = 1024 bits)
    pub apple_bits: Vec<u8>,
    /// Persistent opened-chest bitfield (indexed by `(area_id, pickup.bit)`)
    pub chest_bits: Vec<u8>,
    /// `+0x5C4`: global event/state bitflags (`func_8006F02C`)
    pub flags_5c4: i32,
    /// `+0x5D8`: global event/state bitflags (`func_8006F00C`)
    pub flags_5d8: i32,
}

impl Default for GameState {
    fn default() -> Self {
        Self {
            current_area: 0,
            frames: 0,
            ap: 0,
            pickups_collected: 0,
            chests_opened: 0,
            item_counts: vec![0; 0x300],
            apple_bits: vec![0; 0x80],
            chest_bits: vec![0; 0x100],
            flags_5c4: 0,
            flags_5d8: 0,
        }
    }
}

impl GameState {
    /// Checks a persistent bit inside `chest_bits` for `(area_id, bit)`.
    pub fn is_chest_opened(&self, area_id: u8, bit: u16) -> bool {
        let idx = ((area_id as usize) * 64 + (bit as usize)) % (self.chest_bits.len() * 8);
        (self.chest_bits[idx >> 3] & (1 << (idx & 7))) != 0
    }

    /// Marks a persistent chest bit as opened.
    pub fn mark_chest_opened(&mut self, area_id: u8, bit: u16) {
        let idx = ((area_id as usize) * 64 + (bit as usize)) % (self.chest_bits.len() * 8);
        self.chest_bits[idx >> 3] |= 1 << (idx & 7);
    }

    /// Checks a persistent bit inside `apple_bits` for `(area_id, bit)`.
    pub fn is_pickup_collected(&self, area_id: u8, bit: u16) -> bool {
        let idx = ((area_id as usize) * 32 + (bit as usize)) % (self.apple_bits.len() * 8);
        (self.apple_bits[idx >> 3] & (1 << (idx & 7))) != 0
    }

    /// Marks a persistent pickup bit as collected.
    pub fn mark_pickup_collected(&mut self, area_id: u8, bit: u16) {
        let idx = ((area_id as usize) * 32 + (bit as usize)) % (self.apple_bits.len() * 8);
        self.apple_bits[idx >> 3] |= 1 << (idx & 7);
    }

    /// Mirrors `f_GrantPickupAP`: adds AP points to `GameState`.
    pub fn grant_ap(&mut self, amount: u32) {
        self.ap = self.ap.saturating_add(amount);
    }

    /// Mirrors `f_AddInventoryQuantity`: increments item count for `item_id`.
    pub fn add_item(&mut self, item_id: usize, qty: u8) {
        if let Some(slot) = self.item_counts.get_mut(item_id) {
            *slot = slot.saturating_add(qty);
        }
    }
}

/// Camera state (`g_CameraState @ 0x800E8008`, `0x90` bytes, `include/game.h`).
#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct CameraState {
    /// `+0x3A`: focus X in PS1 world units (`f_SetCameraFocusPosition 0x8006cba8`)
    pub focus_x: i16,
    /// `+0x3E`: focus Y in PS1 world units
    pub focus_y: i16,
    /// `+0x42`: focus Z in PS1 world units
    pub focus_z: i16,
    /// `+0x64`: active camera mode (`f_SetCameraMode`)
    pub mode: u8,
    /// `+0x67`: previous camera mode
    pub previous_mode: u8,
}

/// Per-frame shared scratchpad state (`0x1F800000..0x1F8003FF`).
/// Only fields verified across `MAIN.c` and `GAME.c` are represented here.
#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct FrameScratchpad {
    /// `0x1F800136`: pause / freeze level (0 = running, 1 = render only, 2+ = frozen; `GAME 0x80108B0C`)
    pub pause_level: u8,
    /// `0x1F800160`: Tomba integer X published each frame by `sub_80059d28`
    pub tomba_x: i16,
    /// `0x1F800162`: Tomba integer Y published each frame by `sub_80059d28`
    pub tomba_y: i16,
    /// `0x1F800164`: Tomba integer Z published each frame by `sub_80059d28`
    pub tomba_z: i16,
    /// `0x1F800170`: current controller button bitmask
    pub pad_buttons: u16,
    /// `0x1F80017C`: global gameplay tick counter incremented every frame in `GAME 0x80108B0C`
    pub tick_counter: u32,
}
