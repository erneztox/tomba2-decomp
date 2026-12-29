mod manifest;
mod player;
mod schedule;
mod world_actors;
mod world_viewer;

use bevy::prelude::*;
use manifest::AssetManifest;
use player::TombaPlayerPlugin;
use schedule::TombaRuntimePlugin;
use std::path::PathBuf;
use world_actors::WorldActorsPlugin;
use world_viewer::WorldViewerPlugin;

fn resolve_assets_root() -> PathBuf {
    for candidate in ["assets", "../assets", "../../assets"] {
        let p = PathBuf::from(candidate);
        if p.join("manifest.json").is_file() {
            return p.canonicalize().unwrap_or(p);
        }
    }
    PathBuf::from("../assets")
}

fn main() {
    let assets_root = resolve_assets_root();
    let manifest = AssetManifest::load_from_root(&assets_root)
        .unwrap_or_else(|e| panic!("{e}"));

    App::new()
        .add_plugins(DefaultPlugins.set(AssetPlugin {
            file_path: assets_root.to_string_lossy().into_owned(),
            ..default()
        }))
        .insert_resource(manifest)
        .add_plugins((
            TombaRuntimePlugin,
            WorldViewerPlugin,
            TombaPlayerPlugin,
            WorldActorsPlugin,
        ))
        .run();
}
