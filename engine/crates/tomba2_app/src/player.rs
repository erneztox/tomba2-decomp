//! Playable Tomba controller, rigged 17-bone skeletal animations, smooth render
//! interpolation, and 2.5D Rail Camera wired into `TombaSet::Player` and `TombaSet::Camera`.

use crate::schedule::{CameraStateRes, ScratchpadRes, ScldSolverRes, TombaSet};
use crate::world_viewer::{ActiveAreaState, AreaChangedEvent, DebugFlyCamera};
use bevy::prelude::*;
use std::collections::HashMap;
use tomba2_core::camera::RailCamera;
use tomba2_core::fixed::{game_to_bevy_xyz, GLTF_UNIT_SCALE};
use tomba2_core::player::{PlayerInput, TombaAnim, TombaPlayer};

/// Verified Tomba standing half-height from actor origin to ground (`f_SetTombaMiniatureForm`: `a[0x62] = 140`).
const TOMBA_FOOT_OFFSET_UNITS: f32 = 140.0;

#[derive(Resource, Default)]
pub struct TombaPlayerRes(pub TombaPlayer);

#[derive(Resource, Default)]
pub struct RailCameraRes(pub RailCamera);

#[derive(Resource, Debug, Clone, Copy, PartialEq, Eq, Default)]
pub enum CameraMode {
    #[default]
    Rail25D,
    DebugFly,
}

#[derive(Resource, Default)]
struct PendingJumpInput {
    pressed: bool,
}

#[derive(Resource)]
struct TombaAnimLibrary {
    graph: Handle<AnimationGraph>,
    nodes: HashMap<TombaAnim, AnimationNodeIndex>,
    current: Option<TombaAnim>,
    attached: bool,
}

#[derive(Component)]
pub struct TombaVisualRoot;

pub struct TombaPlayerPlugin;

impl Plugin for TombaPlayerPlugin {
    fn build(&self, app: &mut App) {
        app.init_resource::<TombaPlayerRes>()
            .init_resource::<RailCameraRes>()
            .init_resource::<CameraMode>()
            .init_resource::<PendingJumpInput>()
            .add_systems(Startup, setup_tomba_player.after(crate::world_viewer::setup_world))
            .add_systems(
                FixedUpdate,
                (
                    step_tomba_player.in_set(TombaSet::Player),
                    step_rail_camera.in_set(TombaSet::Camera),
                ),
            )
            .add_systems(
                Update,
                (
                    capture_player_controls,
                    handle_area_respawn,
                    attach_and_update_tomba_animation,
                    sync_tomba_visual_transform,
                    sync_rail_camera_transform,
                ),
            );
    }
}

fn setup_tomba_player(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    mut graphs: ResMut<Assets<AnimationGraph>>,
    active: Res<ActiveAreaState>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut rail_cam: ResMut<RailCameraRes>,
) {
    // Load all 7 verified 30fps rigged Tomba animation clips into one AnimationGraph
    let clip_files = [
        (TombaAnim::Idle, "shared/tomba/tomba_idle.glb"),
        (TombaAnim::Walk, "shared/tomba/tomba_walk.glb"),
        (TombaAnim::Trot, "shared/tomba/tomba_trot.glb"),
        (TombaAnim::Run, "shared/tomba/tomba_run.glb"),
        (TombaAnim::Jump, "shared/tomba/tomba_jump.glb"),
        (TombaAnim::Fall, "shared/tomba/tomba_fall.glb"),
        (TombaAnim::Skid, "shared/tomba/tomba_skid.glb"),
    ];

    let mut graph = AnimationGraph::new();
    let mut nodes = HashMap::new();
    for (anim, path) in clip_files {
        let clip_handle: Handle<AnimationClip> =
            asset_server.load(GltfAssetLabel::Animation(0).from_asset(path));
        let idx = graph.add_clip(clip_handle, 1.0, graph.root);
        nodes.insert(anim, idx);
    }
    let graph_handle = graphs.add(graph);

    commands.insert_resource(TombaAnimLibrary {
        graph: graph_handle,
        nodes,
        current: None,
        attached: false,
    });

    if let Some(scld) = &active.scld {
        player.0.spawn_on_scld(scld, &mut solver.0);
        rail_cam.0.snap_to_player(&player.0);
    }

    let g = player.0.interpolated_game_pos(1.0);
    let bevy_pos = tomba_bevy_translation(g);

    commands.spawn((
        SceneRoot(asset_server.load("shared/tomba/tomba_idle.glb#Scene0")),
        Transform::from_translation(bevy_pos),
        TombaVisualRoot,
    ));
}

#[inline]
fn tomba_bevy_translation(game_pos: [f32; 3]) -> Vec3 {
    let [bx, by, bz] = game_to_bevy_xyz(game_pos[0], game_pos[1], game_pos[2]);
    // Actor.pos_y tracks ground feet; Tomba's skeleton origin sits +140 PS1 units above feet
    Vec3::new(bx, by + TOMBA_FOOT_OFFSET_UNITS / GLTF_UNIT_SCALE, bz)
}

fn capture_player_controls(
    keys: Res<ButtonInput<KeyCode>>,
    mut pending_jump: ResMut<PendingJumpInput>,
    mut cam_mode: ResMut<CameraMode>,
    mut rail_cam: ResMut<RailCameraRes>,
    mut cam_q: Query<(&Transform, &mut DebugFlyCamera)>,
) {
    if keys.just_pressed(KeyCode::Space) || keys.just_pressed(KeyCode::KeyZ) {
        pending_jump.pressed = true;
    }

    if keys.just_pressed(KeyCode::KeyC) {
        *cam_mode = match *cam_mode {
            CameraMode::Rail25D => {
                // Sync fly camera yaw/pitch from current rail camera orientation
                if let Ok((tf, mut fly)) = cam_q.get_single_mut() {
                    let (yaw, pitch, _) = tf.rotation.to_euler(EulerRot::YXZ);
                    fly.yaw = yaw;
                    fly.pitch = pitch;
                }
                CameraMode::DebugFly
            }
            CameraMode::DebugFly => CameraMode::Rail25D,
        };
    }

    if keys.just_pressed(KeyCode::KeyV) {
        rail_cam.0.side_sign = -rail_cam.0.side_sign;
    }
}

fn handle_area_respawn(
    mut events: EventReader<AreaChangedEvent>,
    active: Res<ActiveAreaState>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut rail_cam: ResMut<RailCameraRes>,
) {
    for _ in events.read() {
        if let Some(scld) = &active.scld {
            player.0.spawn_on_scld(scld, &mut solver.0);
            rail_cam.0.snap_to_player(&player.0);
        }
    }
}

/// Step 1 (`TombaSet::Player` — `MAIN 0x80059d28`): deterministic 30 Hz player simulation.
fn step_tomba_player(
    keys: Res<ButtonInput<KeyCode>>,
    cam_mode: Res<CameraMode>,
    active: Res<ActiveAreaState>,
    mut pending_jump: ResMut<PendingJumpInput>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut scratch: ResMut<ScratchpadRes>,
) {
    let jump_just_pressed = std::mem::take(&mut pending_jump.pressed);

    let Some(scld) = &active.scld else {
        return;
    };

    // Only drive Tomba from keyboard when in 2.5D Play Mode (so WASD flies camera in DebugFly)
    let input = if *cam_mode == CameraMode::Rail25D {
        let right = keys.pressed(KeyCode::KeyD) || keys.pressed(KeyCode::ArrowRight);
        let left = keys.pressed(KeyCode::KeyA) || keys.pressed(KeyCode::ArrowLeft);
        let up = keys.pressed(KeyCode::KeyW) || keys.pressed(KeyCode::ArrowUp);
        let down = keys.pressed(KeyCode::KeyS) || keys.pressed(KeyCode::ArrowDown);
        PlayerInput {
            move_x: (right as i8) - (left as i8),
            move_y: (up as i8) - (down as i8),
            jump_held: keys.pressed(KeyCode::Space) || keys.pressed(KeyCode::KeyZ),
            jump_just_pressed,
            dash_held: keys.pressed(KeyCode::ShiftLeft) || keys.pressed(KeyCode::ShiftRight),
        }
    } else {
        PlayerInput::default()
    };

    player.0.step_tick(input, scld, &mut solver.0);

    // Publish Tomba integer position to scratchpad (`0x1F800160..64`, `MAIN 0x80059d28`)
    scratch.0.tomba_x = player.0.actor.pos_x.int_part();
    scratch.0.tomba_y = player.0.actor.pos_y.int_part();
    scratch.0.tomba_z = player.0.actor.pos_z.int_part();
}

/// Step 9 (`TombaSet::Camera` — `MAIN 0x8006ec44`): deterministic 30 Hz 2.5D rail camera.
fn step_rail_camera(
    player: Res<TombaPlayerRes>,
    mut rail_cam: ResMut<RailCameraRes>,
    mut cam_state: ResMut<CameraStateRes>,
) {
    rail_cam.0.step_tick(&player.0);
    cam_state.0.focus_x = rail_cam.0.focus_x.int_part();
    cam_state.0.focus_y = rail_cam.0.focus_y.int_part();
    cam_state.0.focus_z = rail_cam.0.focus_z.int_part();
}

fn attach_and_update_tomba_animation(
    mut commands: Commands,
    player: Res<TombaPlayerRes>,
    mut lib: ResMut<TombaAnimLibrary>,
    root_q: Query<Entity, With<TombaVisualRoot>>,
    children_q: Query<&Children>,
    mut anim_players: Query<&mut AnimationPlayer>,
) {
    let Ok(root_entity) = root_q.get_single() else {
        return;
    };

    // Find ALL AnimationPlayer entities in TombaVisualRoot's spawned glTF hierarchy.
    // Tomba's skeleton has two root joints (bone_0 upper body + bone_8 pelvis/legs),
    // so bevy_gltf inserts an AnimationPlayer on each animated root node.
    let mut stack = vec![root_entity];
    let mut anim_entities = Vec::new();
    while let Some(e) = stack.pop() {
        if anim_players.get(e).is_ok() {
            anim_entities.push(e);
        }
        if let Ok(ch) = children_q.get(e) {
            for &child in ch.iter() {
                stack.push(child);
            }
        }
    }

    if anim_entities.is_empty() {
        return;
    }

    if !lib.attached {
        for &anim_entity in &anim_entities {
            commands
                .entity(anim_entity)
                .insert(AnimationGraphHandle(lib.graph.clone()));
        }
        lib.attached = true;
        lib.current = None;
    }

    let desired = player.0.anim;
    if lib.current != Some(desired) {
        if let Some(&node_idx) = lib.nodes.get(&desired) {
            for &anim_entity in &anim_entities {
                if let Ok(mut ap) = anim_players.get_mut(anim_entity) {
                    ap.stop_all();
                    let active = ap.play(node_idx);
                    match desired {
                        TombaAnim::Jump | TombaAnim::Skid => {}
                        _ => {
                            active.repeat();
                        }
                    }
                }
            }
            lib.current = Some(desired);
        }
    }
}

/// Smoothly interpolates Tomba's 3D Transform at monitor refresh rate (60/144+ Hz).
fn sync_tomba_visual_transform(
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    mut q: Query<&mut Transform, With<TombaVisualRoot>>,
) {
    let Ok(mut tf) = q.get_single_mut() else {
        return;
    };
    let alpha = fixed_time.overstep_fraction();
    let g = player.0.interpolated_game_pos(alpha);
    tf.translation = tomba_bevy_translation(g);

    // Orient Tomba's +Z forward axis along the active SCLD plane tangent in Bevy space:
    // game tangent (dx, 0, dz) maps to Bevy (dz, 0, dx) via `game_to_bevy_xyz`.
    let sign = player.0.facing_sign as f32;
    let bevy_fwd_x = (player.0.dir_z as f32) * sign;
    let bevy_fwd_z = (player.0.dir_x as f32) * sign;
    if bevy_fwd_x * bevy_fwd_x + bevy_fwd_z * bevy_fwd_z > 1e-4 {
        let yaw = bevy_fwd_x.atan2(bevy_fwd_z);
        tf.rotation = Quat::from_rotation_y(yaw);
    }
}

/// Smoothly updates the 3D camera in `CameraMode::Rail25D`.
fn sync_rail_camera_transform(
    fixed_time: Res<Time<Fixed>>,
    cam_mode: Res<CameraMode>,
    rail_cam: Res<RailCameraRes>,
    mut cam_q: Query<&mut Transform, With<DebugFlyCamera>>,
) {
    if *cam_mode != CameraMode::Rail25D {
        return;
    }
    let Ok(mut tf) = cam_q.get_single_mut() else {
        return;
    };
    let alpha = fixed_time.overstep_fraction();
    let (eye_g, focus_g) = rail_cam.0.interpolated_eye_and_focus(alpha);
    let eye = Vec3::from(game_to_bevy_xyz(eye_g[0], eye_g[1], eye_g[2]));
    let focus = Vec3::from(game_to_bevy_xyz(focus_g[0], focus_g[1], focus_g[2]));
    *tf = Transform::from_translation(eye).looking_at(focus, Vec3::Y);
}
