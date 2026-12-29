//! Loads real extracted Tomba! 2 areas (`.glb` MDAT geometry + `SCLD` 2.5D collision surfaces)
//! into Bevy with live area switching, SCLD surface visualization, and optional free debug camera.

use crate::manifest::AssetManifest;
use crate::player::{CameraMode, GameCameraRes, TombaPlayerRes};
use crate::schedule::{GameStateRes, ScratchpadRes};
use crate::world_actors::{ActorHitboxGizmosEnabled, WorldActorsRes};
use bevy::input::mouse::AccumulatedMouseMotion;
use bevy::prelude::*;
use tomba2_core::area_cameras::area_display_name;
use tomba2_core::fixed::game_to_bevy_xyz;
use tomba2_core::scld::{collect_plane_visual_segments, ScldFile, ScldVisualSegment};

#[derive(Component)]
struct LoadedAreaMesh;

#[derive(Component)]
pub struct DebugFlyCamera {
    pub yaw: f32,
    pub pitch: f32,
}

#[derive(Component)]
struct HudText;

#[derive(Event)]
pub struct AreaChangedEvent;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum ScldOverlayMode {
    Hidden,
    Surfaces,
    Spines,
}

impl ScldOverlayMode {
    fn next(self) -> Self {
        match self {
            Self::Hidden => Self::Surfaces,
            Self::Surfaces => Self::Spines,
            Self::Spines => Self::Hidden,
        }
    }

    fn label(self) -> &'static str {
        match self {
            Self::Hidden => "OFF",
            Self::Surfaces => "SURFACES",
            Self::Spines => "SPINES",
        }
    }
}

#[derive(Resource)]
pub struct ActiveAreaState {
    pub area_index: usize,
    pub chunk_label: String,
    pub overlay_mode: ScldOverlayMode,
    pub scld: Option<ScldFile>,
    pub cached_segments: Vec<ScldVisualSegment>,
    pub level_count: usize,
}

pub struct WorldViewerPlugin;

impl Plugin for WorldViewerPlugin {
    fn build(&self, app: &mut App) {
        app.add_event::<AreaChangedEvent>()
            .add_systems(Startup, setup_world)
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
) -> (String, Option<ScldFile>, Vec<ScldVisualSegment>, usize, Vec3) {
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

    let cached_segments = scld
        .as_ref()
        .map(|s| {
            s.planes
                .iter()
                .flat_map(collect_plane_visual_segments)
                .collect()
        })
        .unwrap_or_default();

    let focus = scld
        .as_ref()
        .and_then(|s| s.planes.first())
        .map(|p| {
            let mid_x = (p.xxx1 as f32 + p.xxx2 as f32) * 0.5;
            let mid_z = (p.yyy1 as f32 + p.yyy2 as f32) * 0.5;
            let mid_y = p.path.first().map(|s| s.pos as f32).unwrap_or(0.0);
            let [bx, by, bz] = game_to_bevy_xyz(mid_x, mid_y, mid_z);
            Vec3::new(bx, by, bz)
        })
        .unwrap_or(Vec3::new(40.0, 8.0, 40.0));

    (
        area.chunk.clone(),
        scld,
        cached_segments,
        area.levels.len(),
        focus,
    )
}

pub fn setup_world(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    manifest: Res<AssetManifest>,
) {
    let playable = manifest.playable_areas();
    let start_idx = playable
        .iter()
        .position(|a| a.chunk.eq_ignore_ascii_case("0x04"))
        .unwrap_or(0);

    let (chunk_label, scld, cached_segments, level_count, focus) =
        spawn_area(&mut commands, &asset_server, &manifest, start_idx);

    let cam_pos = focus + Vec3::new(14.0, 4.2, 0.0);
    let cam_tf = Transform::from_translation(cam_pos).looking_at(focus, Vec3::Y);
    let (yaw, pitch, _) = cam_tf.rotation.to_euler(EulerRot::YXZ);

    commands.spawn((Camera3d::default(), cam_tf, DebugFlyCamera { yaw, pitch }));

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
        overlay_mode: ScldOverlayMode::Hidden,
        scld,
        cached_segments,
        level_count,
    });

    commands.spawn((
        Text::new("Tomba! 2 Bevy Engine"),
        TextFont {
            font_size: 15.0,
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
    cam_mode: Res<CameraMode>,
    mut active: ResMut<ActiveAreaState>,
    mut area_events: EventWriter<AreaChangedEvent>,
    existing: Query<Entity, With<LoadedAreaMesh>>,
    mut cam_q: Query<(&mut Transform, &mut DebugFlyCamera)>,
) {
    if keys.just_pressed(KeyCode::KeyG) {
        active.overlay_mode = active.overlay_mode.next();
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
        let next_idx =
            ((active.area_index as isize + delta).rem_euclid(playable_len as isize)) as usize;
        let (chunk_label, scld, cached_segments, level_count, focus) =
            spawn_area(&mut commands, &asset_server, &manifest, next_idx);
        active.area_index = next_idx;
        active.chunk_label = chunk_label;
        active.scld = scld;
        active.cached_segments = cached_segments;
        active.level_count = level_count;
        area_events.send(AreaChangedEvent);

        if *cam_mode == CameraMode::DebugFly {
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
}

fn debug_camera_controls(
    time: Res<Time>,
    cam_mode: Res<CameraMode>,
    keys: Res<ButtonInput<KeyCode>>,
    mouse_buttons: Res<ButtonInput<MouseButton>>,
    mouse_motion: Res<AccumulatedMouseMotion>,
    mut q: Query<(&mut Transform, &mut DebugFlyCamera)>,
) {
    if *cam_mode != CameraMode::DebugFly {
        return;
    }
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
    match active.overlay_mode {
        ScldOverlayMode::Hidden => {}
        ScldOverlayMode::Spines => {
            let Some(scld) = &active.scld else {
                return;
            };
            for plane in &scld.planes {
                let y_game = plane.path.first().map(|s| s.pos as f32).unwrap_or(0.0);
                let p0 = Vec3::from(game_to_bevy_xyz(
                    plane.xxx1 as f32,
                    y_game,
                    plane.yyy1 as f32,
                ));
                let p1 = Vec3::from(game_to_bevy_xyz(
                    plane.xxx2 as f32,
                    y_game,
                    plane.yyy2 as f32,
                ));
                let color = if plane.ls != 0 || plane.le != 0 {
                    Color::srgb(0.1, 0.95, 0.5)
                } else {
                    Color::srgb(1.0, 0.75, 0.1)
                };
                gizmos.line(p0, p1, color);
            }
        }
        ScldOverlayMode::Surfaces => {
            for seg in &active.cached_segments {
                match *seg {
                    ScldVisualSegment::Floor {
                        p0, p1, sloped, ..
                    } => {
                        let a = Vec3::from(game_to_bevy_xyz(p0[0], p0[1], p0[2]));
                        let b = Vec3::from(game_to_bevy_xyz(p1[0], p1[1], p1[2]));
                        let color = if sloped {
                            Color::srgb(0.1, 0.9, 1.0)
                        } else {
                            Color::srgb(0.15, 0.95, 0.35)
                        };
                        gizmos.line(a, b, color);
                    }
                    ScldVisualSegment::Ceiling { p0, p1, .. } => {
                        let a = Vec3::from(game_to_bevy_xyz(p0[0], p0[1], p0[2]));
                        let b = Vec3::from(game_to_bevy_xyz(p1[0], p1[1], p1[2]));
                        gizmos.line(a, b, Color::srgb(0.85, 0.3, 0.95));
                    }
                    ScldVisualSegment::Wall {
                        p0, p1, sloped, ..
                    } => {
                        let a = Vec3::from(game_to_bevy_xyz(p0[0], p0[1], p0[2]));
                        let b = Vec3::from(game_to_bevy_xyz(p1[0], p1[1], p1[2]));
                        let color = if sloped {
                            Color::srgb(1.0, 0.55, 0.15)
                        } else {
                            Color::srgb(1.0, 0.2, 0.2)
                        };
                        gizmos.line(a, b, color);
                    }
                    ScldVisualSegment::Junction { pos, .. } => {
                        let p = Vec3::from(game_to_bevy_xyz(pos[0], pos[1], pos[2]));
                        gizmos.line(p, p + Vec3::Y * 2.2, Color::srgb(1.0, 0.95, 0.15));
                    }
                }
            }
        }
    }
}

fn update_hud_text(
    active: Res<ActiveAreaState>,
    game: Res<GameStateRes>,
    scratch: Res<ScratchpadRes>,
    player: Res<TombaPlayerRes>,
    game_cam: Res<GameCameraRes>,
    cam_mode: Res<CameraMode>,
    world_actors: Res<WorldActorsRes>,
    hitboxes: Res<ActorHitboxGizmosEnabled>,
    mut q: Query<&mut Text, With<HudText>>,
) {
    if let Ok(mut text) = q.get_single_mut() {
        let planes = active.scld.as_ref().map(|s| s.plane_count).unwrap_or(0);
        let t = &player.0;
        let c = &game_cam.0;
        let (opened_chests, total_chests) = world_actors.0.chest_stats();
        let cam_label = match *cam_mode {
            CameraMode::GameCamera => "GAME 1:1",
            CameraMode::DebugFly => "FREE FLY",
        };
        let charge_tag = if t.attack_charged { " [CARGADA]" } else { "" };
        let hearts_full = t.extra.current_health / 2;
        let hearts_half = t.extra.current_health % 2;
        let pants_name = tomba2_core::weapons::pants_display_name(t.extra.equipped_pants);
        **text = format!(
            "Tomba! 2 Bevy | {} [{}] (planos: {}) | Plano #{} | Estado: {} ({}/{}) | Clip: 0x{:02X} | HP: {}.{} / {}\n\
             Arma: {}{} | Traje: {} | Pantalones: {} | Cam: {} (Z{}) | Actores: {} | Cofres: {}/{} | AP: {}\n\
             A/D: correr | W/S: cruce/trepar | Espacio/Z: saltar/planear | Shift: dash | J/X/Click: atacar(cargar) | K/F: agarrar/lanzar | E: usar | R: poder\n\
             1/2: arma | 3: traje (11) | 4: pantalones (3) | C: cam | V: arriba | G: SCLD [{}] | H: hitboxes [{}] | [/]: area | Tick: {}",
            area_display_name(c.area_id),
            active.chunk_label,
            planes,
            t.actor.scld_plane,
            t.action_state_label(),
            t.action_state,
            t.sub_state,
            t.anim.clip_id,
            hearts_full,
            hearts_half * 5,
            t.max_health / 2,
            t.equipped_weapon.display_name(),
            charge_tag,
            t.equipped_clothes.display_name(),
            pants_name,
            cam_label,
            c.area_substate,
            world_actors.0.visible_count(),
            opened_chests,
            total_chests,
            game.0.ap,
            active.overlay_mode.label(),
            if hitboxes.0 { "ON" } else { "OFF" },
            scratch.0.tick_counter,
        );
    }
}
