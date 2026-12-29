//! Playable Tomba controller, 1:1 PS1 skeletal bone pose driver (full 239-clip ANMP bank),
//! live 3D costume & pants GLB swapping (all 11 suits x 3 pants palettes from `TOMBA2.DAT`),
//! real 3D/sprite weapon projectile rendering (all 10 `MAIN.EXE` weapons),
//! 1:1 `MAIN.EXE` + `A00..A0L` per-area camera controller, exact PS1 FOV (`SetGeomScreen`),
//! and camera-relative directional bindings (`f_UpdateTombaCameraRelativeDirectionBindings`).

use crate::manifest::AssetManifest;
use crate::schedule::{CameraStateRes, ScratchpadRes, ScldSolverRes, TombaSet};
use crate::world_viewer::{ActiveAreaState, AreaChangedEvent, DebugFlyCamera};
use bevy::prelude::*;
use std::collections::HashSet;
use tomba2_core::anim::{lerp_ps1_angle, ps1_bone_euler_to_bevy_quat, AnimBank};
use tomba2_core::area_cameras::chunk_label_to_area_id;
use tomba2_core::camera::CameraController;
use tomba2_core::fixed::{game_to_bevy_xyz, GLTF_UNIT_SCALE};
use tomba2_core::player::{PlayerInput, TombaPlayer};
use tomba2_core::weapons::{ClothesKind, WeaponKind};

#[derive(Resource, Default)]
pub struct TombaPlayerRes(pub TombaPlayer);

#[derive(Resource, Default)]
pub struct GameCameraRes(pub CameraController);

#[derive(Resource, Default)]
pub struct TombaAnimBankRes(pub Option<AnimBank>);

#[derive(Resource, Debug, Clone, Copy, PartialEq, Eq, Default)]
pub enum CameraMode {
    #[default]
    GameCamera,
    DebugFly,
}

#[derive(Resource, Default)]
pub struct PendingActionInputs {
    pub jump: bool,
    pub attack: bool,
    pub grab: bool,
    pub grab_for_actors: bool,
    pub special: bool,
}

/// Tracks the currently spawned rigged GLB (`suit_SS_pants_P.glb`) so pressing `3`/`4`
/// swaps Tomba's 3D costume & pants palette live and re-binds all 17 skeleton joints.
#[derive(Resource, Default)]
struct TombaAppearanceTracker {
    suit: ClothesKind,
    pants: u8,
}

/// Cached Bevy entity IDs for `bone_0`..`bone_16` inside `TombaVisualRoot`.
#[derive(Resource, Default)]
struct TombaSkeletonEntities {
    bones: Vec<Option<Entity>>,
    bound: bool,
}

#[derive(Component)]
pub struct TombaVisualRoot;

#[derive(Component)]
struct WeaponVisualEntity {
    projectile_id: u64,
    weapon: WeaponKind,
    is_billboard: bool,
}

pub struct TombaPlayerPlugin;

impl Plugin for TombaPlayerPlugin {
    fn build(&self, app: &mut App) {
        app.init_resource::<TombaPlayerRes>()
            .init_resource::<GameCameraRes>()
            .init_resource::<TombaAnimBankRes>()
            .init_resource::<CameraMode>()
            .init_resource::<PendingActionInputs>()
            .init_resource::<TombaAppearanceTracker>()
            .init_resource::<TombaSkeletonEntities>()
            .add_systems(Startup, setup_tomba_player.after(crate::world_viewer::setup_world))
            .add_systems(
                FixedUpdate,
                (
                    step_tomba_player.in_set(TombaSet::Player),
                    step_game_camera.in_set(TombaSet::Camera),
                ),
            )
            .add_systems(
                Update,
                (
                    capture_player_controls,
                    handle_area_respawn,
                    sync_tomba_costume_mesh,
                    bind_tomba_skeleton_entities,
                    sync_tomba_visual_transform,
                    sync_tomba_skeletal_bones,
                    sync_weapon_visual_entities,
                    draw_weapon_tethers_and_auras,
                    sync_game_camera_transform,
                )
                    .chain(),
            );
    }
}

fn spawn_tomba_rigged_scene(
    commands: &mut Commands,
    asset_server: &AssetServer,
    manifest: &AssetManifest,
    suit: ClothesKind,
    pants: u8,
    bevy_pos: Vec3,
    bevy_rot: Quat,
) {
    let rel = suit.rigged_glb_path(pants);
    let scene_rel = if manifest.assets_root.join(&rel).is_file() {
        format!("{rel}#Scene0")
    } else {
        "shared/tomba/tomba.glb#Scene0".to_string()
    };
    commands.spawn((
        SceneRoot(asset_server.load(scene_rel)),
        Transform::from_translation(bevy_pos).with_rotation(bevy_rot),
        Visibility::Inherited,
        TombaVisualRoot,
    ));
}

fn setup_tomba_player(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    manifest: Res<AssetManifest>,
    active: Res<ActiveAreaState>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut game_cam: ResMut<GameCameraRes>,
    mut bank_res: ResMut<TombaAnimBankRes>,
    mut tracker: ResMut<TombaAppearanceTracker>,
    mut cam_proj_q: Query<&mut Projection, With<DebugFlyCamera>>,
) {
    let anims_path = manifest.assets_root.join("shared/tomba/tomba_anims.json");
    match AnimBank::from_json_file(&anims_path) {
        Ok(bank) => {
            info!(
                "Loaded Tomba ANMP bank: {} bones, {} poses, {} clips",
                bank.bone_count,
                bank.poses.len(),
                bank.clips.len()
            );
            bank_res.0 = Some(bank);
        }
        Err(err) => {
            warn!("Failed loading Tomba animation bank: {err}");
        }
    }

    let (area_id, _purified) = chunk_label_to_area_id(&active.chunk_label);
    if let Some(scld) = &active.scld {
        player.0.spawn_on_scld(scld, &mut solver.0, bank_res.0.as_ref());
        game_cam.0.init_for_area(area_id, &player.0);
    }

    if let Ok(mut proj) = cam_proj_q.get_single_mut() {
        if let Projection::Perspective(ref mut persp) = *proj {
            persp.fov = game_cam.0.fov_y_radians();
        }
    }

    let g = player.0.interpolated_game_pos(1.0);
    let bevy_pos = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));
    tracker.suit = player.0.equipped_clothes;
    tracker.pants = player.0.extra.equipped_pants;

    spawn_tomba_rigged_scene(
        &mut commands,
        &asset_server,
        &manifest,
        tracker.suit,
        tracker.pants,
        bevy_pos,
        Quat::IDENTITY,
    );
}

fn capture_player_controls(
    keys: Res<ButtonInput<KeyCode>>,
    mouse: Res<ButtonInput<MouseButton>>,
    mut pending: ResMut<PendingActionInputs>,
    mut cam_mode: ResMut<CameraMode>,
    mut player: ResMut<TombaPlayerRes>,
    mut game_cam: ResMut<GameCameraRes>,
    mut cam_q: Query<(&Transform, &mut DebugFlyCamera)>,
) {
    if *cam_mode == CameraMode::GameCamera {
        if keys.just_pressed(KeyCode::Space) || keys.just_pressed(KeyCode::KeyZ) {
            pending.jump = true;
        }
        if keys.just_pressed(KeyCode::KeyJ)
            || keys.just_pressed(KeyCode::KeyX)
            || mouse.just_pressed(MouseButton::Left)
        {
            pending.attack = true;
        }
        if keys.just_pressed(KeyCode::KeyK) || keys.just_pressed(KeyCode::KeyF) {
            pending.grab = true;
            pending.grab_for_actors = true;
        }
        if keys.just_pressed(KeyCode::KeyR) {
            pending.special = true;
        }
    }

    // Live equipment hotkeys: 1/2 = 10 official weapons, 3 = 11 official suits, 4 = 3 official pants
    if keys.just_pressed(KeyCode::Digit1) {
        let w = player.0.equipped_weapon.prev();
        player.0.set_weapon(w);
    }
    if keys.just_pressed(KeyCode::Digit2) {
        let w = player.0.equipped_weapon.next();
        player.0.set_weapon(w);
    }
    if keys.just_pressed(KeyCode::Digit3) {
        let c = if keys.pressed(KeyCode::ShiftLeft) || keys.pressed(KeyCode::ShiftRight) {
            player.0.equipped_clothes.prev()
        } else {
            player.0.equipped_clothes.next()
        };
        player.0.set_clothes(c);
    }
    if keys.just_pressed(KeyCode::Digit4) {
        let next_tier = (player.0.extra.equipped_pants + 1) % 3;
        player.0.set_pants(next_tier);
    }

    if keys.just_pressed(KeyCode::KeyC) {
        *cam_mode = match *cam_mode {
            CameraMode::GameCamera => {
                if let Ok((tf, mut fly)) = cam_q.get_single_mut() {
                    let (yaw, pitch, _) = tf.rotation.to_euler(EulerRot::YXZ);
                    fly.yaw = yaw;
                    fly.pitch = pitch;
                }
                CameraMode::DebugFly
            }
            CameraMode::DebugFly => CameraMode::GameCamera,
        };
    }

    if keys.just_pressed(KeyCode::KeyV) {
        game_cam.0.camera_up_mode = (game_cam.0.camera_up_mode + 1) % 3;
    }
}

fn handle_area_respawn(
    mut events: EventReader<AreaChangedEvent>,
    active: Res<ActiveAreaState>,
    bank_res: Res<TombaAnimBankRes>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut game_cam: ResMut<GameCameraRes>,
    mut cam_proj_q: Query<&mut Projection, With<DebugFlyCamera>>,
) {
    for _ in events.read() {
        let prev_weapon = player.0.equipped_weapon;
        let prev_clothes = player.0.equipped_clothes;
        let prev_pants = player.0.extra.equipped_pants;
        let prev_hp = player.0.extra.current_health;

        let (area_id, _purified) = chunk_label_to_area_id(&active.chunk_label);
        if let Some(scld) = &active.scld {
            player.0.spawn_on_scld(scld, &mut solver.0, bank_res.0.as_ref());
            player.0.set_weapon(prev_weapon);
            player.0.set_clothes(prev_clothes);
            player.0.set_pants(prev_pants);
            player.0.extra.current_health = prev_hp;
            game_cam.0.init_for_area(area_id, &player.0);
        }
        if let Ok(mut proj) = cam_proj_q.get_single_mut() {
            if let Projection::Perspective(ref mut persp) = *proj {
                persp.fov = game_cam.0.fov_y_radians();
            }
        }
    }
}

/// Hot-swaps Tomba's rigged 3D `.glb` mesh in real time whenever suit (`3`) or pants (`4`) changes!
fn sync_tomba_costume_mesh(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    manifest: Res<AssetManifest>,
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    mut tracker: ResMut<TombaAppearanceTracker>,
    mut skel: ResMut<TombaSkeletonEntities>,
    existing_q: Query<Entity, With<TombaVisualRoot>>,
) {
    let want_suit = player.0.equipped_clothes;
    let want_pants = player.0.extra.equipped_pants.min(2);
    if tracker.suit == want_suit && tracker.pants == want_pants {
        return;
    }

    for e in &existing_q {
        commands.entity(e).despawn_recursive();
    }
    skel.bones.clear();
    skel.bound = false;
    tracker.suit = want_suit;
    tracker.pants = want_pants;

    let alpha = fixed_time.overstep_fraction();
    let g = player.0.interpolated_game_pos(alpha);
    let bevy_pos = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));
    let (bevy_yaw, bevy_pitch) = player.0.interpolated_bevy_yaw_pitch(alpha);
    let bevy_rot = Quat::from_rotation_y(bevy_yaw) * Quat::from_rotation_x(bevy_pitch);

    spawn_tomba_rigged_scene(
        &mut commands,
        &asset_server,
        &manifest,
        want_suit,
        want_pants,
        bevy_pos,
        bevy_rot,
    );
}

/// Step 1 (`TombaSet::Player` — `MAIN 0x80058918`): deterministic 30 Hz player simulation.
fn step_tomba_player(
    keys: Res<ButtonInput<KeyCode>>,
    mouse: Res<ButtonInput<MouseButton>>,
    cam_mode: Res<CameraMode>,
    active: Res<ActiveAreaState>,
    bank_res: Res<TombaAnimBankRes>,
    game_cam: Res<GameCameraRes>,
    mut pending: ResMut<PendingActionInputs>,
    mut solver: ResMut<ScldSolverRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut scratch: ResMut<ScratchpadRes>,
) {
    let jump_just_pressed = std::mem::take(&mut pending.jump);
    let attack_just_pressed = std::mem::take(&mut pending.attack);
    let grab_just_pressed = std::mem::take(&mut pending.grab);
    let special_just_pressed = std::mem::take(&mut pending.special);

    let Some(scld) = &active.scld else {
        return;
    };

    let input = if *cam_mode == CameraMode::GameCamera {
        let right = keys.pressed(KeyCode::KeyD) || keys.pressed(KeyCode::ArrowRight);
        let left = keys.pressed(KeyCode::KeyA) || keys.pressed(KeyCode::ArrowLeft);
        let up = keys.pressed(KeyCode::KeyW) || keys.pressed(KeyCode::ArrowUp);
        let down = keys.pressed(KeyCode::KeyS) || keys.pressed(KeyCode::ArrowDown);
        let raw_x = (right as i8) - (left as i8);
        let move_x = if game_cam.0.screen_right_is_plane_positive(player.0.plane_yaw_4096) {
            raw_x
        } else {
            -raw_x
        };
        let attack_held = keys.pressed(KeyCode::KeyJ)
            || keys.pressed(KeyCode::KeyX)
            || mouse.pressed(MouseButton::Left);
        PlayerInput {
            move_x,
            move_y: (up as i8) - (down as i8),
            jump_held: keys.pressed(KeyCode::Space) || keys.pressed(KeyCode::KeyZ),
            jump_just_pressed,
            dash_held: keys.pressed(KeyCode::ShiftLeft) || keys.pressed(KeyCode::ShiftRight),
            attack_held,
            attack_just_pressed,
            grab_just_pressed,
            special_just_pressed,
        }
    } else {
        PlayerInput::default()
    };

    player.0.step_tick(input, scld, &mut solver.0, bank_res.0.as_ref());

    scratch.0.tomba_x = player.0.actor.pos_x.int_part();
    scratch.0.tomba_y = player.0.actor.pos_y.int_part();
    scratch.0.tomba_z = player.0.actor.pos_z.int_part();
}

/// Step 9 (`TombaSet::Camera` — `MAIN 0x8006ec44` + `D_800A4AA0[area_id]`):
/// deterministic 30 Hz camera controller with all 22 per-area scripts.
fn step_game_camera(
    player: Res<TombaPlayerRes>,
    mut game_cam: ResMut<GameCameraRes>,
    mut cam_state: ResMut<CameraStateRes>,
) {
    game_cam.0.step_tick(&player.0);
    cam_state.0.focus_x = game_cam.0.focus_x.int_part();
    cam_state.0.focus_y = game_cam.0.focus_y.int_part();
    cam_state.0.focus_z = game_cam.0.focus_z.int_part();
}

/// Locates `bone_0`..`bone_16` once the rigged Tomba `.glb` scene finishes spawning,
/// and immediately applies Tomba's current pose so mesh swaps have zero T-pose flash!
fn bind_tomba_skeleton_entities(
    bank_res: Res<TombaAnimBankRes>,
    player: Res<TombaPlayerRes>,
    mut skel: ResMut<TombaSkeletonEntities>,
    root_q: Query<Entity, With<TombaVisualRoot>>,
    children_q: Query<&Children>,
    names_q: Query<&Name>,
    mut tf_q: Query<&mut Transform>,
) {
    if skel.bound {
        return;
    }
    let Some(bank) = &bank_res.0 else {
        return;
    };
    let Ok(root_entity) = root_q.get_single() else {
        return;
    };

    let mut bones = vec![None; bank.bone_count];
    let mut found = 0usize;
    let mut stack = vec![root_entity];
    while let Some(e) = stack.pop() {
        if let Ok(name) = names_q.get(e) {
            if let Some(rest) = name.as_str().strip_prefix("bone_") {
                if let Ok(idx) = rest.parse::<usize>() {
                    if idx < bones.len() && bones[idx].is_none() {
                        bones[idx] = Some(e);
                        found += 1;
                    }
                }
            }
        }
        if let Ok(ch) = children_q.get(e) {
            for &child in ch.iter() {
                stack.push(child);
            }
        }
    }

    if found == bank.bone_count {
        skel.bones = bones;
        skel.bound = true;
        apply_skeletal_pose_to_bones(bank, &skel, &player.0, 1.0, &mut tf_q);
    }
}

fn apply_skeletal_pose_to_bones(
    bank: &AnimBank,
    skel: &TombaSkeletonEntities,
    player: &TombaPlayer,
    alpha: f32,
    tf_q: &mut Query<&mut Transform>,
) {
    let anim = &player.anim;
    let lerp_i16 = |a: i16, b: i16| (a as f32) + ((b as f32) - (a as f32)) * alpha;
    let rx_game = lerp_i16(anim.prev.root[0], anim.curr.root[0]);
    let ry_game = lerp_i16(anim.prev.root[1], anim.curr.root[1]);
    let rz_game = lerp_i16(anim.prev.root[2], anim.curr.root[2]);
    let root_bevy = Vec3::from(game_to_bevy_xyz(rx_game, ry_game, rz_game));

    for (i, bone_def) in bank.bones.iter().enumerate() {
        let Some(Some(entity)) = skel.bones.get(i) else {
            continue;
        };
        let Ok(mut tf) = tf_q.get_mut(*entity) else {
            continue;
        };

        let pivot_bevy = Vec3::new(
            bone_def.z as f32 / GLTF_UNIT_SCALE,
            -(bone_def.y as f32) / GLTF_UNIT_SCALE,
            bone_def.x as f32 / GLTF_UNIT_SCALE,
        );
        tf.translation = if bone_def.parent < 0 {
            pivot_bevy + root_bevy
        } else {
            pivot_bevy
        };

        if i < anim.curr.limbs.len() && i < anim.prev.limbs.len() {
            let p = anim.prev.limbs[i];
            let c = anim.curr.limbs[i];
            let a_rx = lerp_ps1_angle(p[0], c[0], alpha);
            let a_ry = lerp_ps1_angle(p[1], c[1], alpha);
            let a_rz = lerp_ps1_angle(p[2], c[2], alpha);
            let q = ps1_bone_euler_to_bevy_quat(a_rx, a_ry, a_rz);
            tf.rotation = Quat::from_xyzw(q[0], q[1], q[2], q[3]);
        }

        if i < anim.curr.scales.len() {
            let s = anim.curr.scales[i];
            tf.scale = Vec3::new(
                s[2] as f32 / 4096.0,
                s[1] as f32 / 4096.0,
                s[0] as f32 / 4096.0,
            );
        }
    }
}

/// Smoothly interpolates Tomba's 3D world Transform & invulnerability blink at monitor refresh rate.
fn sync_tomba_visual_transform(
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    mut q: Query<(&mut Transform, &mut Visibility), With<TombaVisualRoot>>,
) {
    let Ok((mut tf, mut vis)) = q.get_single_mut() else {
        return;
    };
    let alpha = fixed_time.overstep_fraction();
    let g = player.0.interpolated_game_pos(alpha);
    tf.translation = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));

    let (bevy_yaw, bevy_pitch) = player.0.interpolated_bevy_yaw_pitch(alpha);
    tf.rotation = Quat::from_rotation_y(bevy_yaw) * Quat::from_rotation_x(bevy_pitch);
    *vis = if player.0.is_blink_hidden() {
        Visibility::Hidden
    } else {
        Visibility::Inherited
    };
}

/// Drives all 17 Tomba skeleton joints directly from `tomba2_core`'s 1:1 `SkeletalAnimPlayer`.
fn sync_tomba_skeletal_bones(
    fixed_time: Res<Time<Fixed>>,
    bank_res: Res<TombaAnimBankRes>,
    skel: Res<TombaSkeletonEntities>,
    player: Res<TombaPlayerRes>,
    mut tf_q: Query<&mut Transform>,
) {
    if !skel.bound {
        return;
    }
    let Some(bank) = &bank_res.0 else {
        return;
    };
    let alpha = fixed_time.overstep_fraction().clamp(0.0, 1.0);
    apply_skeletal_pose_to_bones(bank, &skel, &player.0, alpha, &mut tf_q);
}

/// Spawns, animates, and despawns real 3D `.glb` / sprite entities for all 10 Tomba weapons!
fn sync_weapon_visual_entities(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    mut meshes: ResMut<Assets<Mesh>>,
    mut materials: ResMut<Assets<StandardMaterial>>,
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    cam_q: Query<&Transform, (With<DebugFlyCamera>, Without<WeaponVisualEntity>)>,
    mut existing_q: Query<(Entity, &WeaponVisualEntity, &mut Transform), Without<DebugFlyCamera>>,
) {
    let alpha = fixed_time.overstep_fraction();
    let cam_pos = cam_q.get_single().map(|t| t.translation).ok();
    let live_ids: HashSet<u64> = player
        .0
        .active_projectiles
        .iter()
        .filter(|p| p.alive)
        .map(|p| p.id)
        .collect();

    let mut seen_ids = HashSet::new();
    for (entity, vis, mut tf) in &mut existing_q {
        if !live_ids.contains(&vis.projectile_id) {
            commands.entity(entity).despawn_recursive();
            continue;
        }
        seen_ids.insert(vis.projectile_id);
        if let Some(proj) = player
            .0
            .active_projectiles
            .iter()
            .find(|p| p.id == vis.projectile_id)
        {
            let pg = proj.interpolated_game_pos(alpha);
            let pos = Vec3::from(game_to_bevy_xyz(pg[0], pg[1], pg[2]));
            tf.translation = pos;
            if vis.is_billboard {
                if let Some(eye) = cam_pos {
                    let to_cam = Vec3::new(eye.x - pos.x, 0.0, eye.z - pos.z);
                    if to_cam.length_squared() > 1e-4 {
                        tf.look_to(-to_cam.normalize(), Vec3::Y);
                    }
                }
            } else {
                let scale_rad = std::f32::consts::TAU / 4096.0;
                let yaw = -(proj.yaw_4096 as f32 * scale_rad);
                let spin = proj.orbit_angle_4096 as f32 * scale_rad;
                tf.rotation = if vis.weapon.is_boomerang() {
                    Quat::from_rotation_y(yaw + spin) * Quat::from_rotation_x(0.35)
                } else if vis.weapon.is_heavy() {
                    Quat::from_rotation_y(yaw) * Quat::from_rotation_x(spin - 1.1)
                } else {
                    Quat::from_rotation_y(yaw)
                };
            }
        }
    }

    for proj in &player.0.active_projectiles {
        if !proj.alive || seen_ids.contains(&proj.id) {
            continue;
        }
        let pg = proj.interpolated_game_pos(alpha);
        let pos = Vec3::from(game_to_bevy_xyz(pg[0], pg[1], pg[2]));
        let scale = if proj.charged && !proj.weapon.is_heavy() {
            1.35
        } else {
            1.0
        };

        if proj.weapon.is_sprite_asset() {
            let size = if proj.weapon == WeaponKind::Blackjack {
                0.85 * scale
            } else {
                0.95 * scale
            };
            let quad = meshes.add(Rectangle::new(size, size));
            let mat = materials.add(StandardMaterial {
                base_color_texture: Some(asset_server.load(proj.weapon.asset_path())),
                alpha_mode: AlphaMode::Mask(0.5),
                unlit: true,
                cull_mode: None,
                ..default()
            });
            commands.spawn((
                Mesh3d(quad),
                MeshMaterial3d(mat),
                Transform::from_translation(pos),
                WeaponVisualEntity {
                    projectile_id: proj.id,
                    weapon: proj.weapon,
                    is_billboard: true,
                },
            ));
        } else {
            commands.spawn((
                SceneRoot(asset_server.load(format!("{}#Scene0", proj.weapon.asset_path()))),
                Transform::from_translation(pos).with_scale(Vec3::splat(scale)),
                WeaponVisualEntity {
                    projectile_id: proj.id,
                    weapon: proj.weapon,
                    is_billboard: false,
                },
            ));
        }
    }
}

/// Draws PS1 line-primitive chain/rope tethers for Blackjack, Grapple, Doka Pin, and rope swings,
/// plus charge/magic feedback rings.
fn draw_weapon_tethers_and_auras(
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    mut gizmos: Gizmos,
) {
    let alpha = fixed_time.overstep_fraction();
    let t = &player.0;
    let tg = t.interpolated_game_pos(alpha);
    let tomba_pos = Vec3::from(game_to_bevy_xyz(tg[0], tg[1], tg[2]));

    if t.attack_charged {
        gizmos.circle(
            Isometry3d::new(tomba_pos + Vec3::Y * 0.1, Quat::from_rotation_x(std::f32::consts::FRAC_PI_2)),
            0.95,
            Color::srgb(1.0, 0.88, 0.2),
        );
    }

    if t.evil_pig_power_active {
        let r = 1.5 + ((25 - t.timer_40.clamp(0, 25)) as f32) * 0.24;
        gizmos.sphere(Isometry3d::from_translation(tomba_pos), r, Color::srgb(0.85, 0.2, 1.0));
    }

    if t.action_state == 25 {
        let a = t.climb_anchor_pos;
        let anchor = Vec3::from(game_to_bevy_xyz(a[0] as f32, a[1] as f32, a[2] as f32));
        gizmos.line(anchor, tomba_pos + Vec3::Y * 0.5, Color::srgb(0.95, 0.8, 0.35));
    }

    for proj in &t.active_projectiles {
        if matches!(
            proj.weapon,
            WeaponKind::Blackjack | WeaponKind::Grapple | WeaponKind::DokaPin
        ) {
            let pg = proj.interpolated_game_pos(alpha);
            let p = Vec3::from(game_to_bevy_xyz(pg[0], pg[1], pg[2]));
            let o = Vec3::from(game_to_bevy_xyz(proj.origin[0], proj.origin[1], proj.origin[2]));
            gizmos.line(o, p, Color::srgb(0.88, 0.88, 0.94));
        }
    }
}

/// Smoothly interpolates the 1:1 `MAIN.EXE` + area camera at monitor refresh rate.
fn sync_game_camera_transform(
    fixed_time: Res<Time<Fixed>>,
    cam_mode: Res<CameraMode>,
    game_cam: Res<GameCameraRes>,
    mut cam_q: Query<&mut Transform, With<DebugFlyCamera>>,
) {
    if *cam_mode != CameraMode::GameCamera {
        return;
    }
    let Ok(mut tf) = cam_q.get_single_mut() else {
        return;
    };
    let alpha = fixed_time.overstep_fraction();
    let (eye_g, focus_g) = game_cam.0.interpolated_eye_and_focus(alpha);
    let eye = Vec3::from(game_to_bevy_xyz(eye_g[0], eye_g[1], eye_g[2]));
    let focus = Vec3::from(game_to_bevy_xyz(focus_g[0], focus_g[1], focus_g[2]));
    tf.translation = eye;
    if eye.distance_squared(focus) > 1e-4 {
        tf.look_at(focus, Vec3::Y);
    }
}
