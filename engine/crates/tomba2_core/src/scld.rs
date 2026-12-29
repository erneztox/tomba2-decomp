//! Exact 1:1 2.5D SCLD collision plane loader, cell lookup, curve correction,
//! and vertical terrain surface solver.
//!
//! Ground truth from `decomp/MAIN.c` and `2Tombi2Decomp`:
//!   - `f_SelectAreaPlaneCollisionTables`        (`0x80049968`)
//!   - `f_LoadAreaPlaneDescriptor`               (`0x80048ecc`)
//!   - `f_SelectAreaPlaneContainingPosition`     (`0x800490e4`)
//!   - `f_TransitionOrClampAreaPlaneEndpoint`    (`0x80048fc4`)
//!   - `f_ProjectActorOntoAreaPlane`             (`0x80047778`)
//!   - `f_FindAreaPlaneCollisionCell`            (`0x80047cbc`)
//!   - `f_ComputeAreaPlaneCellCorrection`        (`0x80048134`)
//!   - `f_ProjectProbeWithinTerrainCell`         (`0x80048364`)
//!   - `f_SelectAreaPlaneVerticalProfile`        (`0x80048034`)
//!   - `f_SelectTerrainSurfaceForProbeHeight`    (`0x80048b30`)
//!   - `f_ResolveActorAreaPlanePosition`         (`0x8004766c`)
//!   - `f_QueryActorTerrainSurface`              (`0x800489e4`)
//!
//! Loads the exact JSON files emitted by `scripts/extract_assets.py`
//! (`assets/areas/area_XX/collision_*.json`).

use serde::{Deserialize, Serialize};
use std::fs;
use std::path::Path;

/// Surface `kind` bitmasks verified in `MAIN.EXE` and `Tomba2Edit/formats/collision/scld_geometry.py`.
pub mod surface_kind {
    pub const FLOOR: u16 = 0x0001;
    pub const CEILING: u16 = 0x0002;
    pub const WALL_A: u16 = 0x0004;
    pub const WALL_B: u16 = 0x0008;
    pub const WALL_EXIT_EDGE: u16 = 0x0040;
    pub const SLOPE: u16 = 0x0080;
    pub const GRAPPLE_WALL: u16 = 0x0100;
}

/// Cell `flags` bitmasks (`table1` / `table2`).
pub mod cell_flags {
    pub const MIRROR_Z: u16 = 0x0001;
    pub const MIRROR_X: u16 = 0x0002;
    pub const TRANSPOSE: u16 = 0x0004;
    pub const LINEAR_PROFILE: u16 = 0x0008;
    pub const REDIRECT: u16 = 0x4000;
    pub const STEP: u16 = 0x8000;
    pub const JUNCTION_MASK: u16 = 0xC000;
}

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
    pub unkn: u16,
    /// 1-based linked plane off endpoint 0 (`0` = clamped wall).
    pub ls: u8,
    /// 1-based linked plane off endpoint 1 (`0` = clamped wall).
    pub le: u8,
    /// Raw column index `u16` pairs: `(row_base, first_cell)` per 64-unit X column,
    /// ending with `(0xFFFF, total_cells)`.
    #[serde(default)]
    pub data0: Vec<u16>,
    #[serde(default)]
    pub columns: Vec<[u16; 2]>,
    /// `table1`: 8-byte grid cell records `[flags, first_surface, surface_count, profile]`.
    #[serde(default)]
    pub assets: Vec<[u16; 4]>,
    /// `table2`: 8-byte junction / height-gated link records `[flags, first, count, profile]`.
    #[serde(default)]
    pub objects: Vec<[u16; 4]>,
    /// `table3`: surface records (floors, ceilings, slopes, walls).
    #[serde(default)]
    pub path: Vec<ScldSurface>,
    /// `table4` (`tail`): packed 3-byte signed normals `[nz, ny, nx]`, indexed by `surface.normal * 3`.
    #[serde(default)]
    pub tail: Vec<u8>,
}

impl ScldPlane {
    /// Reads the 3-byte signed normal `[nz, ny, nx]` referenced by `surface.normal` (`D_1F8001DC + normal * 3`).
    #[inline]
    pub fn surface_normal(&self, normal_idx: u16) -> [i8; 3] {
        let base = (normal_idx as usize) * 3;
        if base + 2 < self.tail.len() {
            [
                self.tail[base] as i8,
                self.tail[base + 1] as i8,
                self.tail[base + 2] as i8,
            ]
        } else {
            [0, -128, 0]
        }
    }

    /// Reads `(row_base, first_cell)` for column `col` from `data0`, matching `D_1F8001CC + col * 4`.
    #[inline]
    fn column_entry(&self, col: usize) -> Option<(u16, u16)> {
        let idx = col * 2;
        if idx + 1 < self.data0.len() {
            Some((self.data0[idx], self.data0[idx + 1]))
        } else {
            None
        }
    }

    /// Next column's `first_cell` (used as upper bound on cell indices in column `col`).
    #[inline]
    fn column_next_first(&self, col: usize) -> Option<u16> {
        let idx = (col + 1) * 2 + 1;
        self.data0.get(idx).copied()
    }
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

/// Resolved collision cell (`D_1F8001E0`) returned by `find_collision_cell` (`0x80047cbc`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct ResolvedCell {
    /// Raw 4-word cell record `[flags, first_surface, surface_count, profile]`.
    pub record: [u16; 4],
    /// `D_1F8001A8`: original junction flags if resolved from a `0xC000` cell, else `0`.
    pub junction_flags: u16,
    /// `D_1F80008C`: table1 cell index where lookup landed.
    pub cell_index: u16,
}

impl ResolvedCell {
    #[inline]
    pub fn flags(&self) -> u16 {
        self.record[0]
    }
    #[inline]
    pub fn first_surface(&self) -> usize {
        self.record[1] as usize
    }
    #[inline]
    pub fn surface_count(&self) -> usize {
        self.record[2] as usize
    }
    #[inline]
    pub fn profile(&self) -> u16 {
        self.record[3]
    }
    #[inline]
    pub fn is_redirect(&self) -> bool {
        (self.record[0] & cell_flags::REDIRECT) != 0
    }
    #[inline]
    pub fn redirect_target_plane(&self) -> u8 {
        (self.record[0] & 0xFF) as u8
    }
}

/// Floor/terrain surface selected by `f_SelectTerrainSurfaceForProbeHeight` (`0x80048b30`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct TerrainHit {
    /// `D_1F8001A4`: interpolated floor height in PS1 Y-down units.
    pub floor_y: i16,
    /// `D_1F8001A6`: raw `ScldSurface::kind` bitfield.
    pub kind: u16,
    /// `D_1F8001E8`: 3-byte signed normal `[nz, ny, nx]` from `tail`.
    pub normal: [i8; 3],
}

/// Full result of `resolve_actor_plane_position` (`f_ResolveActorAreaPlanePosition 0x8004766c`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct ResolvedPosition {
    pub plane_index: u8,
    pub x: i16,
    pub z: i16,
    pub status: i32,
    pub cell: ResolvedCell,
    /// Normal selected by `f_SelectAreaPlaneVerticalProfile` (`0x80048034`), if a floor existed.
    pub vertical_normal: Option<[i8; 3]>,
}

/// Full result of `query_terrain_surface` (`f_QueryActorTerrainSurface 0x800489e4`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct TerrainSurfaceQuery {
    pub plane_index: u8,
    pub x: i16,
    pub z: i16,
    pub cell: ResolvedCell,
    pub hit: TerrainHit,
}

/// Turns a canonical cell point `(along, across)` in `0..=63` into cell-local `(lx, lz)`
/// matching `Tomba2Edit/formats/collision/scld_parser.py::_placed`.
#[inline]
pub fn placed_in_cell(flags: u16, mut along: i32, mut across: i32) -> (i32, i32) {
    if (flags & cell_flags::TRANSPOSE) != 0 {
        std::mem::swap(&mut along, &mut across);
    }
    if (flags & cell_flags::MIRROR_X) != 0 {
        along ^= 0x3F;
    }
    if (flags & cell_flags::MIRROR_Z) != 0 {
        across ^= 0x3F;
    }
    (along, across)
}

/// Exact port of `f_ComputeAreaPlaneCellCorrection` (`0x80048134`).
///
/// Given a cell's `(flags, profile)` and an actor's cell-local `(local_x, local_z)` in `0..=63`,
/// returns the `(dx, dz)` correction that snaps the actor onto the plane's curve inside the cell.
pub fn compute_cell_correction(flags: u16, profile: u16, local_x: i32, local_z: i32) -> (i16, i16) {
    let mut cx = local_x & 0x3F;
    let mut cz = local_z & 0x3F;

    match flags & 3 {
        1 => cz ^= 0x3F,
        2 => cx ^= 0x3F,
        3 => {
            cx ^= 0x3F;
            cz ^= 0x3F;
        }
        _ => {}
    }
    if (flags & cell_flags::TRANSPOSE) != 0 {
        std::mem::swap(&mut cx, &mut cz);
    }

    let lo = (profile & 0xFF) as i32;
    let hi = ((profile >> 8) & 0xFF) as i32;

    let mut out_x: i32 = 0;
    let mut out_z: i32 = if (flags & cell_flags::LINEAR_PROFILE) == 0 {
        let denom = lo ^ 0x3F;
        if denom == 0 {
            0
        } else {
            let proj = (hi * (cx - lo)) / denom;
            cz - proj
        }
    } else {
        let proj = lo + (((hi - lo) * cx) >> 6);
        cz - proj
    };

    if (flags & cell_flags::TRANSPOSE) != 0 {
        std::mem::swap(&mut out_x, &mut out_z);
    }
    match flags & 3 {
        0 => {
            out_x = -out_x;
            out_z = -out_z;
        }
        1 => {
            out_x = -out_x;
        }
        2 => {
            out_z = -out_z;
        }
        _ => {}
    }
    (out_x as i16, out_z as i16)
}

/// Exact port of `f_ProjectProbeWithinTerrainCell` (`0x80048364`).
///
/// Snaps `(x, z)` onto the cell's rail line and returns `(cell_s, k)` where:
///   - `cell_s` (`D_1F8001C2`) is the canonical coordinate along the cell (`0..=63`)
///   - `k` is `profile & 0xFF` (the entry offset used when `LINEAR_PROFILE` is clear)
pub fn project_probe_within_cell(
    flags: u16,
    profile: u16,
    min_x: i16,
    min_z: i16,
    x: &mut i16,
    z: &mut i16,
) -> (i16, i16) {
    let lx = ((*x as i32) - (min_x as i32)) & 0x3F;
    let lz = ((*z as i32) - (min_z as i32)) & 0x3F;
    let (dx, dz) = compute_cell_correction(flags, profile, lx, lz);

    *x = x.wrapping_add(dx);
    *z = z.wrapping_add(dz);

    let mut cx = lx + (dx as i32);
    let mut cz = lz + (dz as i32);
    match flags & 3 {
        1 => cz ^= 0x3F,
        2 => cx ^= 0x3F,
        3 => {
            cx ^= 0x3F;
            cz ^= 0x3F;
        }
        _ => {}
    }
    if (flags & cell_flags::TRANSPOSE) != 0 {
        std::mem::swap(&mut cx, &mut cz);
    }

    (cx as i16, (profile & 0xFF) as i16)
}

/// Visual/debug segment of one SCLD surface in PS1 game coordinates `(x, y_down, z)`.
#[derive(Debug, Clone, Copy)]
pub enum ScldVisualSegment {
    Floor { p0: [f32; 3], p1: [f32; 3], sloped: bool, kind: u16 },
    Ceiling { p0: [f32; 3], p1: [f32; 3], kind: u16 },
    Wall { p0: [f32; 3], p1: [f32; 3], sloped: bool, kind: u16 },
    Junction { pos: [f32; 3], flags: u16 },
}

/// Extracts drawable 3D segments for every grid cell's real `table3` surfaces in a plane.
/// Follows `Tomba2Edit/formats/collision/scld_geometry.py` & `scld_parser.py`.
pub fn collect_plane_visual_segments(plane: &ScldPlane) -> Vec<ScldVisualSegment> {
    let mut out = Vec::new();
    let min_x = plane.xxx1.min(plane.xxx2) as i32;
    let min_z = plane.yyy1.min(plane.yyy2) as i32;

    let col_count = plane.columns.len();
    for col in 0..col_count {
        let [row_base, first_cell] = plane.columns[col];
        if row_base == 0xFFFF {
            break;
        }
        let next_first = if col + 1 < col_count {
            plane.columns[col + 1][1]
        } else if (col + 1) * 2 + 1 < plane.data0.len() {
            plane.data0[(col + 1) * 2 + 1]
        } else {
            plane.assets.len() as u16
        };

        let start = first_cell as usize;
        let end = (next_first as usize).min(plane.assets.len());
        for cell_idx in start..end {
            let row = (row_base as i32) + (cell_idx - start) as i32;
            let rec = plane.assets[cell_idx];
            let flags = rec[0];

            // Resolve junction cell (0xC000) to its own geometry record in table2[first]
            let (geom_rec, is_junction) = if (flags & cell_flags::JUNCTION_MASK) == cell_flags::JUNCTION_MASK {
                let t2_idx = rec[1] as usize;
                let Some(t2) = plane.objects.get(t2_idx).copied() else {
                    continue;
                };
                (t2, true)
            } else if (flags & cell_flags::STEP) != 0 || (flags & cell_flags::REDIRECT) != 0 {
                continue;
            } else {
                (rec, false)
            };

            let g_flags = geom_rec[0];
            let g_first = geom_rec[1] as usize;
            let g_count = geom_rec[2] as usize;
            let g_profile = geom_rec[3];

            let lo = (g_profile & 0xFF) as i32;
            let hi = ((g_profile >> 8) & 0xFF) as i32;
            let (entry_along, entry_across) = if (g_flags & cell_flags::LINEAR_PROFILE) != 0 {
                (0, lo)
            } else {
                (lo, 0)
            };
            let (e_lx, e_lz) = placed_in_cell(g_flags, entry_along.min(63), entry_across.min(63));
            let (x_lx, x_lz) = placed_in_cell(g_flags, 63, hi.min(63));

            let cell_origin_x = min_x + (col as i32) * 64;
            let cell_origin_z = min_z + row * 64;

            let sx0 = (cell_origin_x + e_lx) as f32;
            let sz0 = (cell_origin_z + e_lz) as f32;
            let sx1 = (cell_origin_x + x_lx) as f32;
            let sz1 = (cell_origin_z + x_lz) as f32;

            let mut first_floor_y: Option<f32> = None;
            let surf_end = (g_first + g_count).min(plane.path.len());
            for s in &plane.path[g_first..surf_end] {
                let y0 = s.pos as f32;
                let y1 = (s.pos as i32 + s.elevation as i32) as f32;
                let kind = s.kind;
                if (kind & surface_kind::FLOOR) != 0 {
                    if first_floor_y.is_none() {
                        first_floor_y = Some(y0);
                    }
                    out.push(ScldVisualSegment::Floor {
                        p0: [sx0, y0, sz0],
                        p1: [sx1, y1, sz1],
                        sloped: (kind & surface_kind::SLOPE) != 0 || s.elevation != 0,
                        kind,
                    });
                } else if (kind & surface_kind::CEILING) != 0 {
                    out.push(ScldVisualSegment::Ceiling {
                        p0: [sx0, y0, sz0],
                        p1: [sx1, y1, sz1],
                        kind,
                    });
                } else if (kind & (surface_kind::WALL_A | surface_kind::WALL_B)) != 0 {
                    if (kind & surface_kind::SLOPE) != 0 {
                        out.push(ScldVisualSegment::Wall {
                            p0: [sx0, y0, sz0],
                            p1: [sx1, y1, sz1],
                            sloped: true,
                            kind,
                        });
                    } else {
                        let (wx, wz) = if (kind & surface_kind::WALL_EXIT_EDGE) != 0 {
                            (sx1, sz1)
                        } else {
                            (sx0, sz0)
                        };
                        out.push(ScldVisualSegment::Wall {
                            p0: [wx, y0, wz],
                            p1: [wx, y1, wz],
                            sloped: false,
                            kind,
                        });
                    }
                }
            }

            if is_junction {
                let jy = first_floor_y.unwrap_or(0.0);
                out.push(ScldVisualSegment::Junction {
                    pos: [(sx0 + sx1) * 0.5, jy, (sz0 + sz1) * 0.5],
                    flags,
                });
            }
        }
    }

    out
}

/// Scratchpad-backed SCLD rail & surface solver mirroring `MAIN.EXE 0x8004766c..0x80049968`.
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

    /// Exact port of `f_FindAreaPlaneCollisionCell` (`0x80047cbc`).
    ///
    /// Resolves `(x, y, z)` on `plane` into a leaf `table1`/`table2` cell record,
    /// stepping across `0x8000` neighbor-step cells and walking `0xC000` height-gated
    /// junction records in `table2`.
    pub fn find_collision_cell(
        &self,
        plane: &ScldPlane,
        x: &mut i16,
        y: i16,
        z: &mut i16,
    ) -> Option<ResolvedCell> {
        let mut col = ((*x as i32) - (self.desc.min_x as i32)) >> 6;
        let mut row = ((*z as i32) - (self.desc.min_z as i32)) >> 6;
        if col < 0 {
            return None;
        }

        let (row_base, first_cell) = plane.column_entry(col as usize)?;
        if row_base == 0xFFFF || row < (row_base as i32) {
            return None;
        }
        let mut cell_idx = ((first_cell as i32) + row - (row_base as i32)) as u16;
        let max_col_check = ((self.desc.span_x as i32) >> 6) - 2;
        if col < max_col_check {
            if let Some(next_first) = plane.column_next_first(col as usize) {
                if cell_idx >= next_first {
                    return None;
                }
            }
        }

        let mut rec = *plane.assets.get(cell_idx as usize)?;
        let mut flags = rec[0];
        let mut junction_flags = if (flags & cell_flags::JUNCTION_MASK) == cell_flags::JUNCTION_MASK {
            flags
        } else {
            0
        };

        // Guard against any corrupted cyclic step records in malformed data
        for _ in 0..32 {
            if (flags & cell_flags::STEP) == 0 {
                return Some(ResolvedCell {
                    record: rec,
                    junction_flags,
                    cell_index: cell_idx,
                });
            }

            if (flags & cell_flags::REDIRECT) == 0 {
                // Neighbor-step cell (bit 15 set, bit 14 clear)
                if (flags & 4) == 0 {
                    if self.desc.span_x < self.desc.span_z {
                        if (flags & 2) == 0 {
                            col -= 1;
                            *x = ((*x & !0x3F).wrapping_sub(1)) as i16;
                        } else {
                            col += 1;
                            *x = (x.wrapping_add(0x40) & !0x3F) as i16;
                        }
                    } else if (flags & 1) == 0 {
                        row -= 1;
                        *z = ((*z & !0x3F).wrapping_sub(1)) as i16;
                    } else {
                        row += 1;
                        *z = (z.wrapping_add(0x40) & !0x3F) as i16;
                    }
                } else {
                    match flags & 3 {
                        0 => {
                            col -= 1;
                            *x = ((*x & !0x3F).wrapping_sub(1)) as i16;
                        }
                        1 => {
                            col += 1;
                            *x = (x.wrapping_add(0x40) & !0x3F) as i16;
                        }
                        2 => {
                            row -= 1;
                            *z = ((*z & !0x3F).wrapping_sub(1)) as i16;
                        }
                        3 => {
                            row += 1;
                            *z = (z.wrapping_add(0x40) & !0x3F) as i16;
                        }
                        _ => {}
                    }
                }

                if col < 0 {
                    return None;
                }
                let (rb, fc) = plane.column_entry(col as usize)?;
                if rb == 0xFFFF || row < (rb as i32) {
                    return None;
                }
                let next_fc = plane.column_next_first(col as usize)?;
                let next_idx = ((fc as i32) + row - (rb as i32)) as u16;
                if next_idx >= next_fc {
                    return None;
                }
                cell_idx = next_idx;
                rec = *plane.assets.get(cell_idx as usize)?;
                flags = rec[0];
                junction_flags = flags;
            } else {
                // Junction cell (bits 14|15 both set -> walk table2 / plane.objects)
                let base_idx = rec[1] as usize;
                let count = rec[2] as usize;
                let profile = rec[3];
                let mut picked_idx = base_idx;

                if (flags & 1) != 0 && count > 1 {
                    let mut chosen = 1usize;
                    let mut found_gate = false;
                    while chosen < count {
                        let Some(entry) = plane.objects.get(base_idx + chosen) else {
                            break;
                        };
                        let gate_top = entry[2];
                        let gate_height = entry[3];
                        let rel = gate_top.wrapping_sub((y as u16).wrapping_sub(0x20));
                        if rel < gate_height {
                            picked_idx = base_idx + chosen;
                            found_gate = true;
                            break;
                        }
                        chosen += 1;
                    }
                    let lo = (profile & 0xFF) as usize;
                    let hi = ((profile >> 8) & 0xFF) as usize;
                    if !found_gate || chosen == lo || chosen == hi || chosen == count {
                        picked_idx = base_idx;
                    }
                }

                rec = *plane.objects.get(picked_idx)?;
                flags = rec[0];
            }
        }

        None
    }

    /// Exact port of `f_SelectAreaPlaneVerticalProfile` (`0x80048034`).
    pub fn select_vertical_profile(
        plane: &ScldPlane,
        cell: &ResolvedCell,
        actor_y: i16,
    ) -> Option<[i8; 3]> {
        let start = cell.first_surface();
        let end = (start + cell.surface_count()).min(plane.path.len());
        let mut first = true;
        let mut chosen: Option<[i8; 3]> = None;

        for surf in &plane.path[start..end] {
            if (surf.kind & surface_kind::FLOOR) != 0 {
                let mut y = surf.pos as i32;
                if surf.elevation > 0 {
                    y += surf.elevation as i32;
                }
                if y + 0x80 < (actor_y as i32) {
                    if first {
                        return Some(plane.surface_normal(surf.normal));
                    }
                    return chosen;
                }
                first = false;
                chosen = Some(plane.surface_normal(surf.normal));
            }
        }
        chosen
    }

    /// Exact port of `f_SelectTerrainSurfaceForProbeHeight` (`0x80048b30`).
    pub fn select_terrain_surface_for_probe_height(
        plane: &ScldPlane,
        cell: &ResolvedCell,
        cell_s: i16,
        k: i16,
        probe_y: i16,
    ) -> Option<TerrainHit> {
        let start = cell.first_surface();
        let end = (start + cell.surface_count()).min(plane.path.len());
        let linear = (cell.flags() & cell_flags::LINEAR_PROFILE) != 0;

        let mut first = true;
        let mut saved: Option<TerrainHit> = None;

        for surf in &plane.path[start..end] {
            if (surf.kind & surface_kind::FLOOR) != 0 {
                let floor_y = if linear {
                    (surf.pos as i32 + (((surf.elevation as i32) * (cell_s as i32)) >> 6)) as i16
                } else {
                    let denom = (k ^ 0x3F) as i32;
                    if denom == 0 {
                        surf.pos
                    } else {
                        (surf.pos as i32
                            + ((surf.elevation as i32) * ((cell_s as i32) - (k as i32))) / denom)
                            as i16
                    }
                };

                let candidate = TerrainHit {
                    floor_y,
                    kind: surf.kind,
                    normal: plane.surface_normal(surf.normal),
                };

                if (floor_y as i32) + 0x80 < (probe_y as i32) {
                    if first {
                        return Some(candidate);
                    }
                    return saved;
                }
                saved = Some(candidate);
                first = false;
            }
        }

        saved
    }

    /// Exact port of `f_ResolveActorAreaPlanePosition` (`0x8004766c`).
    ///
    /// Projects `(x, z)` onto the active plane, resolves the 64-unit collision cell
    /// (following `0x4000` redirect cells across planes), applies exact curve correction,
    /// and picks the vertical surface profile.
    pub fn resolve_actor_plane_position(
        &mut self,
        scld: &ScldFile,
        mut plane_idx: u8,
        mut x: i16,
        y: i16,
        mut z: i16,
    ) -> Option<ResolvedPosition> {
        let mut status = 1;
        let mut resolved_cell = None;

        for _ in 0..8 {
            let proj = self.project_onto_plane(scld, plane_idx, x, z);
            plane_idx = proj.plane_index;
            x = proj.x;
            z = proj.z;
            status = proj.status;

            let plane = scld.get_1based(plane_idx)?;
            let cell = self.find_collision_cell(plane, &mut x, y, &mut z)?;
            if cell.is_redirect() {
                plane_idx = cell.redirect_target_plane();
                continue;
            }
            resolved_cell = Some(cell);
            break;
        }

        let cell = resolved_cell?;
        let plane = scld.get_1based(plane_idx)?;
        let lx = (x as i32) - (self.desc.min_x as i32);
        let lz = (z as i32) - (self.desc.min_z as i32);
        let (dx, dz) = compute_cell_correction(cell.flags(), cell.profile(), lx, lz);
        let vertical_normal = Self::select_vertical_profile(plane, &cell, y);

        x = x.wrapping_add(dx);
        z = z.wrapping_add(dz);

        Some(ResolvedPosition {
            plane_index: plane_idx,
            x,
            z,
            status,
            cell,
            vertical_normal,
        })
    }

    /// Exact port of `f_QueryActorTerrainSurface` (`0x800489e4`).
    ///
    /// Resolves the terrain cell at `(x, probe_y, z)` and returns the exact interpolated
    /// floor height `floor_y`, surface `kind`, and 3-byte normal.
    pub fn query_terrain_surface(
        &mut self,
        scld: &ScldFile,
        mut plane_idx: u8,
        mut x: i16,
        probe_y: i16,
        mut z: i16,
    ) -> Option<TerrainSurfaceQuery> {
        let mut resolved_cell = None;

        for _ in 0..8 {
            let proj = self.project_onto_plane(scld, plane_idx, x, z);
            plane_idx = proj.plane_index;
            x = proj.x;
            z = proj.z;

            let plane = scld.get_1based(plane_idx)?;
            let cell = self.find_collision_cell(plane, &mut x, probe_y, &mut z)?;
            if cell.is_redirect() {
                plane_idx = cell.redirect_target_plane();
                continue;
            }
            resolved_cell = Some(cell);
            break;
        }

        let cell = resolved_cell?;
        let plane = scld.get_1based(plane_idx)?;
        let (cell_s, k) = project_probe_within_cell(
            cell.flags(),
            cell.profile(),
            self.desc.min_x,
            self.desc.min_z,
            &mut x,
            &mut z,
        );
        let hit = Self::select_terrain_surface_for_probe_height(plane, &cell, cell_s, k, probe_y)?;

        Some(TerrainSurfaceQuery {
            plane_index: plane_idx,
            x,
            z,
            cell,
            hit,
        })
    }

    /// Exact port of `f_ApplyAreaPlaneDirectionToActor` (`0x80049760`).
    ///
    /// Returns `(dir_x, dir_z, plane_yaw_4096)` where `dir_x = rcos(ang) >> 4`,
    /// `dir_z = rsin(ang) >> 4`, and `plane_yaw_4096 = (-ang) & 0xFFF`.
    pub fn apply_area_plane_direction(&self) -> (i16, i16, u16) {
        let ang = ps1_ratan2(
            (self.desc.z1 as i32) - (self.desc.z0 as i32),
            (self.desc.x1 as i32) - (self.desc.x0 as i32),
        ) & 0x0FFF;
        let dir_x = (ps1_rcos(ang) >> 4) as i16;
        let dir_z = (ps1_rsin(ang) >> 4) as i16;
        let yaw = ((-ang) & 0x0FFF) as u16;
        (dir_x, dir_z, yaw)
    }

    /// Exact port of `f_ApplyTerrainProfileOrientationToActor` (`0x80049674`).
    ///
    /// Converts the 3-byte terrain profile tangent vector `p = [x, y, z]` (`D_1F8001E8`)
    /// into actor movement vector `(dir_x, dir_y, dir_z)`, plane yaw, and slope pitch.
    pub fn apply_terrain_profile_orientation(normal: [i8; 3]) -> (i16, i16, i16, u16, i16) {
        let x = normal[0] as i32;
        let y = normal[1] as i32;
        let z = normal[2] as i32;
        let yaw = ((-ps1_ratan2(z, x)) & 0x0FFF) as u16;
        let horiz = ((x * x + z * z) as f64).sqrt().floor() as i32;
        let slope_pitch = ps1_ratan2(y, horiz);
        ((x << 2) as i16, (y << 2) as i16, (z << 2) as i16, yaw, slope_pitch)
    }

    /// Exact port of `f_ProjectTerrainProbeOntoAreaPlane` (`0x8004798c`) +
    /// `f_FindTerrainCellForActorProbe` (`0x800498c8`).
    pub fn find_terrain_cell_for_probe(
        &mut self,
        scld: &ScldFile,
        mut plane_idx: u8,
        mut x: i16,
        y: i16,
        mut z: i16,
    ) -> Option<(u8, i16, i16, ResolvedCell)> {
        for _ in 0..8 {
            if plane_idx == 0 {
                return None;
            }
            if plane_idx != self.desc.active_plane {
                if !self.load_plane_descriptor(scld, plane_idx) {
                    return None;
                }
            }
            let out_of_bounds = if self.desc.span_x >= self.desc.span_z {
                (x.wrapping_sub(self.desc.min_x) as u16) > self.desc.span_x
            } else {
                (z.wrapping_sub(self.desc.min_z) as u16) > self.desc.span_z
            };
            if out_of_bounds {
                self.transition_or_clamp_endpoint(scld, &mut plane_idx, &mut x, &mut z, true);
            }
            if self.desc.span_x >= self.desc.span_z {
                let max_x = self.desc.min_x.wrapping_add(self.desc.span_x as i16);
                if x < self.desc.min_x {
                    x = self.desc.min_x;
                } else if x > max_x {
                    x = max_x;
                }
                let dx = (x as i32) - (self.desc.x0 as i32);
                z = (self.desc.z0 as i32 + ((dx * (self.desc.gradient_2_14 as i32)) >> 14)) as i16;
            } else {
                let max_z = self.desc.min_z.wrapping_add(self.desc.span_z as i16);
                if z < self.desc.min_z {
                    z = self.desc.min_z;
                } else if z > max_z {
                    z = max_z;
                }
                let dz = (z as i32) - (self.desc.z0 as i32);
                x = (self.desc.x0 as i32 + ((dz * (self.desc.gradient_2_14 as i32)) >> 14)) as i16;
            }

            let plane = scld.get_1based(plane_idx)?;
            let cell = self.find_collision_cell(plane, &mut x, y, &mut z)?;
            if cell.is_redirect() {
                plane_idx = cell.redirect_target_plane();
                continue;
            }
            return Some((plane_idx, x, z, cell));
        }
        None
    }

    /// Exact port of `f_ProbeActorTerrainAtOffset` (`0x800455c0`) +
    /// `f_ResolveTerrainProbeVerticalContact` (`0x80045724`) +
    /// `f_EvaluateTerrainVerticalSurface` (`0x80045810`).
    ///
    /// Probes at `(actor_x + (rcos(ang)*fwd)>>12, actor_y + dy, actor_z + (-rsin(ang)*fwd)>>12)`.
    pub fn probe_actor_terrain_at_offset(
        &mut self,
        scld: &ScldFile,
        plane_idx: u8,
        actor_x: i16,
        actor_y: i16,
        actor_z: i16,
        fwd_offset: i16,
        dy: i16,
        ang_4096: i16,
    ) -> GroundProbeResult {
        let off_z = ((-ps1_rsin(ang_4096)) * (fwd_offset as i32)) >> 12;
        let off_x = (ps1_rcos(ang_4096) * (fwd_offset as i32)) >> 12;
        let probe_x = actor_x.wrapping_add(off_x as i16);
        let probe_y = actor_y.wrapping_add(dy);
        let probe_z = actor_z.wrapping_add(off_z as i16);

        let Some((p_idx, mut px, mut pz, cell)) =
            self.find_terrain_cell_for_probe(scld, plane_idx, probe_x, probe_y, probe_z)
        else {
            return GroundProbeResult::miss(plane_idx);
        };

        let Some(plane) = scld.get_1based(p_idx) else {
            return GroundProbeResult::miss(p_idx);
        };

        let (cell_s, k) = project_probe_within_cell(
            cell.flags(),
            cell.profile(),
            self.desc.min_x,
            self.desc.min_z,
            &mut px,
            &mut pz,
        );

        let start = cell.first_surface();
        let end = (start + cell.surface_count()).min(plane.path.len());
        let linear = (cell.flags() & cell_flags::LINEAR_PROFILE) != 0;

        let mut first = true;
        let mut last_floor_y: i16 = 0;

        for surf in &plane.path[start..end] {
            if (surf.kind & surface_kind::FLOOR) == 0 {
                continue;
            }
            let floor_y = if linear {
                (surf.pos as i32 + (((surf.elevation as i32) * (cell_s as i32)) >> 6)) as i16
            } else {
                let denom = (k ^ 0x3F) as i32;
                if denom == 0 {
                    surf.pos
                } else {
                    (surf.pos as i32
                        + ((surf.elevation as i32) * ((cell_s as i32) - (k as i32))) / denom)
                        as i16
                }
            };

            let normal = plane.surface_normal(surf.normal);
            if (probe_y as i32) > (floor_y as i32) + 0x80 {
                if first {
                    let delta_y = floor_y.wrapping_sub(probe_y);
                    let code = match surf.kind & 0x0F00 {
                        0x0100 | 0x0600 | 0x0700 => 2,
                        _ => 1,
                    };
                    return GroundProbeResult {
                        hit_code: code,
                        plane_index: p_idx,
                        delta_y: if code == 1 { delta_y } else { 0 },
                        floor_y,
                        surface_kind: surf.kind,
                        junction_flags: cell.junction_flags,
                        normal,
                    };
                }
                return GroundProbeResult {
                    hit_code: 0,
                    plane_index: p_idx,
                    delta_y: 0,
                    floor_y: last_floor_y,
                    surface_kind: 0,
                    junction_flags: cell.junction_flags,
                    normal,
                };
            }
            if probe_y >= floor_y {
                let delta_y = floor_y.wrapping_sub(probe_y);
                let code = match surf.kind & 0x0F00 {
                    0x0100 | 0x0600 | 0x0700 => 2,
                    _ => 1,
                };
                return GroundProbeResult {
                    hit_code: code,
                    plane_index: p_idx,
                    delta_y: if code == 1 { delta_y } else { 0 },
                    floor_y,
                    surface_kind: surf.kind,
                    junction_flags: cell.junction_flags,
                    normal,
                };
            }
            last_floor_y = floor_y;
            first = false;
        }

        GroundProbeResult {
            hit_code: 0,
            plane_index: p_idx,
            delta_y: 0,
            floor_y: last_floor_y,
            surface_kind: 0,
            junction_flags: cell.junction_flags,
            normal: [0, 0, 0],
        }
    }

    /// Exact port of `func_80049418` + `func_80049800` + `func_800459D0` (overhead ceiling contact).
    pub fn probe_overhead_at_offset(
        &mut self,
        scld: &ScldFile,
        plane_idx: u8,
        actor_x: i16,
        actor_y: i16,
        actor_z: i16,
        fwd_offset: i16,
        dy: i16,
        ang_4096: i16,
    ) -> OverheadProbeResult {
        let off_z = ((-ps1_rsin(ang_4096)) * (fwd_offset as i32)) >> 12;
        let off_x = (ps1_rcos(ang_4096) * (fwd_offset as i32)) >> 12;
        let probe_x = actor_x.wrapping_add(off_x as i16);
        let probe_y = actor_y.wrapping_add(dy);
        let probe_z = actor_z.wrapping_add(off_z as i16);

        let Some((p_idx, mut px, mut pz, cell)) =
            self.find_terrain_cell_for_probe(scld, plane_idx, probe_x, probe_y, probe_z)
        else {
            return OverheadProbeResult::default();
        };
        let Some(plane) = scld.get_1based(p_idx) else {
            return OverheadProbeResult::default();
        };

        let (cell_s, k) = project_probe_within_cell(
            cell.flags(),
            cell.profile(),
            self.desc.min_x,
            self.desc.min_z,
            &mut px,
            &mut pz,
        );

        let start = cell.first_surface();
        let end = (start + cell.surface_count()).min(plane.path.len());
        let linear = (cell.flags() & cell_flags::LINEAR_PROFILE) != 0;

        for surf in &plane.path[start..end] {
            if (surf.kind & surface_kind::CEILING) == 0 {
                continue;
            }
            let (lo, hi) = if surf.elevation > 0 {
                (surf.pos as i32, surf.pos as i32 + surf.elevation as i32)
            } else {
                (surf.pos as i32 + surf.elevation as i32, surf.pos as i32)
            };
            let y = probe_y as i32;
            if y > hi {
                return OverheadProbeResult::default();
            }
            if y >= lo - 0x80 {
                let v = if linear {
                    (surf.pos as i32 + (((surf.elevation as i32) * (cell_s as i32)) >> 6)) as i16
                } else {
                    let denom = (k ^ 0x3F) as i32;
                    if denom == 0 {
                        surf.pos
                    } else {
                        (surf.pos as i32
                            + ((surf.elevation as i32) * ((cell_s as i32) - (k as i32))) / denom)
                            as i16
                    }
                };
                if v < probe_y {
                    return OverheadProbeResult::default();
                }
                let hit_code = if (surf.kind & 0x0F00) == 0x0100 { 2 } else { 1 };
                return OverheadProbeResult {
                    hit_code,
                    delta_y: if hit_code == 1 { v.wrapping_sub(probe_y) } else { 0 },
                    surface_kind: surf.kind,
                };
            }
        }
        OverheadProbeResult::default()
    }

    /// Exact port of `f_ResolveActorRadialTerrainContact` (`0x80045cac`) +
    /// `f_ResolveTerrainProbeHorizontalSurfaceBySideMask` (`0x8004602c`) +
    /// `f_EvaluateTerrainHorizontalSurface` (`0x800462e4`).
    ///
    /// Tests walls at `+rad` (forward along `ang_4096`, `i=0`) and `-rad` (backward, `i=1`)
    /// at height `actor_y + dy`, pushing `(actor_x, actor_z)` out of any solid wall.
    pub fn resolve_actor_radial_terrain_contact(
        &mut self,
        scld: &ScldFile,
        mut plane_idx: u8,
        actor_x: &mut i16,
        actor_y: i16,
        actor_z: &mut i16,
        rad: i16,
        dy: i16,
        ang_4096: i16,
    ) -> WallContactResult {
        let n = ((-ps1_rsin(ang_4096)) * (rad as i32)) >> 12;
        let tmp = (ps1_rcos(ang_4096) * (rad as i32)) >> 12;
        let mut r2 = rad;
        let mut dx = tmp as i16;
        let mut dz = n as i16;
        let nx = (-tmp) as i16;
        let ndz = (-n) as i16;
        let probe_y = actor_y.wrapping_add(dy);

        let mut i = 0;
        let mut mask: u16 = 4;
        let mut cont: i16 = 0;
        let mut res: u16 = 0;
        let mut cnt = 10;

        loop {
            let probe_x = actor_x.wrapping_add(dx);
            let probe_z = actor_z.wrapping_add(dz);
            let Some((p_idx, mut px, mut pz, cell)) =
                self.find_terrain_cell_for_probe(scld, plane_idx, probe_x, probe_y, probe_z)
            else {
                return WallContactResult {
                    hit_forward: false,
                    any_hit: false,
                    plane_index: plane_idx,
                };
            };
            plane_idx = p_idx;

            let t = -ps1_ratan2(
                (self.desc.z1 as i32) - (self.desc.z0 as i32),
                (self.desc.x1 as i32) - (self.desc.x0 as i32),
            );
            if cont == 0 {
                if i == 0 {
                    let t2 = (t.wrapping_sub(ang_4096).wrapping_add(0x400)) & 0x0FFF;
                    let mut m_ang = t2;
                    if r2 < 0 {
                        r2 = -r2;
                        m_ang = (t2 + 0x800) & 0x0FFF;
                    }
                    mask = if m_ang >= 0x800 { 8 } else { 4 };
                } else {
                    mask = if mask == 4 { 8 } else { 4 };
                }
            }

            let eval = self.resolve_horizontal_surface_by_side_mask(
                scld,
                plane_idx,
                &cell,
                &mut px,
                probe_y,
                &mut pz,
                mask,
                cont,
            );

            if let Some((ret_mask, out_c2, out_c6)) = eval {
                res = ret_mask & 0x7FFF;
                let base_x = px & !0x3F;
                let base_z = pz & !0x3F;
                *actor_x = base_x.wrapping_add(out_c2);
                *actor_z = base_z.wrapping_add(out_c6);

                if (ret_mask & 0x8000) != 0 {
                    cont = 1;
                    cnt -= 1;
                } else {
                    cont = 0;
                }

                if cont != 0 {
                    *actor_x = actor_x.wrapping_sub(dx);
                    *actor_z = actor_z.wrapping_sub(dz);
                    let mut ndx = ((ps1_rcos(ang_4096) * (r2 as i32)) >> 12) as i16;
                    let mut ndz2 = (((-ps1_rsin(ang_4096)) * (r2 as i32)) >> 12) as i16;
                    ndx = if ndx > 0 { ndx - 1 } else { ndx + 1 };
                    ndz2 = if ndz2 > 0 { ndz2 - 1 } else { ndz2 + 1 };
                    if i != 0 {
                        ndx = -ndx;
                        ndz2 = -ndz2;
                    }
                    dx = ndx;
                    dz = ndz2;
                } else {
                    let sdx = if dx > 0 { dx - 1 } else { dx + 1 };
                    let sdz = if dz > 0 { dz - 1 } else { dz + 1 };
                    *actor_x = actor_x.wrapping_sub(sdx);
                    *actor_z = actor_z.wrapping_sub(sdz);
                }
            } else {
                cont = 0;
                dx = nx;
                dz = ndz;
            }

            if cnt != 0 && cont != 0 {
                continue;
            }
            if res != 0 {
                return WallContactResult {
                    hit_forward: i == 0,
                    any_hit: true,
                    plane_index: plane_idx,
                };
            }
            i += 1;
            if i >= 2 {
                break;
            }
        }

        WallContactResult {
            hit_forward: false,
            any_hit: false,
            plane_index: plane_idx,
        }
    }

    /// Exact port of `f_ResolveTerrainProbeHorizontalSurfaceBySideMask` (`0x8004602c`)
    /// and `f_EvaluateTerrainHorizontalSurface` (`0x800462e4`) for `step == 0`.
    #[allow(clippy::too_many_arguments)]
    fn resolve_horizontal_surface_by_side_mask(
        &self,
        scld: &ScldFile,
        plane_idx: u8,
        cell: &ResolvedCell,
        px: &mut i16,
        probe_y: i16,
        pz: &mut i16,
        mut mask: u16,
        cont: i16,
    ) -> Option<(u16, i16, i16)> {
        let plane = scld.get_1based(plane_idx)?;
        let (cell_s, k) = project_probe_within_cell(
            cell.flags(),
            cell.profile(),
            self.desc.min_x,
            self.desc.min_z,
            px,
            pz,
        );
        let flags = cell.flags();
        let w = ((cell.profile() >> 8) & 0xFF) as i16;
        let linear = (flags & cell_flags::LINEAR_PROFILE) != 0;

        let start = cell.first_surface();
        let end = (start + cell.surface_count()).min(plane.path.len());

        let mut hit = false;
        let mut out_c2: i16 = cell_s;
        let mut out_c6: i16 = 0;

        for surf in &plane.path[start..end] {
            let sk = surf.kind;
            if (sk & mask) == 0 {
                continue;
            }
            let (lo, hi) = if surf.elevation <= 0 {
                (surf.pos.wrapping_add(surf.elevation), surf.pos)
            } else {
                (surf.pos, surf.pos.wrapping_add(surf.elevation))
            };

            let eval_res: i32 = if (sk & 0x80) == 0 {
                // Vertical wall edge
                if probe_y > hi {
                    0
                } else if probe_y < lo {
                    -1
                } else if (sk & 0x20) == 0 {
                    if (sk & 0x40) == 0 {
                        if !linear {
                            out_c2 = k;
                            out_c6 = 0;
                        } else {
                            out_c2 = 0;
                            out_c6 = k;
                        }
                    } else {
                        out_c2 = 0x3F;
                        out_c6 = w;
                    }
                    1
                } else {
                    if (sk & 0x40) == 0 {
                        if !linear {
                            out_c2 = k.wrapping_sub(1);
                            out_c6 = if w == 0 { 0 } else { -1 };
                        } else {
                            out_c2 = -1;
                            out_c6 = k.wrapping_sub(1);
                        }
                    } else {
                        out_c2 = 0x40;
                        out_c6 = w.wrapping_add(1);
                    }
                    2
                }
            } else {
                // Sloped wall (`kind & 0x80`)
                if probe_y > hi {
                    0
                } else if probe_y < lo {
                    -1
                } else {
                    let surf_y = if !linear {
                        let denom = (k ^ 0x3F) as i32;
                        if denom == 0 {
                            surf.pos
                        } else {
                            (surf.pos as i32
                                + ((surf.elevation as i32) * ((cell_s as i32) - (k as i32))) / denom)
                                as i16
                        }
                    } else {
                        (surf.pos as i32 + (((surf.elevation as i32) * (cell_s as i32)) >> 6)) as i16
                    };

                    let outside = if (sk & 0x40) == 0 {
                        probe_y < surf_y
                    } else {
                        probe_y > surf_y
                    };
                    if outside && cont == 0 {
                        0
                    } else if surf.elevation == 0 {
                        0
                    } else {
                        let c4 = (probe_y as i32) - (surf.pos as i32);
                        if linear {
                            let c2 = ((c4 << 6) / (surf.elevation as i32)) as i16;
                            out_c2 = c2;
                            out_c6 = (k as i32
                                + ((((w as i32) - (k as i32)) * (c2 as i32)) >> 6))
                                as i16;
                        } else {
                            let denom = (k ^ 0x3F) as i32;
                            if denom != 0 {
                                let c2 = (k as i32 + (c4 * denom) / (surf.elevation as i32)) as i16;
                                out_c2 = c2;
                                out_c6 = (((w as i32) * (c2 as i32)) / denom) as i16;
                            }
                        }
                        1
                    }
                }
            };

            match eval_res {
                0 => return None,
                2 => {
                    mask |= 0x8000;
                    hit = true;
                    break;
                }
                1 => {
                    hit = true;
                    break;
                }
                _ => continue,
            }
        }

        if !hit {
            return None;
        }

        if (flags & cell_flags::TRANSPOSE) != 0 {
            std::mem::swap(&mut out_c2, &mut out_c6);
        }
        if (flags & cell_flags::MIRROR_Z) != 0 {
            out_c6 = 0x3F - out_c6;
        }
        if (flags & cell_flags::MIRROR_X) != 0 {
            out_c2 = 0x3F - out_c2;
        }

        Some((mask, out_c2, out_c6))
    }
}

/// Output of `ScldSolver::probe_actor_terrain_at_offset` (`f_ProbeActorTerrainAtOffset`).
#[derive(Debug, Clone, Copy, Default)]
pub struct GroundProbeResult {
    /// `0` = no floor contact, `1` = solid floor contact, `2` = special/hazard surface (`0x100/0x600/0x700`)
    pub hit_code: u8,
    pub plane_index: u8,
    /// `D_1F8001C4`: signed vertical adjustment to add to `actor.pos_y` (`floor_y - probe_y`).
    pub delta_y: i16,
    /// `D_1F8001A4`: evaluated floor surface Y coordinate.
    pub floor_y: i16,
    /// `D_1F8001A6`: surface kind bitfield.
    pub surface_kind: u16,
    /// `D_1F8001A8`: junction cell flags (`0xC000` if junction).
    pub junction_flags: u16,
    /// `D_1F8001E8`: 3-byte terrain profile tangent vector from `plane.tail`.
    pub normal: [i8; 3],
}

impl GroundProbeResult {
    fn miss(plane_index: u8) -> Self {
        Self {
            plane_index,
            ..Default::default()
        }
    }
}

/// Output of `ScldSolver::probe_overhead_at_offset` (`func_80049418`).
#[derive(Debug, Clone, Copy, Default)]
pub struct OverheadProbeResult {
    pub hit_code: u8,
    pub delta_y: i16,
    pub surface_kind: u16,
}

/// Output of `ScldSolver::resolve_actor_radial_terrain_contact` (`f_ResolveActorRadialTerrainContact`).
#[derive(Debug, Clone, Copy, Default)]
pub struct WallContactResult {
    /// True if the forward probe (`i == 0`) hit a wall (sets `t[0x60]=1, t[0x5F]=facing+4`).
    pub hit_forward: bool,
    /// True if either forward or backward probe pushed out of a wall (`D_1F800258 = 1`).
    pub any_hit: bool,
    pub plane_index: u8,
}

/// Psy-Q `libgte::rsin` (`0x1000` = 2π, `4096` = 1.0).
#[inline]
pub fn ps1_rsin(ang: i16) -> i32 {
    let rad = ((ang & 0x0FFF) as f64) * (std::f64::consts::TAU / 4096.0);
    (rad.sin() * 4096.0).round() as i32
}

/// Psy-Q `libgte::rcos` (`0x1000` = 2π, `4096` = 1.0).
#[inline]
pub fn ps1_rcos(ang: i16) -> i32 {
    let rad = ((ang & 0x0FFF) as f64) * (std::f64::consts::TAU / 4096.0);
    (rad.cos() * 4096.0).round() as i32
}

/// Psy-Q `libgte::ratan2(y, x)` returning signed 12-bit angle (`0x1000` = 2π).
#[inline]
pub fn ps1_ratan2(y: i32, x: i32) -> i16 {
    if x == 0 && y == 0 {
        return 0;
    }
    let rad = (y as f64).atan2(x as f64);
    (rad * (4096.0 / std::f64::consts::TAU)).round() as i16
}

/// Exact port of `f_StepWrappedAngleToward` (`0x800776f8`).
#[inline]
pub fn ps1_step_wrapped_angle_toward(target: i16, current: i16, step: i16) -> i16 {
    let mut diff = (target.wrapping_sub(current)) & 0x0FFF;
    if diff >= 0x800 {
        diff -= 0x1000;
    }
    if diff.abs() <= step {
        target & 0x0FFF
    } else if diff > 0 {
        (current.wrapping_add(step)) & 0x0FFF
    } else {
        (current.wrapping_sub(step)) & 0x0FFF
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
            return;
        }
        let scld = ScldFile::from_json_file(&path).expect("Area 04 SCLD should load cleanly");
        assert_eq!(scld.plane_count, 50);

        let mut solver = ScldSolver::default();

        for i in 1..=(scld.plane_count as u8) {
            let p = scld.get_1based(i).unwrap();
            let res0 = solver.project_onto_plane(&scld, i, p.xxx1, p.yyy1);
            assert_eq!(res0.x, p.xxx1, "plane {i} endpoint 0 x mismatch");
            assert_eq!(res0.z, p.yyy1, "plane {i} endpoint 0 z mismatch");

            let res1 = solver.project_onto_plane(&scld, i, p.xxx2, p.yyy2);
            assert!((res1.x - p.xxx2).abs() <= 1, "plane {i} endpoint 1 x drift");
            assert!((res1.z - p.yyy2).abs() <= 1, "plane {i} endpoint 1 z drift");
        }

        let clamped = solver.project_onto_plane(&scld, 1, 1000, 3968);
        assert_eq!(clamped.plane_index, 1);
        assert_eq!(clamped.status, -1);
        assert_eq!(clamped.x, 3200);
        assert_eq!(clamped.z, 3968);

        let found = solver.project_onto_plane(&scld, 0, 5000, 3968);
        assert!(found.plane_index >= 1);
        assert_eq!(found.z, 3968);
    }

    #[test]
    fn resolves_cells_and_floor_heights_on_area04() {
        let path = area04_scld_path();
        if !path.is_file() {
            return;
        }
        let scld = ScldFile::from_json_file(&path).unwrap();
        let mut solver = ScldSolver::default();

        // Walk along plane 1 of Town of the Fishermen (xxx1=3200..14399, yyy1=3968)
        let mut floor_hits = 0usize;
        for x in (3232..14300).step_by(64) {
            let resolved = solver
                .resolve_actor_plane_position(&scld, 1, x as i16, -700, 3968)
                .unwrap_or_else(|| panic!("expected valid cell at x={x}"));
            assert_eq!(resolved.z, 3968);

            if let Some(surf) = solver.query_terrain_surface(&scld, 1, x as i16, -700, 3968) {
                assert!((surf.hit.kind & surface_kind::FLOOR) != 0);
                // Reasonable world Y in Town of the Fishermen
                assert!(surf.hit.floor_y > -4000 && surf.hit.floor_y < 4000);
                floor_hits += 1;
            }
        }
        assert!(floor_hits > 100, "expected >100 floor cells along plane 1, got {floor_hits}");

        // Visual segment extractor should produce floors, walls, and junctions
        let segs: Vec<_> = scld
            .planes
            .iter()
            .flat_map(collect_plane_visual_segments)
            .collect();
        assert!(segs.len() > 1000, "expected >1000 visual segments in Area 04, got {}", segs.len());
    }

    #[test]
    fn loads_and_verifies_all_extracted_scld_files() {
        let areas_dir = PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("../../../assets/areas");
        if !areas_dir.is_dir() {
            return;
        }
        let mut checked_files = 0usize;
        let mut checked_planes = 0usize;
        let mut total_segments = 0usize;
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
                        total_segments += collect_plane_visual_segments(p).len();
                        checked_planes += 1;
                    }
                    checked_files += 1;
                }
            }
        }
        assert!(checked_files >= 20, "expected >= 20 SCLD files, got {checked_files}");
        assert!(checked_planes >= 500, "expected >= 500 SCLD planes, got {checked_planes}");
        assert!(total_segments >= 10_000, "expected >= 10000 surface segments, got {total_segments}");
    }
}
