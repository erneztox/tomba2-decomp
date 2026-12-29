//! Spawns and simulates all extracted Tomba! 2 world actors (chests, pickups, signposts,
//! doors, platforms, NPCs, enemies, props) in Bevy with 30 Hz `MAIN.EXE` cylinder collisions,
//! camera-facing SPRT billboards, real cylinder hitbox gizmos (`H`), and UTF-8 text banners (`E`).

use crate::manifest::AssetManifest;
use crate::player::{CameraMode, PendingActionInputs, TombaAnimBankRes, TombaPlayerRes};
use crate::schedule::{GameStateRes, TombaSet};
use crate::world_viewer::{ActiveAreaState, AreaChangedEvent, DebugFlyCamera};
use bevy::prelude::*;
use tomba2_core::fixed::{game_to_bevy_xyz, GLTF_UNIT_SCALE};
use tomba2_core::world_actors::{
    ActorArchetype, TextBank, WorldActorManager, WorldActorsFile,
};

#[derive(Resource, Default)]
pub struct WorldActorsRes(pub WorldActorManager);

#[derive(Resource, Default)]
pub struct TextBankRes(pub TextBank);

#[derive(Resource, Default)]
struct PendingInteractInput {
    pressed: bool,
}

#[derive(Resource, Default)]
pub struct ActorHitboxGizmosEnabled(pub bool);

#[derive(Component)]
struct WorldActorEntity {
    index: usize,
    is_billboard: bool,
    /// Vertical center shift in Bevy meters derived from SPRT `(origin_y - height/2)`.
    billboard_y_shift: f32,
    /// Optional 30 Hz PS1 sprite animation sequence (`(texture, ticks)`).
    sprite_frames: Vec<(Handle<Image>, u32)>,
    sprite_total_ticks: u32,
    material_handle: Option<Handle<StandardMaterial>>,
}

#[derive(Component)]
struct InteractPromptRoot;

#[derive(Component)]
struct InteractPromptText;

#[derive(Component)]
struct MessageBannerRoot;

#[derive(Component)]
struct MessageBannerTitle;

#[derive(Component)]
struct MessageBannerBody;

pub struct WorldActorsPlugin;

impl Plugin for WorldActorsPlugin {
    fn build(&self, app: &mut App) {
        app.init_resource::<WorldActorsRes>()
            .init_resource::<TextBankRes>()
            .init_resource::<PendingInteractInput>()
            .init_resource::<ActorHitboxGizmosEnabled>()
            .add_systems(
                Startup,
                setup_world_actors.after(crate::world_viewer::setup_world),
            )
            .add_systems(
                FixedUpdate,
                step_world_actors.in_set(TombaSet::WorldActors),
            )
            .add_systems(
                Update,
                (
                    capture_world_actor_inputs,
                    handle_area_actors_reload,
                    sync_world_actor_visuals,
                    draw_actor_cylinder_gizmos,
                    sync_world_actor_ui,
                )
                    .chain(),
            );
    }
}

fn chunk_label_to_actors_path(assets_root: &std::path::Path, chunk_label: &str) -> std::path::PathBuf {
    let hex = chunk_label
        .trim()
        .strip_prefix("0x")
        .or_else(|| chunk_label.trim().strip_prefix("0X"))
        .unwrap_or(chunk_label.trim())
        .to_ascii_lowercase();
    assets_root
        .join("areas")
        .join(format!("area_{hex}"))
        .join("actors.json")
}

fn spawn_area_actors(
    commands: &mut Commands,
    asset_server: &AssetServer,
    meshes: &mut Assets<Mesh>,
    materials: &mut Assets<StandardMaterial>,
    manifest: &AssetManifest,
    chunk_label: &str,
    game_state: &tomba2_core::state::GameState,
    world_actors: &mut WorldActorManager,
) {
    let json_path = chunk_label_to_actors_path(&manifest.assets_root, chunk_label);
    let file = match WorldActorsFile::from_json_file(&json_path) {
        Ok(f) => f,
        Err(err) => {
            warn!("No world actors file for {chunk_label}: {err}");
            world_actors.actors.clear();
            world_actors.prompt = None;
            world_actors.banner = None;
            return;
        }
    };

    world_actors.load_area(&file, game_state);
    info!(
        "Loaded {} exterior world actors for {} ({} GLBs, {} sprites)",
        world_actors.actors.len(),
        chunk_label,
        file.glb_count,
        file.sprite_count
    );

    for (idx, actor) in world_actors.actors.iter().enumerate() {
        let g = actor.pos;
        let bevy_pos = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));
        let vis = if actor.visible {
            Visibility::Inherited
        } else {
            Visibility::Hidden
        };

        if let Some(glb_rel) = &actor.def.glb {
            commands.spawn((
                SceneRoot(asset_server.load(format!("{glb_rel}#Scene0"))),
                Transform::from_translation(bevy_pos),
                vis,
                WorldActorEntity {
                    index: idx,
                    is_billboard: false,
                    billboard_y_shift: 0.0,
                    sprite_frames: Vec::new(),
                    sprite_total_ticks: 0,
                    material_handle: None,
                },
            ));
        } else if let Some(spr) = &actor.def.sprite {
            let w = (spr.width_units / GLTF_UNIT_SCALE).max(0.05);
            let h = (spr.height_units / GLTF_UNIT_SCALE).max(0.05);
            let y_shift = (spr.origin_y_units - spr.height_units * 0.5) / GLTF_UNIT_SCALE;
            let quad = meshes.add(Rectangle::new(w, h));
            let base_tex: Handle<Image> = asset_server.load(spr.png.clone());
            let mut sprite_frames = Vec::new();
            let mut total_ticks = 0u32;
            for fr in &spr.frames {
                let t = (fr.ticks as u32).max(1);
                sprite_frames.push((asset_server.load(fr.png.clone()), t));
                total_ticks += t;
            }
            let mat = materials.add(StandardMaterial {
                base_color_texture: Some(base_tex),
                alpha_mode: AlphaMode::Mask(0.5),
                unlit: true,
                cull_mode: None,
                ..default()
            });
            commands.spawn((
                Mesh3d(quad),
                MeshMaterial3d(mat.clone()),
                Transform::from_translation(bevy_pos + Vec3::Y * y_shift),
                vis,
                WorldActorEntity {
                    index: idx,
                    is_billboard: true,
                    billboard_y_shift: y_shift,
                    sprite_frames,
                    sprite_total_ticks: total_ticks,
                    material_handle: Some(mat),
                },
            ));
        }
    }
}

fn setup_world_actors(
    mut commands: Commands,
    asset_server: Res<AssetServer>,
    mut meshes: ResMut<Assets<Mesh>>,
    mut materials: ResMut<Assets<StandardMaterial>>,
    manifest: Res<AssetManifest>,
    active: Res<ActiveAreaState>,
    game: Res<GameStateRes>,
    mut text_bank: ResMut<TextBankRes>,
    mut world_actors: ResMut<WorldActorsRes>,
) {
    text_bank.0 = TextBank::load_resident_from_assets(&manifest.assets_root);
    info!(
        "Loaded resident text bank: {} UTF-8 messages",
        text_bank.0.messages.len()
    );

    spawn_area_actors(
        &mut commands,
        &asset_server,
        &mut meshes,
        &mut materials,
        &manifest,
        &active.chunk_label,
        &game.0,
        &mut world_actors.0,
    );

    // Bottom-center interaction prompt pill (`[E] Abrir cofre`, `[E] Leer cartel`, `[E] Hablar`)
    commands
        .spawn((
            Node {
                position_type: PositionType::Absolute,
                bottom: Val::Px(130.0),
                left: Val::Percent(50.0),
                padding: UiRect::axes(Val::Px(14.0), Val::Px(7.0)),
                margin: UiRect::left(Val::Px(-90.0)),
                border: UiRect::all(Val::Px(1.5)),
                ..default()
            },
            BackgroundColor(Color::srgba(0.08, 0.1, 0.16, 0.88)),
            BorderColor(Color::srgb(0.95, 0.78, 0.2)),
            Visibility::Hidden,
            InteractPromptRoot,
        ))
        .with_children(|parent| {
            parent.spawn((
                Text::new(""),
                TextFont {
                    font_size: 16.0,
                    ..default()
                },
                TextColor(Color::srgb(1.0, 0.94, 0.68)),
                InteractPromptText,
            ));
        });

    // Bottom dialogue / signpost / pickup toast banner
    commands
        .spawn((
            Node {
                position_type: PositionType::Absolute,
                bottom: Val::Px(20.0),
                left: Val::Percent(18.0),
                width: Val::Percent(64.0),
                padding: UiRect::axes(Val::Px(18.0), Val::Px(12.0)),
                border: UiRect::all(Val::Px(2.0)),
                flex_direction: FlexDirection::Column,
                row_gap: Val::Px(6.0),
                ..default()
            },
            BackgroundColor(Color::srgba(0.05, 0.07, 0.13, 0.92)),
            BorderColor(Color::srgb(0.35, 0.75, 0.98)),
            Visibility::Hidden,
            MessageBannerRoot,
        ))
        .with_children(|parent| {
            parent.spawn((
                Text::new(""),
                TextFont {
                    font_size: 15.0,
                    ..default()
                },
                TextColor(Color::srgb(0.98, 0.82, 0.28)),
                MessageBannerTitle,
            ));
            parent.spawn((
                Text::new(""),
                TextFont {
                    font_size: 17.0,
                    ..default()
                },
                TextColor(Color::WHITE),
                MessageBannerBody,
            ));
        });
}

fn capture_world_actor_inputs(
    keys: Res<ButtonInput<KeyCode>>,
    cam_mode: Res<CameraMode>,
    mut pending: ResMut<PendingInteractInput>,
    mut gizmos_enabled: ResMut<ActorHitboxGizmosEnabled>,
) {
    if *cam_mode == CameraMode::GameCamera && keys.just_pressed(KeyCode::KeyE) {
        pending.pressed = true;
    }
    if keys.just_pressed(KeyCode::KeyH) {
        gizmos_enabled.0 = !gizmos_enabled.0;
    }
}

fn handle_area_actors_reload(
    mut commands: Commands,
    mut events: EventReader<AreaChangedEvent>,
    asset_server: Res<AssetServer>,
    mut meshes: ResMut<Assets<Mesh>>,
    mut materials: ResMut<Assets<StandardMaterial>>,
    manifest: Res<AssetManifest>,
    active: Res<ActiveAreaState>,
    game: Res<GameStateRes>,
    mut world_actors: ResMut<WorldActorsRes>,
    existing: Query<Entity, With<WorldActorEntity>>,
) {
    let mut reload = false;
    for _ in events.read() {
        reload = true;
    }
    if !reload {
        return;
    }

    for entity in &existing {
        commands.entity(entity).despawn_recursive();
    }

    spawn_area_actors(
        &mut commands,
        &asset_server,
        &mut meshes,
        &mut materials,
        &manifest,
        &active.chunk_label,
        &game.0,
        &mut world_actors.0,
    );
}

/// Step 2 (`TombaSet::WorldActors` at 30 Hz): deterministic actor updates, weapon hits & cylinder collisions.
fn step_world_actors(
    mut pending: ResMut<PendingInteractInput>,
    mut action_inputs: ResMut<PendingActionInputs>,
    bank_res: Res<TombaAnimBankRes>,
    mut player: ResMut<TombaPlayerRes>,
    mut game: ResMut<GameStateRes>,
    text_bank: Res<TextBankRes>,
    mut world_actors: ResMut<WorldActorsRes>,
) {
    let interact = std::mem::take(&mut pending.pressed);
    let grab = std::mem::take(&mut action_inputs.grab_for_actors);
    world_actors.0.step_tick(
        &mut player.0,
        &mut game.0,
        &text_bank.0,
        bank_res.0.as_ref(),
        interact,
        grab,
    );
}

fn sync_world_actor_visuals(
    fixed_time: Res<Time<Fixed>>,
    world_actors: Res<WorldActorsRes>,
    mut materials: ResMut<Assets<StandardMaterial>>,
    cam_q: Query<&Transform, (With<DebugFlyCamera>, Without<WorldActorEntity>)>,
    mut q: Query<(&WorldActorEntity, &mut Transform, &mut Visibility)>,
) {
    let alpha = fixed_time.overstep_fraction();
    let cam_pos = cam_q.get_single().map(|tf| tf.translation).ok();

    for (marker, mut tf, mut vis) in &mut q {
        let Some(actor) = world_actors.0.actors.get(marker.index) else {
            continue;
        };
        *vis = if actor.visible {
            Visibility::Inherited
        } else {
            Visibility::Hidden
        };
        if !actor.visible {
            continue;
        }
        let g = actor.interpolated_game_pos(alpha);
        let mut pos = Vec3::from(game_to_bevy_xyz(g[0], g[1], g[2]));
        if marker.is_billboard {
            pos.y += marker.billboard_y_shift;
            tf.translation = pos;
            if let Some(eye) = cam_pos {
                let to_cam = Vec3::new(eye.x - pos.x, 0.0, eye.z - pos.z);
                if to_cam.length_squared() > 1e-4 {
                    tf.look_to(-to_cam.normalize(), Vec3::Y);
                }
            }
            // Advance real PS1 30 Hz sprite sequence (spinning AP crystals, swimming fish, etc.)
            if marker.sprite_total_ticks > 0 && !marker.sprite_frames.is_empty() {
                if let Some(mat_h) = &marker.material_handle {
                    if let Some(mat) = materials.get_mut(mat_h) {
                        let mut rem = actor.phase_ticks % marker.sprite_total_ticks;
                        for (tex, ticks) in &marker.sprite_frames {
                            if rem < *ticks {
                                mat.base_color_texture = Some(tex.clone());
                                break;
                            }
                            rem -= *ticks;
                        }
                    }
                }
            }
        } else {
            tf.translation = pos;
            let yaw = actor.interpolated_extra_yaw_radians(alpha);
            tf.rotation = Quat::from_rotation_y(yaw);
        }
    }
}

fn draw_cylinder_wireframe(
    gizmos: &mut Gizmos,
    x: i16,
    y: i16,
    z: i16,
    radius: i16,
    y_off: i16,
    height: i16,
    color: Color,
) {
    if radius <= 0 || height <= 0 {
        return;
    }
    let r = radius as f32 / GLTF_UNIT_SCALE;
    let top_y_game = (y as f32) - (y_off as f32);
    let bot_y_game = top_y_game + (height as f32);
    let top_c = Vec3::from(game_to_bevy_xyz(x as f32, top_y_game, z as f32));
    let bot_c = Vec3::from(game_to_bevy_xyz(x as f32, bot_y_game, z as f32));

    let segs = 12;
    let mut prev_t = Vec3::ZERO;
    let mut prev_b = Vec3::ZERO;
    for i in 0..=segs {
        let ang = (i as f32) * std::f32::consts::TAU / (segs as f32);
        let dx = ang.cos() * r;
        let dz = ang.sin() * r;
        let pt = top_c + Vec3::new(dx, 0.0, dz);
        let pb = bot_c + Vec3::new(dx, 0.0, dz);
        if i > 0 {
            gizmos.line(prev_t, pt, color);
            gizmos.line(prev_b, pb, color);
        }
        if i % 3 == 0 && i < segs {
            gizmos.line(pt, pb, color);
        }
        prev_t = pt;
        prev_b = pb;
    }
}

fn draw_actor_cylinder_gizmos(
    enabled: Res<ActorHitboxGizmosEnabled>,
    player: Res<TombaPlayerRes>,
    world_actors: Res<WorldActorsRes>,
    mut gizmos: Gizmos,
) {
    if !enabled.0 {
        return;
    }

    let tc = WorldActorManager::tomba_cylinder(&player.0);
    draw_cylinder_wireframe(
        &mut gizmos,
        tc.x,
        tc.y,
        tc.z,
        tc.radius,
        tc.y_off,
        tc.height,
        Color::WHITE,
    );

    for actor in &world_actors.0.actors {
        if !actor.visible {
            continue;
        }
        let c = actor.cylinder();
        if c.radius <= 0 || c.height <= 0 {
            continue;
        }
        let color = match actor.archetype {
            ActorArchetype::Chest => Color::srgb(1.0, 0.82, 0.15),
            ActorArchetype::Pickup => Color::srgb(0.15, 0.95, 1.0),
            ActorArchetype::Signpost => Color::srgb(0.95, 0.95, 0.2),
            ActorArchetype::Door => Color::srgb(0.25, 0.95, 0.45),
            ActorArchetype::Platform => Color::srgb(1.0, 0.55, 0.15),
            ActorArchetype::Enemy => Color::srgb(1.0, 0.2, 0.25),
            ActorArchetype::Npc => Color::srgb(0.45, 0.65, 1.0),
            ActorArchetype::Prop => Color::srgba(0.75, 0.75, 0.75, 0.55),
        };
        draw_cylinder_wireframe(
            &mut gizmos,
            c.x,
            c.y,
            c.z,
            c.radius,
            c.y_off,
            c.height,
            color,
        );
    }
}

fn sync_world_actor_ui(
    world_actors: Res<WorldActorsRes>,
    mut prompt_root_q: Query<&mut Visibility, (With<InteractPromptRoot>, Without<MessageBannerRoot>)>,
    mut prompt_text_q: Query<&mut Text, (With<InteractPromptText>, Without<MessageBannerTitle>, Without<MessageBannerBody>)>,
    mut banner_root_q: Query<&mut Visibility, (With<MessageBannerRoot>, Without<InteractPromptRoot>)>,
    mut banner_title_q: Query<&mut Text, (With<MessageBannerTitle>, Without<InteractPromptText>, Without<MessageBannerBody>)>,
    mut banner_body_q: Query<&mut Text, (With<MessageBannerBody>, Without<InteractPromptText>, Without<MessageBannerTitle>)>,
) {
    if let Ok(mut vis) = prompt_root_q.get_single_mut() {
        if let Some(prompt) = &world_actors.0.prompt {
            *vis = Visibility::Visible;
            if let Ok(mut txt) = prompt_text_q.get_single_mut() {
                **txt = prompt.label.clone();
            }
        } else {
            *vis = Visibility::Hidden;
        }
    }

    if let Ok(mut vis) = banner_root_q.get_single_mut() {
        if let Some(banner) = &world_actors.0.banner {
            *vis = Visibility::Visible;
            if let Ok(mut title) = banner_title_q.get_single_mut() {
                **title = banner.title.clone();
            }
            if let Ok(mut body) = banner_body_q.get_single_mut() {
                **body = banner.body.clone();
            }
        } else {
            *vis = Visibility::Hidden;
        }
    }
}
