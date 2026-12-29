//! Verified `Actor` (`0xC0` bytes) and `Tomba2PlayerActor` (`0x184` bytes) records
//! plus the 5-pool actor allocator (`f_InitializeActorPools` / `f_AllocateActor 0x80072ddc`).
//!
//! Ground truth: `include/actor.h` and `include/t2research.h` (indexed in `.zword/tomba2_graph.db`).

use crate::fixed::{Fx16_16, ONE_4096};
use serde::{Deserialize, Serialize};

/// Exact capacities of the five actor pools created by `f_InitializeActorPools`
/// (`0x34`, `0x3A`, `0x2A`, `0x28`, `5` records).
pub const ACTOR_POOL_CAPACITIES: [usize; 5] = [0x34, 0x3A, 0x2A, 0x28, 5];

/// Lifecycle state (`Actor` offset `+0x04`).
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq, Serialize, Deserialize)]
#[repr(u8)]
pub enum ActorLifecycle {
    #[default]
    Init = 0,
    Run = 1,
    Finish = 2,
    Destroy = 3,
}

/// Core 0xC0-byte `Actor` record shared by Tomba, NPCs, pickups, enemies, and effects.
/// Field comments preserve the exact PS1 struct offsets from `include/actor.h`.
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct Actor {
    /// `+0x00`: bit 0 = in use (checked by all list walkers)
    pub flags: u8,
    /// `+0x01`: active state
    pub active: u8,
    /// `+0x02`: actor kind / area variant
    pub kind: u8,
    /// `+0x03`: slot / secondary state-machine switch
    pub mode: u8,
    /// `+0x04`: lifecycle / primary state-machine switch (0 init, 1 run, 3 release)
    pub state: u8,
    /// `+0x05`: subState / player `action_state`
    pub sub_state: u8,
    /// `+0x06`: player `action_phase` / pickup `special_phase`
    pub action_phase: u8,
    /// `+0x07`: player `action_subphase` / pickup `effect_phase`
    pub action_subphase: u8,
    /// `+0x08`: animation part frame
    pub part_frame: u8,
    /// `+0x09`: model part count
    pub part_count: u8,
    /// `+0x0B`: render kind / render-mode mask
    pub render_kind: u8,
    /// `+0x0C`: pool / allocation class (6 = transient effect)
    pub alloc_class: u8,
    /// `+0x0D`: render mode
    pub render_mode: u8,
    /// `+0x28`: object flags
    pub object_flags: u8,
    /// `+0x29`: ground contact flag (`has_ground_contact`)
    pub has_ground_contact: u8,
    /// `+0x2A`: current 1-based SCLD collision plane index (`0` = unassigned)
    pub scld_plane: u8,
    /// `+0x2B`: skip flag for list walkers
    pub skip_tick: u8,
    /// `+0x2C..+0x2F`: X position (16.16 fixed-point, integer at `+0x2E`)
    pub pos_x: Fx16_16,
    /// `+0x30..+0x33`: Y position (16.16 fixed-point, integer at `+0x32`, PS1 Y-down)
    pub pos_y: Fx16_16,
    /// `+0x34..+0x37`: Z position (16.16 fixed-point, integer at `+0x36`)
    pub pos_z: Fx16_16,
    /// `+0xB8..+0xBC`: model scale (4096 = 1.0)
    pub scale_x: i16,
    pub scale_y: i16,
    pub scale_z: i16,
}

impl Default for Actor {
    fn default() -> Self {
        Self {
            flags: 0,
            active: 0,
            kind: 0,
            mode: 0,
            state: 0,
            sub_state: 0,
            action_phase: 0,
            action_subphase: 0,
            part_frame: 0,
            part_count: 0,
            render_kind: 0,
            alloc_class: 0,
            render_mode: 0,
            object_flags: 0,
            has_ground_contact: 0,
            scld_plane: 0,
            skip_tick: 0,
            pos_x: Fx16_16::ZERO,
            pos_y: Fx16_16::ZERO,
            pos_z: Fx16_16::ZERO,
            scale_x: ONE_4096,
            scale_y: ONE_4096,
            scale_z: ONE_4096,
        }
    }
}

impl Actor {
    #[inline]
    pub fn is_in_use(&self) -> bool {
        (self.flags & 1) != 0
    }

    #[inline]
    pub fn set_int_pos(&mut self, x: i16, y: i16, z: i16) {
        self.pos_x = Fx16_16::from_int(x);
        self.pos_y = Fx16_16::from_int(y);
        self.pos_z = Fx16_16::from_int(z);
    }
}

/// Player-specific fields past `0xC0` in `Tomba2PlayerActor` (`0x184` bytes total).
/// Ground truth: `include/actor.h` header notes + `include/t2research.h`.
#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct PlayerActorExtra {
    /// `+0x06D`: equipped pants ID
    pub equipped_pants: u8,
    /// `+0x06F`: equipped clothes/suit ID
    pub equipped_clothes: u8,
    /// `+0x140`: movement plane yaw (4096 = 360 deg)
    pub movement_plane_yaw: i16,
    /// `+0x142`: interaction target yaw
    pub interaction_target_yaw: i16,
    /// `+0x147`: facing direction
    pub facing_direction: u8,
    /// `+0x14A`: directional input bitmask
    pub directional_input: u8,
    /// `+0x154`: support turn speed
    pub support_turn_speed: i16,
    /// `+0x164`: support interaction state
    pub support_interaction_state: u8,
    /// `+0x165`: dash active flag
    pub dash_active: u8,
    /// `+0x166`: support motion flags
    pub support_motion_flags: u8,
    /// `+0x167`: action motion state
    pub action_motion_state: u8,
    /// `+0x168`: support motion level
    pub support_motion_level: u8,
    /// `+0x169`: support input flags
    pub support_input_flags: u8,
    /// `+0x16A`: contact action selector
    pub contact_action_selector: u8,
    /// `+0x16E`: current vitality / health
    pub current_health: u16,
    /// `+0x170`: acknowledged health (for HUD sync)
    pub acknowledged_health: u16,
    /// `+0x172`: damage recovery / invulnerability timer
    pub damage_recovery_timer: u16,
    /// `+0x174`: player status flags
    pub status_flags: u16,
    /// `+0x178`: airborne frame counter
    pub airborne_frame_counter: u8,
    /// `+0x179`: bird clothes part state
    pub bird_clothes_part_state: u8,
    /// `+0x17A`: item presentation lock
    pub item_presentation_lock: u8,
    /// `+0x17B`: force action update flag
    pub force_action_update: u8,
    /// `+0x17C`: area action enabled flag
    pub area_action_enabled: u8,
    /// `+0x17E`: appearance and physics bitfield
    pub appearance_and_physics: u16,
}

/// Handle identifying an allocated slot inside one of the 5 actor pools.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Serialize, Deserialize)]
pub struct ActorHandle {
    pub pool: u8,
    pub index: u16,
}

/// The five fixed-capacity actor pools (`f_InitializeActorPools` / `f_AllocateActor 0x80072ddc`
/// / `f_DestroyActor 0x8007a624`).
#[derive(Debug, Clone)]
pub struct ActorPools {
    pools: [Vec<Actor>; 5],
}

impl Default for ActorPools {
    fn default() -> Self {
        Self::new()
    }
}

impl ActorPools {
    pub fn new() -> Self {
        Self {
            pools: ACTOR_POOL_CAPACITIES.map(|cap| vec![Actor::default(); cap]),
        }
    }

    pub fn reset(&mut self) {
        for pool in &mut self.pools {
            for slot in pool.iter_mut() {
                *slot = Actor::default();
            }
        }
    }

    /// Allocates the first free slot (`(flags & 1) == 0`) in `pool_idx`, mirroring `f_AllocateActor`.
    pub fn allocate(&mut self, pool_idx: usize) -> Option<ActorHandle> {
        let pool = self.pools.get_mut(pool_idx)?;
        for (i, actor) in pool.iter_mut().enumerate() {
            if !actor.is_in_use() {
                *actor = Actor::default();
                actor.flags = 1;
                actor.alloc_class = pool_idx as u8;
                return Some(ActorHandle {
                    pool: pool_idx as u8,
                    index: i as u16,
                });
            }
        }
        None
    }

    /// Releases an actor slot (`f_DestroyActor 0x8007a624`).
    pub fn destroy(&mut self, handle: ActorHandle) {
        if let Some(actor) = self.get_mut(handle) {
            actor.flags = 0;
            actor.state = ActorLifecycle::Destroy as u8;
        }
    }

    #[inline]
    pub fn get(&self, handle: ActorHandle) -> Option<&Actor> {
        self.pools.get(handle.pool as usize)?.get(handle.index as usize)
    }

    #[inline]
    pub fn get_mut(&mut self, handle: ActorHandle) -> Option<&mut Actor> {
        self.pools.get_mut(handle.pool as usize)?.get_mut(handle.index as usize)
    }

    pub fn active_count(&self) -> usize {
        self.pools
            .iter()
            .flat_map(|p| p.iter())
            .filter(|a| a.is_in_use())
            .count()
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn pool_capacities_and_lifecycle() {
        let mut pools = ActorPools::new();
        assert_eq!(pools.active_count(), 0);
        let mut handles = Vec::new();
        for _ in 0..ACTOR_POOL_CAPACITIES[4] {
            handles.push(pools.allocate(4).expect("pool 4 has 5 slots"));
        }
        assert!(pools.allocate(4).is_none());
        assert_eq!(pools.active_count(), 5);
        pools.destroy(handles[2]);
        assert_eq!(pools.active_count(), 4);
        let reused = pools.allocate(4).expect("freed slot should be reused");
        assert_eq!(reused, handles[2]);
    }
}
