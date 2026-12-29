//! Typed loader for `assets/manifest.json` produced by `scripts/extract_assets.py`.

use bevy::prelude::*;
use serde::Deserialize;
use std::fs;
use std::path::{Path, PathBuf};

#[allow(dead_code)]
#[derive(Debug, Clone, Deserialize)]
pub struct LevelAssetEntry {
    pub slot_id: u32,
    pub addr: String,
    pub glb: String,
    pub tris: usize,
    pub quads: usize,
}

#[allow(dead_code)]
#[derive(Debug, Clone, Deserialize)]
pub struct CollisionAssetEntry {
    pub slot_id: u32,
    pub addr: String,
    pub json: String,
    pub plane_count: usize,
}

#[allow(dead_code)]
#[derive(Debug, Clone, Deserialize)]
pub struct BackgroundAssetEntry {
    pub slot_id: u32,
    pub addr: String,
    pub png: String,
    pub width: u32,
    pub height: u32,
}

#[allow(dead_code)]
#[derive(Debug, Clone, Deserialize)]
pub struct AreaManifestEntry {
    pub chunk: String,
    #[serde(default)]
    pub levels: Vec<LevelAssetEntry>,
    #[serde(default)]
    pub collisions: Vec<CollisionAssetEntry>,
    #[serde(default)]
    pub backgrounds: Vec<BackgroundAssetEntry>,
}

#[derive(Debug, Clone, Deserialize)]
pub struct AssetManifestData {
    pub areas: Vec<AreaManifestEntry>,
}

#[derive(Resource, Debug, Clone)]
pub struct AssetManifest {
    pub assets_root: PathBuf,
    pub data: AssetManifestData,
}

impl AssetManifest {
    pub fn load_from_root(assets_root: impl AsRef<Path>) -> Result<Self, String> {
        let root = assets_root.as_ref().to_path_buf();
        let manifest_path = root.join("manifest.json");
        let raw = fs::read_to_string(&manifest_path).map_err(|e| {
            format!(
                "Could not read {:?}: {e}. Run `python3 scripts/extract_assets.py` from repo root first.",
                manifest_path
            )
        })?;
        let data: AssetManifestData = serde_json::from_str(&raw)
            .map_err(|e| format!("Invalid manifest.json: {e}"))?;
        Ok(Self {
            assets_root: root,
            data,
        })
    }

    pub fn playable_areas(&self) -> Vec<&AreaManifestEntry> {
        self.data
            .areas
            .iter()
            .filter(|a| !a.levels.is_empty())
            .collect()
    }
}
