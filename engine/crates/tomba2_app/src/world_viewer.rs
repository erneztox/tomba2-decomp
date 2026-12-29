//! Loads real extracted Tomba! 2 areas (`.glb` MDAT geometry + `SCLD` 2.5D collision rails)
//! into Bevy with live area switching and a free debug camera.

use crate::manifest::AssetManifest;
use crate::schedule::ScratchpadRes;
use bevy::input::mouse::AccumulatedMouseMotion;
use bevy::prelude::*;
use tomba2_core::fixed::game_to_bevy_xyz;
use tomba2_core::scld::ScldFile;

#[derive(Component)]
struct LoadedAreaMesh;

#[derive(Component)]
struct DebugFlyCamera {
    yaw: f32,
    pitch: f32,
}

#[derive(Component)]
struct HudText;

#[derive(Resource)]
struct ActiveAreaState {
    area_index: usize,
    chunk_label: String,
    show_scld: bool,
    scld: Option<ScldFile>,
    level_count: usize,
}

pub struct WorldViewerPlugin;

impl Plugin for WorldViewerPlugin {
    fn build(&self, app: &mut App) {
        app.add_systems(Startup, setup_world)
            .add_systems(
                Update,
                (
                    handle_area_switch_and_toggles,
                    debug_camera_controls,
                    draw_scld_gizmos,
                    update_hud_text,
                ),
            );
    }
}

fn spawn_area(
    commands: &mut Commands,
    asset_server: &AssetServer,
    manifest: &AssetManifest,
    area_index: usize,
) -> (String, Option<ScldFile>, usize, Vec3) {
    let playable = manifest.playable_areas();
    let area = playable[area_index % playable.len()];

    for lvl in &area.levels {
        let scene_path = format!("{}#Scene0", lvl.glb);
        commands.spawn((
            SceneRoot(asset_server.load(scene_path)),
            Transform::IDENTITY,
            LoadedAreaMesh,
        ));
    }

    let scld = area.collisions.first().and_then(|c| {
        let full = manifest.assets_root.join(&c.json);
        match ScldFile::from_json_file(&full) {
            Ok(f) => Some(f),
            Err(err) => {
                warn!("Failed loading SCLD for {}: {err}", area.chunk);
                None
            }
        }
    });

    // Compute a sensible initial camera focus near plane 0 (if SCLD exists)
    let focus = scld
        .as_ref()
        .and_then(|s| s.planes.first())
        .map(|p| {
            let mid_x = (p.xxx1 as f32 + p.xxx2 as f32) * 0.5;
            let mid_z = (p.yyy1 as f32 + p.yyy2 as f32) * 0.5;
            let mid_y = p
                .path
                .first()
                .map(|s| s.pos as f32)
                .unwrap_or(0.0);
            let [bx, by, bz] = game_to_bevy_xyz(mid_x, mid_y, mid_z);
            Vec3::new(bx, by, bz)
        })
        .unwrap_or(Vec3::new(40.0, 8.0, 40.0));

    (area.chunk.clone(), scld, area.levels.len(), focus)
}

fn setup_world(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    manifest: Res<AssetManifest>,
) {
    let playable = manifest.playable_areas();
    // Default to Area 0x04 (Town of the Fishermen) if present
    let start_idx = playable
        .iter()
        .position(|a| a.chunk.eq_ignore_ascii_case("0x04"))
        .unwrap_or(0);

    let (chunk_label, scld, level_count, focus) =
        spawn_area(&mut commands, &asset_server, &manifest, start_idx);

    let cam_pos = focus + Vec3::new(18.0, 10.0, 18.0);
    let cam_tf = Transform::from_translation(cam_pos).looking_at(focus, Vec3::Y);
    let (yaw, pitch, _) = cam_tf.rotation.to_euler(EulerRot::YXZ);

    commands.spawn((
        Camera3d::default(),
        cam_tf,
        DebugFlyCamera { yaw, pitch },
    ));

    commands.spawn((
        DirectionalLight {
            illuminance: 12_000.0,
            shadows_enabled: false,
            ..default()
        },
        Transform::from_xyz(30.0, 60.0, 30.0).looking_at(Vec3::ZERO, Vec3::Y),
    ));

    commands.insert_resource(AmbientLight {
        color: Color::WHITE,
        brightness: 700.0,
    });

    commands.insert_resource(ActiveAreaState {
        area_index: start_idx,
        chunk_label,
        show_scld: true,
        scld,
        level_count,
    });

    commands.spawn((
        Text::new("Tomba! 2 Bevy Engine"),
        TextFont {
            font_size: 16.0,
            ..default()
        },
        TextColor(Color::WHITE),
        Node {
            position_type: PositionType::Absolute,
            top: Val::Px(10.0),
            left: Val::Px(12.0),
            ..default()
        },
        HudText,
    ));
}

fn handle_area_switch_and_toggles(
    mut commands: Commands,
    keys: Res<ButtonInput<KeyCode>>,
    asset_server: Res<AssetServer>,
    manifest: Res<AssetManifest>,
    mut active: ResMut<ActiveAreaState>,
    existing: Query<Entity, With<LoadedAreaMesh>>,
    mut cam_q: Query<(&mut Transform, &mut DebugFlyCamera)>,
) {
    if keys.just_pressed(KeyCode::KeyG) {
        active.show_scld = !active.show_scld;
    }

    let playable_len = manifest.playable_areas().len();
    if playable_len == 0 {
        return;
    }

    let delta: isize = if keys.just_pressed(KeyCode::BracketRight) {
        1
    } else if keys.just_pressed(KeyCode::BracketLeft) {
        -1
    } else {
        0
    };

    if delta != 0 {
        for e in &existing {
            commands.entity(e).despawn_recursive();
        }
        let next_idx = ((active.area_index as isize + delta).rem_euclid(playable_len as isize)) as usize;
        let (chunk_label, scld, level_count, focus) =
            spawn_area(&mut commands, &asset_server, &manifest, next_idx);
        active.area_index = next_idx;
        active.chunk_label = chunk_label;
        active.scld = scld;
        active.level_count = level_count;

        if let Ok((mut tf, mut fly)) = cam_q.get_single_mut() {
            let new_tf = Transform::from_translation(focus + Vec3::new(18.0, 10.0, 18.0))
                .looking_at(focus, Vec3::Y);
            let (yaw, pitch, _) = new_tf.rotation.to_euler(EulerRot::YXZ);
            *tf = new_tf;
            fly.yaw = yaw;
            fly.pitch = pitch;
        }
    }
}

fn debug_camera_controls(
    time: Res<Time>,
    keys: Res<ButtonInput<KeyCode>>,
    mouse_buttons: Res<ButtonInput<MouseButton>>,
    mouse_motion: Res<AccumulatedMouseMotion>,
    mut q: Query<(&mut Transform, &mut DebugFlyCamera)>,
) {
    let Ok((mut tf, mut fly)) = q.get_single_mut() else {
        return;
    };

    if mouse_buttons.pressed(MouseButton::Right) {
        let sens = 0.003;
        fly.yaw -= mouse_motion.delta.x * sens;
        fly.pitch = (fly.pitch - mouse_motion.delta.y * sens).clamp(-1.5, 1.5);
        tf.rotation = Quat::from_euler(EulerRot::YXZ, fly.yaw, fly.pitch, 0.0);
    }

    let mut dir = Vec3::ZERO;
    if keys.pressed(KeyCode::KeyW) {
        dir += *tf.forward();
    }
    if keys.pressed(KeyCode::KeyS) {
        dir -= *tf.forward();
    }
    if keys.pressed(KeyCode::KeyD) {
        dir += *tf.right();
    }
    if keys.pressed(KeyCode::KeyA) {
        dir -= *tf.right();
    }
    if keys.pressed(KeyCode::KeyE) || keys.pressed(KeyCode::Space) {
        dir += Vec3::Y;
    }
    if keys.pressed(KeyCode::KeyQ) {
        dir -= Vec3::Y;
    }
    if dir.length_squared() > 0.0 {
        let speed = if keys.pressed(KeyCode::ShiftLeft) {
            60.0
        } else {
            20.0
        };
        tf.translation += dir.normalize() * speed * time.delta_secs();
    }
}

fn draw_scld_gizmos(active: Res<ActiveAreaState>, mut gizmos: Gizmos) {
    if !active.show_scld {
        return;
    }
    let Some(scld) = &active.scld else {
        return;
    };
    for plane in &scld.planes {
        let y_game = plane
            .path
            .first()
            .map(|s| s.pos as f32)
            .unwrap_or(0.0);
        let p0 = Vec3::from(game_to_bevy_xyz(plane.xxx1 as f32, y_game, plane.yyy1 as f32));
        let p1 = Vec3::from(game_to_bevy_xyz(plane.xxx2 as f32, y_game, plane.yyy2 as f32));
        let color = if plane.ls != 0 || plane.le != 0 {
            Color::srgb(0.1, 0.95, 0.5)
        } else {
            Color::srgb(1.0, 0.75, 0.1)
        };
        gizmos.line(p0, p1, color);
        gizmos.line(p0, p0 + Vec3::Y * 1.5, Color::srgb(0.2, 0.7, 1.0));
        gizmos.line(p1, p1 + Vec3::Y * 1.5, Color::srgb(1.0, 0.3, 0.3));
    }
}

fn update_hud_text(
    active: Res<ActiveAreaState>,
    scratch: Res<ScratchpadRes>,
    mut q: Query<&mut Text, With<HudText>>,
) {
    if let Ok(mut text) = q.get_single_mut() {
        let planes = active.scld.as_ref().map(|s| s.plane_count).unwrap_or(0);
        **text = format!(
            "Tomba! 2 Bevy Engine | Area {} (meshes: {}, SCLD planes: {}) | Fixed tick (30Hz): {}\n\
             [ / ]: cambiar area | G: mostrar/ocultar rieles SCLD ({}) | WASD+QE+Shift + ClickDer: camara",
            active.chunk_label,
            active.level_count,
            planes,
            scratch.0.tick_counter,
            if active.show_scld { "ON" } else { "OFF" }
        );
    }
}
