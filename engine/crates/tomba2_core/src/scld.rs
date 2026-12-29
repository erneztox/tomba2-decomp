//! Exact 1:1 2.5D SCLD collision plane loader and projection solver.
//!
//! Ground truth from `decomp/MAIN.c` and `2Tombi2Decomp`:
//!   - `f_LoadAreaPlaneDescriptor`               (`0x80048ecc`)
//!   - `f_SelectAreaPlaneContainingPosition`     (`0x800490e4`)
//!   - `f_TransitionOrClampAreaPlaneEndpoint`    (`0x80048fc4`)
//!   - `f_ProjectActorOntoAreaPlane`             (`0x80047778`)
//!
//! Loads the exact JSON files emitted by `scripts/extract_assets.py`
//! (`assets/areas/area_XX/collision_*.json`).

use serde::{Deserialize, Serialize};
use std::fs;
use std::path::Path;

/// One surface record in SCLD `table3` (`path` in extracted JSON).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct ScldSurface {
    pub kind: u16,
    pub pos: i16,
    pub elevation: i16,
    pub normal: u16,
    pub record_offset: usize,
}

/// One SCLD collision plane entry (1-based in the engine: `a[0x2A] = 1..=plane_count`).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct ScldPlane {
    pub index: usize,
    pub xxx1: i16,
    pub xxx2: i16,
    pub yyy1: i16,
    pub yyy2: i16,
    /// Raw 16-bit signed 2.14 fixed-point gradient (`z = yyy1 + ((x - xxx1) * (unkn as i16) >> 14)`).
    /// Serialized as `u16` by `Tomba2Edit/formats/collision/scld_parser.py` and sign-interpreted via `as i16`.
    pub unkn: u16,
    /// 1-based linked plane off endpoint 0 (`0` = clamped wall).
    pub ls: u8,
    /// 1-based linked plane off endpoint 1 (`0` = clamped wall).
    pub le: u8,
    #[serde(default)]
    pub columns: Vec<[u16; 2]>,
    #[serde(default)]
    pub assets: Vec<[u16; 4]>,
    #[serde(default)]
    pub objects: Vec<[u16; 4]>,
    #[serde(default)]
    pub path: Vec<ScldSurface>,
}

/// Top-level JSON structure written by `scripts/extract_assets.py`.
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct ScldFile {
    pub plane_count: usize,
    pub planes: Vec<ScldPlane>,
}

impl ScldFile {
    pub fn from_json_file(path: impl AsRef<Path>) -> Result<Self, String> {
        let raw = fs::read_to_string(path.as_ref())
            .map_err(|e| format!("failed to read SCLD {:?}: {e}", path.as_ref()))?;
        serde_json::from_str(&raw)
            .map_err(|e| format!("failed to parse SCLD {:?}: {e}", path.as_ref()))
    }

    /// Returns plane by 1-based engine index (`1..=plane_count`).
    #[inline]
    pub fn get_1based(&self, idx: u8) -> Option<&ScldPlane> {
        if idx == 0 {
            return None;
        }
        self.planes.get((idx - 1) as usize)
    }
}

/// Active plane descriptor loaded into PS1 scratchpad (`0x1F8001AA..0x1F8001FE`)
/// by `f_LoadAreaPlaneDescriptor` (`0x80048ecc`).
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct PlaneDescriptor {
    /// `0x1F8001FE`: 1-based active plane index
    pub active_plane: u8,
    /// `0x1F8001AA`: min(xxx1, xxx2)
    pub min_x: i16,
    /// `0x1F8001AC`: min(yyy1, yyy2)
    pub min_z: i16,
    /// `0x1F8001AE`: |xxx2 - xxx1|
    pub span_x: u16,
    /// `0x1F8001B0`: |yyy2 - yyy1|
    pub span_z: u16,
    /// `0x1F8001B2`, `0x1F8001B4`: endpoint 0 `(xxx1, yyy1)`
    pub x0: i16,
    pub z0: i16,
    /// `0x1F8001B6`, `0x1F8001B8`: endpoint 1 `(xxx2, yyy2)`
    pub x1: i16,
    pub z1: i16,
    /// `0x1F8001BA`: signed 2.14 fixed-point gradient
    pub gradient_2_14: i16,
    /// `0x1F8001FC`: 1-based neighbor off endpoint 0 (`ls`)
    pub link_start: u8,
    /// `0x1F8001FD`: 1-based neighbor off endpoint 1 (`le`)
    pub link_end: u8,
}

/// Result of `project_onto_plane` (`f_ProjectActorOntoAreaPlane 0x80047778`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct PlaneProjection {
    pub plane_index: u8,
    pub x: i16,
    pub z: i16,
    /// `1` normal / transitioned onto neighbor plane, `-1` clamped at dead-end wall.
    pub status: i32,
}

/// Scratchpad-backed SCLD rail solver mirroring `MAIN.EXE 0x80047778..0x800490e4`.
#[derive(Debug, Clone, Default)]
pub struct ScldSolver {
    pub desc: PlaneDescriptor,
}

impl ScldSolver {
    /// Exact port of `f_LoadAreaPlaneDescriptor` (`0x80048ecc`).
    pub fn load_plane_descriptor(&mut self, scld: &ScldFile, plane_idx_1based: u8) -> bool {
        let Some(e) = scld.get_1based(plane_idx_1based) else {
            return false;
        };
        let (min_x, span_x) = if e.xxx1 <= e.xxx2 {
            (e.xxx1, e.xxx2.wrapping_sub(e.xxx1) as u16)
        } else {
            (e.xxx2, e.xxx1.wrapping_sub(e.xxx2) as u16)
        };
        let (min_z, span_z) = if e.yyy1 <= e.yyy2 {
            (e.yyy1, e.yyy2.wrapping_sub(e.yyy1) as u16)
        } else {
            (e.yyy2, e.yyy1.wrapping_sub(e.yyy2) as u16)
        };
        self.desc = PlaneDescriptor {
            active_plane: plane_idx_1based,
            min_x,
            min_z,
            span_x,
            span_z,
            x0: e.xxx1,
            z0: e.yyy1,
            x1: e.xxx2,
            z1: e.yyy2,
            gradient_2_14: e.unkn as i16,
            link_start: e.ls,
            link_end: e.le,
        };
        true
    }

    /// Exact port of `f_SelectAreaPlaneContainingPosition` (`0x800490e4`).
    /// Finds the first 1-based plane whose AABB expanded by `±0x80` contains `(x, z)`,
    /// falling back to plane 1's endpoint 0 if none matches.
    pub fn select_plane_containing_position(
        &mut self,
        scld: &ScldFile,
        x: &mut i16,
        z: &mut i16,
    ) -> u8 {
        for (idx0, plane) in scld.planes.iter().enumerate() {
            let (mut lo_x, mut hi_x) = if plane.xxx1 == plane.xxx2 {
                (plane.xxx1, plane.xxx2.wrapping_add(0x40))
            } else if plane.xxx2 < plane.xxx1 {
                (plane.xxx2, plane.xxx1)
            } else {
                (plane.xxx1, plane.xxx2)
            };
            lo_x = lo_x.wrapping_sub(0x80);
            hi_x = hi_x.wrapping_add(0x80);
            let w_x = hi_x.wrapping_sub(lo_x) as u16;
            let dx = (*x).wrapping_sub(lo_x) as u16;
            if dx <= w_x {
                let (mut lo_z, mut hi_z) = if plane.yyy1 == plane.yyy2 {
                    (plane.yyy1, plane.yyy2.wrapping_add(0x40))
                } else if plane.yyy2 < plane.yyy1 {
                    (plane.yyy2, plane.yyy1)
                } else {
                    (plane.yyy1, plane.yyy2)
                };
                lo_z = lo_z.wrapping_sub(0x80);
                hi_z = hi_z.wrapping_add(0x80);
                let w_z = hi_z.wrapping_sub(lo_z) as u16;
                let dz = (*z).wrapping_sub(lo_z) as u16;
                if dz <= w_z {
                    let p1 = (idx0 + 1) as u8;
                    self.load_plane_descriptor(scld, p1);
                    return p1;
                }
            }
        }
        self.load_plane_descriptor(scld, 1);
        *x = self.desc.x0;
        *z = self.desc.z0;
        1
    }

    /// Exact port of `f_TransitionOrClampAreaPlaneEndpoint` (`0x80048fc4`).
    pub fn transition_or_clamp_endpoint(
        &mut self,
        scld: &ScldFile,
        plane_idx: &mut u8,
        x: &mut i16,
        z: &mut i16,
        probe_only: bool,
    ) -> i32 {
        let dx0 = (self.desc.x0 as i32) - (*x as i32);
        let dz0 = (self.desc.z0 as i32) - (*z as i32);
        let dx1 = (self.desc.x1 as i32) - (*x as i32);
        let dz1 = (self.desc.z1 as i32) - (*z as i32);

        if dx0 * dx0 + dz0 * dz0 <= dx1 * dx1 + dz1 * dz1 {
            if self.desc.link_start != 0 {
                let next = self.desc.link_start;
                if !probe_only {
                    *plane_idx = next;
                }
                self.load_plane_descriptor(scld, next);
                return 1;
            }
            *x = self.desc.x0;
            *z = self.desc.z0;
            return -1;
        }

        if self.desc.link_end != 0 {
            let next = self.desc.link_end;
            if !probe_only {
                *plane_idx = next;
            }
            self.load_plane_descriptor(scld, next);
            return 1;
        }
        *x = self.desc.x1;
        *z = self.desc.z1;
        -1
    }

    /// Exact port of `f_ProjectActorOntoAreaPlane` (`0x80047778`).
    ///
    /// Projects `(x, z)` onto the actor's 1-based SCLD plane, automatically
    /// transitioning across connected plane endpoints (`ls`/`le`) or clamping
    /// at dead-end boundaries, using the exact 2.14 fixed-point gradient formula.
    pub fn project_onto_plane(
        &mut self,
        scld: &ScldFile,
        mut plane_idx: u8,
        mut x: i16,
        mut z: i16,
    ) -> PlaneProjection {
        let mut status = 1;
        let max_planes = (scld.plane_count & 0xFF) as u8;

        if plane_idx == 0 || plane_idx > max_planes {
            plane_idx = self.select_plane_containing_position(scld, &mut x, &mut z);
        } else {
            if plane_idx != self.desc.active_plane {
                self.load_plane_descriptor(scld, plane_idx);
            }
            let out_of_span = if self.desc.span_x >= self.desc.span_z {
                let rel = x.wrapping_sub(self.desc.min_x) as u16;
                rel > self.desc.span_x
            } else {
                let rel = z.wrapping_sub(self.desc.min_z) as u16;
                rel > self.desc.span_z
            };
            if out_of_span {
                status = self.transition_or_clamp_endpoint(
                    scld,
                    &mut plane_idx,
                    &mut x,
                    &mut z,
                    false,
                );
            }
        }

        if self.desc.span_x >= self.desc.span_z {
            let max_x = self.desc.min_x.wrapping_add(self.desc.span_x as i16);
            if x < self.desc.min_x {
                x = self.desc.min_x;
            } else if x > max_x {
                x = max_x;
            }
            let delta = ((x as i32 - self.desc.x0 as i32) * (self.desc.gradient_2_14 as i32)) >> 14;
            z = (self.desc.z0 as i32 + delta) as i16;
        } else {
            let max_z = self.desc.min_z.wrapping_add(self.desc.span_z as i16);
            if z < self.desc.min_z {
                z = self.desc.min_z;
            } else if z > max_z {
                z = max_z;
            }
            let delta = ((z as i32 - self.desc.z0 as i32) * (self.desc.gradient_2_14 as i32)) >> 14;
            x = (self.desc.x0 as i32 + delta) as i16;
        }

        PlaneProjection {
            plane_index: plane_idx,
            x,
            z,
            status,
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::path::PathBuf;

    fn area04_scld_path() -> PathBuf {
        PathBuf::from(env!("CARGO_MANIFEST_DIR"))
            .join("../../../assets/areas/area_04/collision_id07_03_04d3fc.json")
    }

    #[test]
    fn loads_and_projects_real_area04_scld() {
        let path = area04_scld_path();
        if !path.is_file() {
            // Skip gracefully if assets have not been extracted on CI
            return;
        }
        let scld = ScldFile::from_json_file(&path).expect("Area 04 SCLD should load cleanly");
        assert_eq!(scld.plane_count, 50);

        let mut solver = ScldSolver::default();

        // Test every plane's endpoints satisfy the exact 2.14 projection formula
        for i in 1..=(scld.plane_count as u8) {
            let p = scld.get_1based(i).unwrap();
            let res0 = solver.project_onto_plane(&scld, i, p.xxx1, p.yyy1);
            assert_eq!(res0.x, p.xxx1, "plane {i} endpoint 0 x mismatch");
            assert_eq!(res0.z, p.yyy1, "plane {i} endpoint 0 z mismatch");

            let res1 = solver.project_onto_plane(&scld, i, p.xxx2, p.yyy2);
            assert!((res1.x - p.xxx2).abs() <= 1, "plane {i} endpoint 1 x drift");
            assert!((res1.z - p.yyy2).abs() <= 1, "plane {i} endpoint 1 z drift");
        }

        // Test clamping off a dead-end plane (plane 1 has ls=0, le=0 in Area 04)
        let clamped = solver.project_onto_plane(&scld, 1, 1000, 3968);
        assert_eq!(clamped.plane_index, 1);
        assert_eq!(clamped.status, -1);
        assert_eq!(clamped.x, 3200);
        assert_eq!(clamped.z, 3968);

        // Test automatic plane discovery when plane_index == 0
        let found = solver.project_onto_plane(&scld, 0, 5000, 3968);
        assert!(found.plane_index >= 1);
        assert_eq!(found.z, 3968);
    }

    #[test]
    fn loads_and_verifies_all_extracted_scld_files() {
        let areas_dir = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../../../assets/areas");
        if !areas_dir.is_dir() {
            return;
        }
        let mut checked_files = 0usize;
        let mut checked_planes = 0usize;
        let mut solver = ScldSolver::default();

        for entry in fs::read_dir(&areas_dir).unwrap().flatten() {
            if !entry.path().is_dir() {
                continue;
            }
            for sub in fs::read_dir(entry.path()).unwrap().flatten() {
                let name = sub.file_name().to_string_lossy().into_owned();
                if name.starts_with("collision_") && name.ends_with(".json") {
                    let scld = ScldFile::from_json_file(sub.path())
                        .unwrap_or_else(|e| panic!("failed to parse {:?}: {e}", sub.path()));
                    for i in 1..=(scld.plane_count as u8) {
                        let p = scld.get_1based(i).unwrap();
                        let res0 = solver.project_onto_plane(&scld, i, p.xxx1, p.yyy1);
                        assert_eq!(res0.x, p.xxx1);
                        assert_eq!(res0.z, p.yyy1);
                        checked_planes += 1;
                    }
                    checked_files += 1;
                }
            }
        }
        assert!(checked_files >= 20, "expected >= 20 SCLD files, got {checked_files}");
        assert!(checked_planes >= 500, "expected >= 500 SCLD planes, got {checked_planes}");
    }
}
