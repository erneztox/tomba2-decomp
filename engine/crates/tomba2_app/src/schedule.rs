//! Exact Tomba! 2 frame execution schedule mapped to Bevy `SystemSet`s.
//!
//! Ground truth: `GAME.BIN 0x80108B0C` (`func_80108B0C`) and
//! `MAIN.EXE 0x80050a0c` (`f_InitializeResidentRuntimeState`, setting 2 VBlanks = 30 Hz).

use bevy::prelude::*;
use tomba2_core::actor::ActorPools;
use tomba2_core::fixed::SIM_HZ;
use tomba2_core::scld::ScldSolver;
use tomba2_core::state::{CameraState, FrameScratchpad, GameState};

/// Verified 13-stage execution order from `GAME.BIN 0x80108B0C`.
/// Runs deterministically inside `FixedUpdate` at `SIM_HZ` (30 Hz);
/// visual interpolation and GPU rendering run smoothly in `Update`.
#[derive(SystemSet, Debug, Clone, PartialEq, Eq, Hash)]
pub enum TombaSet {
    /// Step 0: `D_1F80017C++`, `GameState.frames++`
    FrameClock,
    /// Step 1: `MAIN 0x80059d28` — Tomba lifecycle, movement, SCLD contact
    Player,
    /// Step 2: `MAIN 0x80069b28` — primary linked actor list (`D_800F2738`)
    WorldActors,
    /// Step 3: `MAIN 0x80026368` — 8 scene controller slots (`0x80100400`)
    SceneControllers,
    /// Step 4: `MAIN 0x8007a904` — world & presentation actor lists (`D_800FB168`, `D_800F2624`)
    PresentationActors,
    /// Step 5: `MAIN 0x80025588` — `f_UpdateGameplayHudAndEventNotifications`
    HudAndEvents,
    /// Step 6: `MAIN 0x8004fe84` — `f_UpdatePopupManager`
    Popups,
    /// Step 7: `MAIN 0x80026c88` — 40 template effect slots (`0x800EC188`)
    Effects,
    /// Step 8: `MAIN 0x80022a80` — per-area overlay dispatch (`D_8009D1D4[area]`)
    AreaOverlay,
    /// Step 9: `MAIN 0x8006ec44` — `f_UpdateCameraController` (`g_CameraState`)
    Camera,
    /// Step 10: `MAIN 0x80050de4` — area ambient / weather / water controller
    Environment,
    /// Step 12: `GAME 0x8010810c` — pause menu toggle & state
    PauseMenu,
    /// Step 13: `MAIN 0x80077d8c` + `0x80075a80` — `f_UpdateAudioSystem`
    Audio,
}

#[derive(Resource, Default)]
pub struct GameStateRes(pub GameState);

#[allow(dead_code)]
#[derive(Resource, Default)]
pub struct CameraStateRes(pub CameraState);

#[derive(Resource, Default)]
pub struct ScratchpadRes(pub FrameScratchpad);

#[allow(dead_code)]
#[derive(Resource, Default)]
pub struct ActorPoolsRes(pub ActorPools);

#[allow(dead_code)]
#[derive(Resource, Default)]
pub struct ScldSolverRes(pub ScldSolver);

pub struct TombaRuntimePlugin;

impl Plugin for TombaRuntimePlugin {
    fn build(&self, app: &mut App) {
        app.insert_resource(Time::<Fixed>::from_hz(SIM_HZ))
            .init_resource::<GameStateRes>()
            .init_resource::<CameraStateRes>()
            .init_resource::<ScratchpadRes>()
            .init_resource::<ActorPoolsRes>()
            .init_resource::<ScldSolverRes>()
            .configure_sets(
                FixedUpdate,
                (
                    TombaSet::FrameClock,
                    TombaSet::Player,
                    TombaSet::WorldActors,
                    TombaSet::SceneControllers,
                    TombaSet::PresentationActors,
                    TombaSet::HudAndEvents,
                    TombaSet::Popups,
                    TombaSet::Effects,
                    TombaSet::AreaOverlay,
                    TombaSet::Camera,
                    TombaSet::Environment,
                    TombaSet::PauseMenu,
                    TombaSet::Audio,
                )
                    .chain(),
            )
            .add_systems(FixedUpdate, tick_frame_clock.in_set(TombaSet::FrameClock));
    }
}

/// Step 0 of `GAME.BIN 0x80108B0C`: advances the deterministic frame counters.
fn tick_frame_clock(
    mut game: ResMut<GameStateRes>,
    mut scratch: ResMut<ScratchpadRes>,
) {
    scratch.0.tick_counter = scratch.0.tick_counter.wrapping_add(1);
    game.0.frames = game.0.frames.wrapping_add(1);
}
