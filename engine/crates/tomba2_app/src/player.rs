//! Playable Tomba controller, 1:1 PS1 skeletal bone pose driver (full 239-clip ANMP bank),
//! 1:1 `MAIN.EXE` + `A00..A0L` per-area camera controller, exact PS1 FOV (`SetGeomScreen`),
//! and camera-relative directional bindings (`f_UpdateTombaCameraRelativeDirectionBindings`).

use crate::manifest::AssetManifest;
use crate::schedule::{CameraStateRes, ScratchpadRes, ScldSolverRes, TombaSet};
use crate::world_viewer::{ActiveAreaState, AreaChangedEvent, DebugFlyCamera};
use bevy::prelude::*;
use tomba2_core::anim::{lerp_ps1_angle, ps1_bone_euler_to_bevy_quat, AnimBank};
use tomba2_core::area_cameras::chunk_label_to_area_id;
use tomba2_core::camera::CameraController;
use tomba2_core::fixed::{game_to_bevy_xyz, GLTF_UNIT_SCALE};
use tomba2_core::player::{PlayerInput, TombaPlayer};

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

/// Cached Bevy entity IDs for `bone_0`..`bone_16` inside `TombaVisualRoot`.
#[derive(Resource, Default)]
struct TombaSkeletonEntities {
    bones: Vec<Option<Entity>>,
    bound: bool,
}

#[derive(Component)]
pub struct TombaVisualRoot;

pub struct TombaPlayerPlugin;

impl Plugin for TombaPlayerPlugin {
    fn build(&self, app: &mut App) {
        app.init_resource::<TombaPlayerRes>()
            .init_resource::<GameCameraRes>()
            .init_resource::<TombaAnimBankRes>()
            .init_resource::<CameraMode>()
            .init_resource::<PendingActionInputs>()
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
                    bind_tomba_skeleton_entities,
                    sync_tomba_visual_transform,
                    sync_tomba_skeletal_bones,
                    draw_weapon_and_suit_effects,
                    sync_game_camera_transform,
                )
                    .chain(),
            );
    }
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

    // Apply exact PS1 `SetGeomScreen` vertical FOV to the Bevy camera
    if let Ok(mut proj) = cam_proj_q.get_single_mut() {
        if let Projection::Perspective(ref mut persp) = *proj {
            persp.fov = game_cam.0.fov_y_radians();
        }
    }

    let g = player.0.interpolated_game_pos(1.0);
    let bevy_pos = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));

    commands.spawn((
        SceneRoot(asset_server.load("shared/tomba/tomba.glb#Scene0")),
        Transform::from_translation(bevy_pos),
        TombaVisualRoot,
    ));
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

    // Live equipment hotkeys: 1/2 = weapon, 3 = suit/clothes, 4 = pants tier (0..3)
    if keys.just_pressed(KeyCode::Digit1) {
        let w = player.0.equipped_weapon.prev();
        player.0.set_weapon(w);
    }
    if keys.just_pressed(KeyCode::Digit2) {
        let w = player.0.equipped_weapon.next();
        player.0.set_weapon(w);
    }
    if keys.just_pressed(KeyCode::Digit3) {
        let c = player.0.equipped_clothes.next();
        player.0.set_clothes(c);
    }
    if keys.just_pressed(KeyCode::Digit4) {
        let next_tier = (player.0.extra.equipped_pants + 1) % 4;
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
    }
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
        // Exact `f_UpdateTombaCameraRelativeDirectionBindings` (`0x80055c9c`):
        // screen-Right always moves Tomba rightward on screen regardless of rail orientation!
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

/// Locates `bone_0`..`bone_16` once the `tomba.glb` scene finishes spawning.
fn bind_tomba_skeleton_entities(
    bank_res: Res<TombaAnimBankRes>,
    mut skel: ResMut<TombaSkeletonEntities>,
    root_q: Query<Entity, With<TombaVisualRoot>>,
    children_q: Query<&Children>,
    names_q: Query<&Name>,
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

/// Renders active weapon swings, grapple/blackjack chains, boomerangs, charge aura,
/// rope swing tethers, and Evil Pig Robe shockwaves cleanly in 3D world space.
fn draw_weapon_and_suit_effects(
    fixed_time: Res<Time<Fixed>>,
    player: Res<TombaPlayerRes>,
    mut gizmos: Gizmos,
) {
    use tomba2_core::weapons::WeaponKind;

    let alpha = fixed_time.overstep_fraction();
    let t = &player.0;
    let tg = t.interpolated_game_pos(alpha);
    let tomba_pos = Vec3::from(game_to_bevy_xyz(tg[0], tg[1], tg[2]));

    if t.attack_charged {
        gizmos.sphere(Isometry3d::from_translation(tomba_pos), 0.85, Color::srgb(1.0, 0.88, 0.2));
    }

    if t.evil_pig_power_active {
        let r = 1.5 + ((25 - t.timer_40.clamp(0, 25)) as f32) * 0.22;
        gizmos.sphere(Isometry3d::from_translation(tomba_pos), r, Color::srgb(0.85, 0.2, 1.0));
    }

    if t.action_state == 25 {
        let a = t.climb_anchor_pos;
        let anchor = Vec3::from(game_to_bevy_xyz(a[0] as f32, a[1] as f32, a[2] as f32));
        gizmos.line(anchor, tomba_pos + Vec3::Y * 0.5, Color::srgb(0.95, 0.8, 0.35));
        gizmos.sphere(Isometry3d::from_translation(anchor), 0.22, Color::srgb(1.0, 0.7, 0.1));
    }

    for proj in &t.active_projectiles {
        let pg = proj.interpolated_game_pos(alpha);
        let p = Vec3::from(game_to_bevy_xyz(pg[0], pg[1], pg[2]));
        let o = Vec3::from(game_to_bevy_xyz(proj.origin[0], proj.origin[1], proj.origin[2]));
        let rad = (proj.radius as f32 / GLTF_UNIT_SCALE).max(0.25);

        let color = match proj.weapon {
            WeaponKind::Blackjack => {
                if proj.charged {
                    Color::srgb(1.0, 0.85, 0.15)
                } else {
                    Color::srgb(0.85, 0.85, 0.92)
                }
            }
            WeaponKind::Grapple => Color::srgb(0.95, 0.75, 0.2),
            WeaponKind::SteelGrapple => Color::srgb(0.75, 0.9, 1.0),
            WeaponKind::Boomerang => Color::srgb(1.0, 0.65, 0.15),
            WeaponKind::IceBoomerang => Color::srgb(0.3, 0.92, 1.0),
            WeaponKind::FireBoomerang => Color::srgb(1.0, 0.25, 0.1),
            WeaponKind::Hammer | WeaponKind::DokaHammer => Color::srgb(0.9, 0.55, 0.25),
            WeaponKind::TorchHammer => Color::srgb(1.0, 0.4, 0.1),
            WeaponKind::PigBagWeapon => Color::srgb(0.9, 0.25, 0.95),
        };

        if matches!(
            proj.weapon,
            WeaponKind::Blackjack | WeaponKind::Grapple | WeaponKind::SteelGrapple
        ) {
            gizmos.line(o, p, color);
        }
        gizmos.sphere(Isometry3d::from_translation(p), rad * 0.55, color);
    }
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
    let anim = &player.0.anim;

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
