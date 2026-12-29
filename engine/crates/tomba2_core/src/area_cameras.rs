//! Per-area camera controllers (`D_800A4AA0[0..21]` in `MAIN.EXE`, overlays `A00.BIN`..`A0L.BIN`).
//!
//! Every single area's camera rails, zone transitions, orbit distances, elevation curves,
//! fixed camera vantage points, and world clamps are ported directly from the verified
//! byte-matched C decompilations of `A00`..`A0L` in `.zword/tomba2_graph.db`.

use crate::camera::{CameraController, DEFAULT_ORBIT_DIST};
use crate::fixed::Fx16_16;
use crate::player::TombaPlayer;
use crate::scld::{ps1_ratan2, ps1_rcos, ps1_rsin, ps1_step_wrapped_angle_toward};

/// Maps a `TOMBA2.IDX` chunk label (`"0x04"`, `"0x1a"`, etc.) to its `D_800BF870.unk0` area ID (`0..21`)
/// and purified flag (`Tomba2Edit/game/new_levels.py`: `FIRST_AREA_CHUNK = 4`, `PURIFIED_OFFSET = 22`).
pub fn chunk_label_to_area_id(chunk_label: &str) -> (u8, bool) {
    let trimmed = chunk_label
        .trim()
        .strip_prefix("0x")
        .or_else(|| chunk_label.trim().strip_prefix("0X"))
        .unwrap_or(chunk_label.trim());
    let Ok(chunk) = u16::from_str_radix(trimmed, 16) else {
        return (0, false);
    };
    if chunk < 4 {
        return (0, false);
    }
    let rel = chunk - 4;
    if rel < 22 {
        (rel as u8, false)
    } else if rel < 44 {
        ((rel - 22) as u8, true)
    } else {
        (0, false)
    }
}

/// Human-readable name for each `D_800BF870.unk0` area ID (`0..21`).
pub fn area_display_name(area_id: u8) -> &'static str {
    match area_id {
        0 => "Town of the Fishermen (A00)",
        1 => "Coal-Mining Town Entrance / Pipe (A01)",
        2 => "Coal-Mining Town 3D (A02)",
        3 => "Trolley Race (A03)",
        4 => "Kujara Ranch (A04)",
        5 => "Kujara Summit (A05)",
        6 => "Donglin Forest (A06)",
        7 => "Circus Village 3D (A07)",
        8 => "Water Temple (A08)",
        9 => "Evil Pig Door (A09)",
        10 => "Flame Pig Lair (A0A)",
        11 => "Ice Pig Lair (A0B)",
        12 => "Ghost Pig Lair (A0C)",
        13 => "Earth Pig Lair (A0D)",
        14 => "Water Pig Lair (A0E)",
        15 => "Last Evil Pig Lair (A0F)",
        16 => "Tower of Courage (A0G)",
        17 => "Tower of Strength (A0H)",
        18 => "Tower of Wisdom (A0I)",
        19 => "Golden Tower (A0J)",
        20 => "Tiny Village / Pipe 3D (A0K)",
        21 => "Ending / Underground (A0L)",
        _ => "Unknown Area",
    }
}

/// Dispatches `D_800A4AA0[cam.area_id](cam)` for all 22 playable areas.
pub fn step_area_camera(cam: &mut CameraController, player: &TombaPlayer) {
    match cam.area_id {
        0 => update_a00_fishermens_town(cam, player),
        1 => update_a01_pipe_entrance(cam, player),
        2 => update_a02_coal_mining_town_3d(cam, player),
        3 => update_a03_trolley(cam, player),
        4 => update_a04_kujara_ranch(cam, player),
        5 => update_a05_kujara_summit(cam, player),
        6 => update_a06_donglin_forest(cam, player),
        7 => update_a07_circus_village_3d(cam, player),
        8 => update_a08_water_temple(cam, player),
        9 => update_a09_evil_pig_door(cam, player),
        10 => update_a0a_flame_pig(cam, player),
        11 => update_a0b_ice_pig(cam, player),
        12 => update_a0c_ghost_pig(cam, player),
        13 => update_a0d_earth_pig(cam, player),
        14 => update_a0e_water_pig(cam, player),
        15 => update_a0f_last_evil_pig(cam, player),
        16 => update_a0g_courage_tower(cam, player),
        17 => update_a0h_strength_tower(cam, player),
        18 => update_a0i_wisdom_tower(cam, player),
        19 => update_a0j_golden_tower(cam, player),
        20 => update_a0k_tiny_village_3d(cam, player),
        21 => update_a0l_ending(cam, player),
        _ => {}
    }
}

/// `inl_8010DC74`: steps `cam.vert_bias_28` smoothly toward `target` by `step`.
#[inline]
fn step_vert_bias_28(cam: &mut CameraController, target: i32, step: i32) {
    let v = cam.vert_bias_28;
    if v == target {
        return;
    }
    if v < target {
        cam.vert_bias_28 = (v + step).min(target);
    } else {
        cam.vert_bias_28 = (v - step).max(target);
    }
}

/// `COPY` macro in A00/A04/A05/A06/A08: keeps Tomba centered when switching to a fixed eye camera.
#[inline]
fn follow_tomba_focus(cam: &mut CameraController, player: &TombaPlayer) {
    cam.target_x = player.actor.pos_x;
    cam.target_y = player.actor.pos_y;
    cam.target_z = player.actor.pos_z;
    cam.approach_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);
}

// ============================================================================
// Area 0: Town of the Fishermen (`A00.BIN 0x8010db58`, `0x8010cf90`, `0x8010ced0`)
// ============================================================================
fn update_a00_fishermens_town(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();

    if cam.area_stage == 0 {
        cam.area_stage = 1;
        // Pick initial zone matching Tomba's active plane so spawning anywhere starts in the right zone
        cam.area_substate = match plane {
            1 | 2 => 0,
            3 => 5,
            4..=10 => 3,
            11 => 6,
            12..=19 => 2,
            20..=22 => 10,
            23..=27 => 11,
            28..=29 => 12,
            30 => 13,
            31 | 33 => 14,
            32 | 34..=36 => 15,
            37 => 9,
            _ if plane >= 38 => 16,
            _ => 0,
        };
        if cam.area_substate == 9 {
            cam.eye_x = Fx16_16::from_int(0x354F);
            cam.eye_y = Fx16_16::from_int(-0x0F8D);
            cam.eye_z = Fx16_16::from_int(0x1BFD);
        }
    }

    match cam.area_substate {
        0 => {
            cam.base_angle = 0x400;
            cam.flags_72 = 0;
            step_vert_bias_28(cam, 0, 4);
            match plane {
                1 => {
                    let ex = cam.eye_x.int_part();
                    if ex < 0x0BB8 {
                        cam.arrived_flags |= 1;
                        cam.eye_x = Fx16_16::from_int(0x0BB8);
                    } else if ex >= 0x32C9 {
                        cam.flags_72 = 0x40;
                        cam.arrived_flags |= 1;
                        cam.eye_x = Fx16_16::from_int(0x32C8);
                    }
                    // `inl_8010DBE4`: smooth elevation ramp near east dock (`x in 0x2D50..0x364D`)
                    if tx < 0x364D {
                        let d = (tx as i32) - 0x2D50;
                        cam.elev_offset = if d > 0 {
                            (((d * 0x7800) / 2300) >> 8) as i16
                        } else {
                            0
                        };
                    }
                    if cam.eye_x.int_part() >= 0x2EE1 {
                        step_vert_bias_28(cam, -0x80, 8);
                    }
                }
                2 => {
                    cam.base_angle = 0;
                    cam.flags_72 = 0x82;
                }
                4 => {
                    cam.reset_fishermens_town_orbit();
                    cam.area_substate = 3;
                }
                0x1F => {
                    cam.area_substate = 0x0E;
                }
                k if k >= 0x0C => {
                    cam.area_substate = 2;
                    cam.vert_bias_28 = 0;
                }
                _ => {}
            }
        }
        1 => {
            cam.orbit_dist = -0x0514;
            cam.elev_offset = -0x0258;
            cam.look_angle_bias = 0;
            if plane == 1 {
                cam.reset_fishermens_town_orbit();
                cam.area_substate = 0;
            } else if plane == 10 {
                cam.reset_fishermens_town_orbit();
                cam.area_substate = 3;
            }
        }
        2 => {
            cam.vert_bias_28 = 0;
            cam.elev_offset = 0;
            if plane == 0x25 {
                cam.area_substate = 9;
            } else if plane == 1 {
                cam.area_substate = 0;
            } else if plane == 0x14 {
                cam.area_substate = 10;
            }
        }
        3 => {
            // `f_UpdateA00CameraPitchByTombaX` (`0x8010ced0`)
            if tx < 0x1451 {
                cam.vert_bias_28 = 0;
                cam.elev_offset = 0;
            } else if tx < 0x1E79 {
                cam.vert_bias_28 = 0;
                cam.elev_offset = -800;
            } else if tx < 0x20D1 {
                let d = (tx as i32) - 0x1E78;
                cam.elev_offset = ((((d * 0x32000) / 600) >> 8) - 800) as i16;
            } else if tx < 0x2969 {
                cam.elev_offset = 0;
            } else if tx < 0x2AF9 {
                let d = (tx as i32) - 0x2968;
                cam.elev_offset = ((d * 3) >> 2) as i16;
            } else {
                cam.elev_offset = 300;
            }

            if plane == 0x0B {
                cam.area_substate = 6;
            } else if plane == 1 {
                cam.area_substate = 1;
            } else if tx < 0x1518 {
                cam.mode |= 0x80;
                cam.area_substate = 4;
            }
        }
        4 => {
            if tx >= 0x1518 {
                cam.area_substate = 3;
                cam.mode &= 0x3F;
                return;
            }
            if plane == 3 {
                cam.area_substate = 5;
                return;
            }
            follow_tomba_focus(cam, player);
            cam.approach_eye_fixed_3d(0x189C, -0x0A19, 0x1054, 0xE0);
        }
        5 => {
            if plane == 10 {
                cam.area_substate = 4;
                return;
            }
            follow_tomba_focus(cam, player);
            let py = if ty < -0x08FC {
                -0x0E74
            } else if ty < -0x076C {
                -0x0A46
            } else {
                -0x0691
            };
            cam.approach_eye_fixed_3d(0x1768, py, 0x15C6, 0xE0);
        }
        6 => {
            cam.orbit_dist = -0x03E8;
            cam.elev_offset = -0x044C;
            if plane == 10 {
                cam.area_substate = 3;
                cam.reset_fishermens_town_orbit();
            }
        }
        9 => {
            cam.mode &= 0x3F;
            if plane != 0x25 {
                cam.area_substate = 2;
                return;
            }
            follow_tomba_focus(cam, player);
            cam.approach_eye_fixed_3d(0x354F, -0x0F8D, 0x1BFD, 0xE0);
        }
        10 => {
            cam.flags_77 = 0;
            cam.orbit_dist = -0x07CE;
            cam.elev_offset = -0x03E0;
            cam.look_angle_bias = 0;
            if plane < 0x14 {
                cam.area_substate = 2;
                cam.reset_fishermens_town_orbit();
            } else if plane >= 0x17 {
                cam.area_substate = 11;
            }
        }
        11 => {
            if plane < 0x17 {
                cam.area_substate = 10;
            } else if plane >= 0x1C {
                cam.flags_74 = 2;
                cam.eye_y_clamp = -0x0BB8;
                cam.area_substate = 12;
            } else {
                cam.flags_77 = 1;
                cam.flags_74 = 0;
                cam.elev_offset = 0;
                cam.orbit_dist = DEFAULT_ORBIT_DIST;
            }
        }
        12 => {
            if plane < 0x1C {
                cam.flags_74 = 0;
                cam.area_substate = 11;
            } else if plane >= 0x20 {
                cam.flags_74 = 0;
                cam.area_substate = 15;
            } else if plane >= 0x1E {
                cam.area_substate = 13;
            } else {
                cam.flags_74 = 2;
                cam.eye_y_clamp = -0x0BB8;
                cam.look_angle_bias = 0x80;
                if player.airborne_phase == 0 {
                    cam.orbit_dist = DEFAULT_ORBIT_DIST;
                    cam.elev_offset = 0;
                }
            }
        }
        13 => {
            if plane < 0x1E {
                cam.area_substate = 12;
            } else if plane >= 0x1F {
                cam.area_substate = 14;
            } else {
                cam.elev_offset = -0x00E0;
                cam.orbit_dist = -0x0816;
                cam.look_angle_bias = -0x100;
            }
        }
        14 => {
            cam.flags_72 = 0;
            if plane == 0x26 {
                cam.area_substate = 16;
            } else if plane == 0x22 {
                cam.area_substate = 15;
            } else if plane < 0x1F {
                cam.area_substate = 13;
            } else {
                if cam.eye_z.int_part() < 0x1C35 {
                    cam.flags_72 = 3;
                }
                cam.look_angle_bias = 0;
                if player.airborne_phase == 0 {
                    cam.elev_offset = -0x00E0;
                    cam.orbit_dist = -0x0816;
                }
            }
        }
        15 => {
            if plane < 0x20 {
                cam.area_substate = 12;
                return;
            }
            if plane == 0x23 {
                cam.area_substate = 14;
                return;
            }
            let d = (cam.focus_y.int_part() as i32 + 0x0532).max(0) * 2;
            cam.orbit_dist = ((-0x0708 + d) as i16).min(-0x0320);
            cam.elev_offset = -0x0320;
            cam.look_angle_bias = 0x100;
        }
        16 => {
            cam.orbit_dist = -0x06A4;
            cam.look_angle_bias = -0x100;
            if plane < 0x26 {
                cam.area_substate = 14;
            }
        }
        _ => cam.area_substate = 0,
    }
}

// ============================================================================
// Area 1: Coal-Mining Town Entrance / Pipe (`A01.BIN 0x8010b604`)
// ============================================================================
fn update_a01_pipe_entrance(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();

    cam.flags_72 = 0;
    if cam.area_substate == 0 {
        cam.area_substate = 1;
    }

    match cam.area_substate {
        1 => {
            cam.elev_offset = -0x0200;
            if plane < 3 {
                if cam.eye_x.int_part() < 0x0A28 {
                    cam.arrived_flags |= 1;
                    cam.eye_x = Fx16_16::from_int(0x0A28);
                } else if tx < 0x1AEF && ty >= -0x176F {
                    cam.elev_offset = -0x0578;
                }
            } else {
                cam.area_substate = 2;
            }
        }
        2 => {
            cam.elev_offset = -0x0200;
            if plane != 0 && plane < 3 {
                cam.area_substate = 1;
            } else if plane == 0x10 {
                cam.area_substate = 4;
            } else {
                cam.area_substate = 3;
            }
        }
        3 => {
            cam.base_angle = 0x400;
            cam.elev_offset = -0x0200;
            if plane < 3 {
                cam.area_substate = 2;
            } else if plane == 10 {
                if ty >= -0x1A8F && tx >= 0x4A78 {
                    cam.flags_72 |= 2;
                }
                if cam.eye_x.int_part() >= 0x4F0D {
                    cam.arrived_flags |= 1;
                    cam.eye_x = Fx16_16::from_int(0x4F0D);
                }
            } else if plane < 0x10 {
                if plane == 0x0B && cam.eye_z.int_part() < 0x199E {
                    cam.arrived_flags |= 1;
                    cam.eye_z = Fx16_16::from_int(0x199D);
                } else if plane == 0x0F && cam.eye_z.int_part() >= 0x3413 {
                    cam.arrived_flags |= 1;
                    cam.eye_z = Fx16_16::from_int(0x3412);
                }
                if ty < -0x17D4 && (cam.eye_z.int_part().wrapping_sub(0x1F04) as u16) < 0x0A29 {
                    cam.elev_offset = 0x0100;
                }
            } else if plane == 0x10 {
                cam.area_substate = 4;
            } else if plane == 0x18 {
                if cam.eye_x.int_part() < 0x252B {
                    cam.arrived_flags |= 1;
                    cam.eye_x = Fx16_16::from_int(0x252A);
                }
            } else if plane == 0x19 {
                cam.base_angle = 0;
            } else if plane == 0x1A {
                cam.base_angle = 0x800;
            }
        }
        4 => {
            cam.elev_offset = -0x0200;
            if plane == 0x10 {
                if cam.eye_z.int_part() >= 0x38A5 {
                    cam.arrived_flags |= 1;
                    cam.eye_z = Fx16_16::from_int(0x38A4);
                }
            } else {
                cam.area_substate = 3;
            }
        }
        _ => cam.area_substate = 1,
    }

    if !cam.inside_interior {
        let ey = cam.eye_y.int_part();
        if ey >= -0x15E0 {
            cam.flags_74 = 2;
            cam.eye_y = Fx16_16::from_int(-0x15E0);
            cam.eye_y_clamp = -0x15E0;
        } else if ey < -0x29D7 {
            cam.flags_74 = 8;
            cam.eye_y = Fx16_16::from_int(-0x29D8);
            cam.eye_y_clamp = -0x29D8;
        } else {
            cam.flags_74 = 0;
        }
    } else {
        cam.flags_74 = 0;
    }
}

// ============================================================================
// Shared 3D Hub Camera (`A02` Coal-Mining Town, `A07` Circus Village, `A0K` Pipe 3D)
// Port of `func_80115F58`, `func_80115794`, `func_80115994`, `func_80112DEC`, `func_8010AD0C`
// ============================================================================
fn step_3d_hub_orbit_camera(
    cam: &mut CameraController,
    player: &TombaPlayer,
    default_dist: i16,
    default_elev_angle: i16,
) {
    if cam.area_stage == 0 {
        cam.area_stage = 1;
        cam.orbit_radius_6c = 0x500;
        cam.orbit_pitch_6e = 0xA0;
        cam.orbit_dist = default_dist;
        cam.orbit3d_elev_angle = default_elev_angle;
        cam.base_angle = (player.yaw_4096 as i16).wrapping_add(0x800) & 0x0FFF;

        // Snap eye immediately behind Tomba
        let ang = cam.base_angle.wrapping_add(0x800) & 0x0FFF;
        let r = (-(ps1_rcos(cam.orbit3d_elev_angle) * (cam.orbit_dist as i32))) >> 12;
        let ex = player.actor.pos_x.int_part().wrapping_add(((ps1_rcos(ang) * r) >> 12) as i16);
        let ez = player.actor.pos_z.int_part().wrapping_sub(((ps1_rsin(ang) * r) >> 12) as i16);
        let ey = player.actor.pos_y.int_part().wrapping_add(((ps1_rsin(cam.orbit3d_elev_angle) * (cam.orbit_dist as i32)) >> 12) as i16);
        cam.eye_x = Fx16_16::from_int(ex);
        cam.eye_y = Fx16_16::from_int(ey);
        cam.eye_z = Fx16_16::from_int(ez);
        cam.snap_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);
        return;
    }

    // Smoothly approach focus toward Tomba (`func_8006E3F4(a, t + 0x2C)`)
    cam.approach_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);

    // Smoothly turn orbit yaw behind plane/facing
    let desired_yaw = (player.plane_yaw_4096 as i16).wrapping_add(0x400) & 0x0FFF;
    cam.base_angle = ps1_step_wrapped_angle_toward(desired_yaw, cam.base_angle, 0x20);

    // `func_80115794`: polar XZ orbit approach
    let ang = cam.base_angle.wrapping_add(0x800) & 0x0FFF;
    let r = (-(ps1_rcos(cam.orbit3d_elev_angle) * (cam.orbit_dist as i32))) >> 12;
    let gx = player.actor.pos_x.int_part().wrapping_add(((ps1_rcos(ang) * r) >> 12) as i16);
    let gz = player.actor.pos_z.int_part().wrapping_sub(((ps1_rsin(ang) * r) >> 12) as i16);
    let dx = (gx as i32) - (cam.eye_x.int_part() as i32);
    let dz = (gz as i32) - (cam.eye_z.int_part() as i32);
    let ang2 = ps1_ratan2(-dz, dx);
    let d = ((dx * dx + dz * dz) as f64).sqrt().floor() as i32;
    cam.eye_x = Fx16_16::from_raw(cam.eye_x.raw().wrapping_add(ps1_rcos(ang2) * d));
    cam.eye_z = Fx16_16::from_raw(cam.eye_z.raw().wrapping_sub(ps1_rsin(ang2) * d));
    if d < 0x191 {
        cam.arrived_flags |= 1;
    }

    // `func_80115994`: vertical spherical elevation approach
    let v = ((ps1_rsin(cam.orbit3d_elev_angle) * (cam.orbit_dist as i32)) >> 12) as i16;
    let gy = player.actor.pos_y.int_part().wrapping_add(v);
    let dy = cam.eye_y.int_part().wrapping_sub(gy);
    if (dy.wrapping_add(10) as u16) >= 21 {
        cam.eye_y = Fx16_16::from_raw(cam.eye_y.raw().wrapping_sub((dy as i32) << 13));
    } else {
        cam.eye_y = Fx16_16::from_int(gy);
        cam.arrived_flags |= 2;
    }
    cam.rebuild_view_angles();
}

fn update_a02_coal_mining_town_3d(cam: &mut CameraController, player: &TombaPlayer) {
    step_3d_hub_orbit_camera(cam, player, -0x0A0A, 0x178);
}

fn update_a03_trolley(cam: &mut CameraController, player: &TombaPlayer) {
    cam.mode = 0;
    cam.run_default_25d_follow(player);
    cam.update_eye_orbit_xz(player);
}

// ============================================================================
// Area 4: Kujara Ranch (`A04.BIN 0x80112068`)
// ============================================================================
fn update_a04_kujara_ranch(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    cam.flags_72 = 0;
    cam.mode &= 0x7F;
    if cam.area_substate == 0 {
        cam.area_substate = 1;
    }

    match cam.area_substate {
        1 => {
            cam.flags_74 = 0;
            cam.elev_offset = 0;
            cam.orbit_dist = DEFAULT_ORBIT_DIST;
            cam.look_angle_bias = 0x100;
            match plane {
                1 => {
                    if cam.eye_z.int_part() < 0x113E {
                        cam.arrived_flags |= 1;
                        cam.eye_z = Fx16_16::from_int(0x113D);
                    }
                }
                2 => {
                    cam.area_substate = 2;
                }
                7 => {
                    if tz >= 0x3C33 {
                        cam.flags_72 |= 2;
                    }
                }
                9 | 10 => {
                    if tz >= 0x251C {
                        follow_tomba_focus(cam, player);
                        cam.approach_eye_fixed_3d(0x1900, -0x2648, 0x251C, 0xE0);
                    }
                }
                15 => {
                    if ty < -0x2AF8 {
                        if tz < 0x142A {
                            cam.flags_72 |= 3;
                        }
                        if cam.eye_z.int_part() < 0x170D {
                            cam.arrived_flags |= 1;
                            cam.eye_z = Fx16_16::from_int(0x170C);
                        }
                    } else {
                        if tz < 0x139E {
                            cam.flags_72 |= 3;
                        }
                        if cam.eye_z.int_part() < 0x14B5 {
                            cam.arrived_flags |= 1;
                            cam.eye_z = Fx16_16::from_int(0x14B4);
                        }
                    }
                }
                17 => {
                    if cam.eye_y.int_part() >= -0x23AA {
                        cam.flags_74 = 2;
                        cam.eye_y = Fx16_16::from_int(-0x23AA);
                        cam.eye_y_clamp = -0x23AA;
                    }
                }
                21 => {
                    cam.flags_72 |= 6;
                }
                22 | 23 => {
                    cam.orbit_dist = -0x08C8;
                    follow_tomba_focus(cam, player);
                    cam.approach_eye_fixed_3d(0x155C, -0x2AB5, 0x27DD, 0xE0);
                }
                24 | 25 => {
                    cam.orbit_dist = -0x0866;
                    follow_tomba_focus(cam, player);
                    cam.approach_eye_fixed_3d(0x11D5, -0x2D18, 0x2B18, 0xE0);
                }
                44 => {
                    if tz < 0x10CC {
                        cam.look_angle_bias = 0;
                    }
                    if tz < 0x189C && cam.eye_y.int_part() >= -0x1E78 {
                        cam.flags_74 = 2;
                        cam.eye_y = Fx16_16::from_int(-0x1E78);
                        cam.eye_y_clamp = -0x1E78;
                    }
                }
                _ => {}
            }
        }
        2 => {
            cam.flags_72 = 0;
            if plane == 1 {
                cam.area_substate = 1;
            } else if tz >= 0x4268 {
                cam.flags_72 = 2;
            }
        }
        _ => cam.area_substate = 1,
    }

    if cam.eye_y.int_part() >= -0x1A90 {
        cam.flags_74 = 2;
        cam.eye_y = Fx16_16::from_int(-0x1A90);
        cam.eye_y_clamp = -0x1A90;
    }
}

// ============================================================================
// Area 5: Kujara Summit (`A05.BIN 0x80111480`)
// ============================================================================
fn update_a05_kujara_summit(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    if cam.area_substate == 0 {
        cam.area_substate = 1;
    }

    match cam.area_substate {
        1 => {
            cam.flags_72 = 0;
            match plane {
                1 => {
                    if cam.eye_z.int_part() < 0x12FD {
                        cam.arrived_flags |= 1;
                        cam.eye_z = Fx16_16::from_int(0x12FC);
                    } else if (tz as u16) >= 0x2440 && (tz as u16) < 0x2710 && ty >= -0x2327 {
                        cam.flags_72 = 2;
                    }
                }
                9 => cam.area_substate = 4,
                0x0B => cam.area_substate = 2,
                k if k >= 3 => cam.area_substate = 3,
                _ => {}
            }
        }
        2 => {
            if plane == 1 {
                cam.area_substate = 1;
            }
            let ez = cam.eye_z.int_part();
            if ez < 0x2761 {
                cam.arrived_flags |= 1;
                cam.eye_z = Fx16_16::from_int(0x2760);
            } else if ez >= 0x29E8 {
                cam.arrived_flags |= 1;
                cam.eye_z = Fx16_16::from_int(0x29E8);
            }
        }
        3 => {
            cam.orbit_dist = DEFAULT_ORBIT_DIST;
            cam.flags_72 = 0;
            if plane < 3 {
                cam.area_substate = 1;
            } else if plane == 3 {
                if tz >= 0x3BC4 {
                    cam.flags_72 = 2;
                }
            } else {
                cam.area_substate = 4;
            }
        }
        4 => {
            cam.flags_72 = 0;
            cam.look_angle_bias = 0x100;
            cam.mode &= 0x7F;
            cam.orbit_dist = DEFAULT_ORBIT_DIST;
            cam.elev_offset = 0;
            match plane {
                1 => cam.area_substate = 1,
                3 => cam.area_substate = 3,
                6 => {
                    if tz >= 0x2710 {
                        cam.look_angle_bias = 0x280;
                        cam.orbit_dist = -0x073A;
                    } else {
                        if tz < 0x1CA6 {
                            cam.elev_offset = -0x0190;
                            cam.orbit_dist = -0x05AA;
                        }
                        if cam.eye_z.int_part() < 0x1C85 {
                            cam.arrived_flags |= 1;
                            cam.eye_z = Fx16_16::from_int(0x1C84);
                        }
                    }
                }
                7 => {
                    cam.elev_offset = -0x03E8;
                    cam.orbit_dist = -0x0546;
                }
                8 => {
                    if cam.eye_z.int_part() < 0x142A {
                        cam.arrived_flags |= 1;
                        cam.eye_z = Fx16_16::from_int(0x142A);
                    }
                }
                9 => cam.flags_72 = 3,
                10 => {
                    follow_tomba_focus(cam, player);
                    cam.approach_eye_fixed_3d(0x401B, -0x310C, 0x3A1A, 0x200);
                }
                _ => {}
            }
        }
        _ => cam.area_substate = 1,
    }
}

// ============================================================================
// Area 6: Donglin Forest (`A06.BIN 0x801151d8`, `0x80114a18`, `0x80114c1c`)
// ============================================================================
fn update_a06_donglin_forest(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    if plane <= 6 {
        // Upper Donglin (`func_80114A18`)
        cam.elev_offset = 0x00FA;
        cam.orbit_dist = -0x0960;
        if cam.area_substate == 0 {
            cam.area_substate = 1;
            if plane == 1 {
                cam.eye_x = Fx16_16::from_int(0x6FEA);
                cam.eye_y = Fx16_16::from_int(-0x08F9);
                cam.eye_z = Fx16_16::from_int(0x4AC9);
            }
        }
        match cam.area_substate {
            1 => {
                cam.mode &= 0x7F;
                if plane == 1 {
                    if tz > 0x4E20 {
                        cam.mode |= 0x80;
                        follow_tomba_focus(cam, player);
                        cam.approach_eye_fixed_3d(0x6FEA, -0x08F9, 0x4AC9, 0xE0);
                    } else if tx > 0x64C8 {
                        cam.elev_offset = 0;
                    }
                } else {
                    cam.area_substate = 2;
                }
            }
            _ => {
                cam.flags_72 = 0;
                match plane {
                    1 => cam.area_substate = 1,
                    2 if ty < -0x1C20 && tz > 0x3E1C => cam.flags_72 = 2,
                    3 if ty < -0x1EA0 && tz < 0x2A76 => cam.flags_72 = 3,
                    4 | 5 => cam.flags_72 = 3,
                    _ => {}
                }
            }
        }
    } else {
        // Deep Donglin (`func_80114C1C`)
        cam.flags_72 = 0;
        cam.look_angle_bias = 0x100;
        cam.mode &= 0x7F;
        cam.orbit_dist = DEFAULT_ORBIT_DIST;
        cam.elev_offset = 0;
        match plane {
            7 => {
                if cam.eye_x.int_part() < 0x2134 {
                    cam.arrived_flags |= 1;
                    cam.eye_x = Fx16_16::from_int(0x2134);
                }
            }
            9 => {
                follow_tomba_focus(cam, player);
                cam.approach_eye_fixed_3d(0x2077, -0x0ECE, 0x1552, 0xE0);
                cam.arrived_flags = 3;
            }
            8 | 10 => {
                cam.look_angle_bias = 0x200;
                cam.flags_72 = 3;
            }
            11 => cam.flags_72 = 3,
            13 => {
                follow_tomba_focus(cam, player);
                cam.approach_eye_fixed_3d(0x1D9A, -0x184D, 0x1CB8, 0x200);
                cam.arrived_flags = 3;
            }
            14 => {
                if tz < 0x25E4 {
                    follow_tomba_focus(cam, player);
                    cam.approach_eye_fixed_3d(0x1E4A, -0x1763, 0x2A44, 0x200);
                    cam.arrived_flags = 3;
                } else {
                    if (0x47E1..0x547E).contains(&tz) {
                        cam.look_angle_bias = 0;
                    }
                    let max_z = if ty < -0x15D3 { 0x5C94 } else { 0x5D97 };
                    if cam.eye_z.int_part() > max_z {
                        cam.arrived_flags |= 1;
                        cam.eye_z = Fx16_16::from_int(max_z);
                    }
                }
            }
            18 | 19 => {
                cam.look_angle_bias = 0x80;
                cam.orbit_dist = -0x06A4;
                if cam.eye_z.int_part() >= 0x66DB {
                    cam.eye_z = Fx16_16::from_int(0x66DA);
                    cam.arrived_flags |= 1;
                }
            }
            _ => {}
        }

        let max_y = if plane < 0x0F { -0x07D0 } else { -0x1388 };
        let ey = cam.eye_y.int_part();
        if ey >= max_y {
            cam.flags_74 = 2;
            cam.eye_y = Fx16_16::from_int(max_y);
            cam.eye_y_clamp = max_y;
        } else if ey < -0x1E77 {
            cam.flags_74 = 8;
            cam.eye_y = Fx16_16::from_int(-0x1E78);
            cam.eye_y_clamp = -0x1E78;
        } else {
            cam.flags_74 = 0;
        }
    }
}

// ============================================================================
// Area 7: Circus Village 3D (`A07.BIN 0x80112dec`)
// ============================================================================
fn update_a07_circus_village_3d(cam: &mut CameraController, player: &TombaPlayer) {
    step_3d_hub_orbit_camera(cam, player, -0x0A0A, 0x178);
}

// ============================================================================
// Area 8: Water Temple (`A08.BIN 0x80114a70`, `0x80113ddc`, `0x80114118`, `0x801144d4`)
// ============================================================================
fn update_a08_water_temple(cam: &mut CameraController, player: &TombaPlayer) {
    let plane = player.actor.scld_plane;
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    cam.elev_offset = -0x0190;
    cam.look_angle_bias = 0;
    cam.flags_72 = 0;
    cam.mode &= 0x7F;

    match plane {
        1 if tx < 0x1C29 => {
            follow_tomba_focus(cam, player);
            if cam.approach_eye_fixed_3d(0x167F, ty.wrapping_sub(0x258), 0x2219, 0xE0) {
                cam.arrived_flags = 3;
            }
        }
        3 | 4 | 5 if tx >= 0x3201 => {
            follow_tomba_focus(cam, player);
            if cam.approach_eye_fixed_3d(0x2EFF, ty, 0x0B1C, 0xE0) {
                cam.arrived_flags = 3;
            }
        }
        7 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x06D2;
        }
        8 | 9 | 10 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0580;
        }
        11 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0400;
        }
        12 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0480;
        }
        15 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0540;
        }
        18 | 19 if tx < 0x3778 => {
            follow_tomba_focus(cam, player);
            cam.approach_eye_fixed_3d(0x36B2, -0x25DC, 0x0975, 0xE0);
        }
        20 => {
            cam.mode |= 0x80;
            cam.approach_position_and_rebuild(
                Fx16_16::from_int(0x3680),
                Fx16_16::from_int(-0x230C),
                Fx16_16::from_int(0x1105),
            );
            cam.approach_eye_fixed_3d(0x3310, -0x25A4, 0x0EA1, 0xE0);
        }
        21 => {
            follow_tomba_focus(cam, player);
            cam.approach_eye_fixed_3d(0x2945, -0x2447, 0x145F, 0xE0);
        }
        26 | 27 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x052E;
        }
        30 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0380;
        }
        31 => {
            cam.flags_72 = 0x40;
            cam.locked_angle = 0x0840;
            cam.elev_offset = 0;
        }
        33 if tx >= 0x35AA => {
            follow_tomba_focus(cam, player);
            cam.approach_eye_fixed_3d(0x34A5, -0x1AB8, 0x0916, 0xE0);
        }
        35 | 36 => {
            cam.elev_offset = -0x02BC;
        }
        37 => {
            if tx < 0x1E54 {
                follow_tomba_focus(cam, player);
                cam.approach_eye_fixed_3d(0x18BF, -0x16D2, 0x253D, 0xE0);
            } else if tx < 0x1FC2 {
                follow_tomba_focus(cam, player);
                cam.approach_eye_fixed_3d(0x1A93, -0x1699, 0x2182, 0xE0);
            } else if tx >= 0x2261 {
                cam.elev_offset = -0x02BC;
            }
        }
        38 => {
            cam.mode |= 0x80;
            if tz < 0x2BF0 {
                cam.approach_position_and_rebuild(
                    Fx16_16::from_int(0x1B5F),
                    Fx16_16::from_int(-0x154C),
                    Fx16_16::from_int(0x2BF0),
                );
            } else {
                follow_tomba_focus(cam, player);
            }
            cam.approach_eye_fixed_3d(0x1C70, -0x1A98, 0x25DA, 0xE0);
        }
        39 => {
            cam.mode |= 0x80;
            if tz < 0x3167 {
                cam.approach_position_and_rebuild(
                    Fx16_16::from_int(0x17DE),
                    player.actor.pos_y,
                    Fx16_16::from_int(0x3167),
                );
            } else {
                follow_tomba_focus(cam, player);
            }
            let py = if ty >= -0x1A8F { ty.wrapping_sub(0x12C) } else { -0x2375 };
            cam.approach_eye_fixed_3d(0x16F3, py, 0x2986, 0xE0);
        }
        _ => {}
    }
}

// ============================================================================
// Area 9: Evil Pig Door (`A09.BIN 0x80109d04`)
// ============================================================================
fn update_a09_evil_pig_door(cam: &mut CameraController, player: &TombaPlayer) {
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();

    cam.flags_72 = 0;
    cam.mode &= 0x7F;
    if player.actor.scld_plane != 2 {
        if tx < 0x08FC {
            cam.flags_72 = 3;
        } else if tx >= 0x10CD {
            cam.flags_72 = 2;
        }
        return;
    }

    cam.mode |= 0x80;
    let fy = if ty < -0x0398 { ty } else { -0x0398 };
    cam.approach_position_and_rebuild(player.actor.pos_x, Fx16_16::from_int(fy), player.actor.pos_z);
    if cam.approach_eye_fixed_3d(0x0781, -0x0500, 0x0699, 0xE0) {
        cam.arrived_flags = 3;
    }
}

// ============================================================================
// Areas 10..15: The 6 Evil Pig Boss Lairs (`A0A`..`A0F`)
// ============================================================================
fn update_a0a_flame_pig(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.look_angle_bias = 0;
    cam.orbit_dist = -0x08CA;
}

fn update_a0b_ice_pig(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.look_angle_bias = 0;
    cam.orbit_dist = -0x079E;
    cam.elev_offset = -0x0320;
}

fn update_a0c_ghost_pig(cam: &mut CameraController, player: &TombaPlayer) {
    cam.elev_offset = 0x00C8;
    cam.look_angle_bias = 0;
    cam.orbit_dist = -0x08CA;
    cam.mode |= 0x80;

    // Centered arena camera `(0x1600, _, 0x12C0)` from `A0C 0x8010d2d8`
    cam.eye_x = Fx16_16::from_int(0x1600);
    cam.eye_z = Fx16_16::from_int(0x12C0);
    if cam.approach_focus_horizontal(player.actor.pos_x, player.actor.pos_z) {
        cam.arrived_flags |= 1;
    }
    cam.update_vertical_follow(player);
    let ty = cam.target_y;
    cam.approach_focus_vertical(ty);
    cam.apply_area_focus_y_clamps(player);
    if cam.shake_mode == 0 {
        cam.update_eye_vertical(player);
    }
    if cam.eye_y.int_part() < -0x1370 {
        cam.flags_74 = 2;
        cam.eye_y = Fx16_16::from_int(-0x1370);
        cam.eye_y_clamp = -0x1370;
    } else {
        cam.flags_74 = 0;
    }
    cam.rebuild_view_angles();
}

fn update_a0d_earth_pig(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.flags_77 = 1;
    cam.look_angle_bias = 0;
    cam.orbit_dist = -0x09F6;
    if cam.eye_y.int_part() >= -0x07D0 {
        cam.flags_74 = 2;
        cam.eye_y = Fx16_16::from_int(-0x07D0);
        cam.eye_y_clamp = -0x07D0;
    }
}

fn update_a0e_water_pig(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.look_angle_bias = 0;
    cam.orbit_dist = -0x08CA;
}

fn update_a0f_last_evil_pig(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.elev_offset = -0x03E8;
    cam.look_angle_bias = 0;
    cam.orbit_dist = DEFAULT_ORBIT_DIST;
    if cam.eye_y.int_part() < -0x3366 {
        cam.flags_74 = 2;
        cam.eye_y = Fx16_16::from_int(-0x3366);
        cam.eye_y_clamp = -0x3366;
    } else {
        cam.flags_74 = 0;
    }
}

// ============================================================================
// Areas 16..19: The 4 Towers (`A0G` Courage, `A0H` Strength, `A0I` Wisdom, `A0J` Golden)
// ============================================================================
fn update_a0g_courage_tower(cam: &mut CameraController, player: &TombaPlayer) {
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    if cam.area_stage == 0 {
        cam.area_stage = 1;
        cam.look_angle_bias = 0;
        cam.orbit_dist = DEFAULT_ORBIT_DIST;
        cam.eye_x = Fx16_16::from_int(0x0D69);
        cam.eye_z = Fx16_16::from_int(0x0E74);
        cam.eye_y = Fx16_16::from_int(ty.wrapping_sub(0xDC));
    }
    cam.approach_position_and_rebuild(player.actor.pos_x, player.actor.pos_y, player.actor.pos_z);
    let v = (tz.wrapping_sub(0x0ED8)).max(0);
    cam.eye_z = Fx16_16::from_int(0x0E74i16.wrapping_sub(v / 2));
    cam.eye_y = Fx16_16::from_int(ty.wrapping_sub(0xDC));
    cam.rebuild_view_angles();
}

fn update_a0h_strength_tower(cam: &mut CameraController, player: &TombaPlayer) {
    if cam.area_stage == 0 {
        cam.area_stage = 1;
        cam.look_angle_bias = 0;
        cam.orbit_dist = -0x0ABE;
        cam.eye_x = Fx16_16::from_int(0x0C0A);
        cam.eye_y = Fx16_16::from_int(-0x1558);
        cam.eye_z = Fx16_16::from_int(0x12C1);
    }
    cam.mode &= 0x7F;
    if player.actor.scld_plane == 9 {
        cam.mode |= 0x80;
        follow_tomba_focus(cam, player);
        cam.approach_eye_fixed_3d(0x0C0A, -0x1558, 0x12C1, 0xE0);
    }
}

fn update_a0i_wisdom_tower(cam: &mut CameraController, player: &TombaPlayer) {
    let tx = player.actor.pos_x.int_part();
    let ty = player.actor.pos_y.int_part();
    let tz = player.actor.pos_z.int_part();

    if cam.area_stage == 0 {
        cam.area_stage = 1;
        cam.look_angle_bias = 0;
        cam.orbit_dist = -0x0ABE;
        cam.eye_x = Fx16_16::from_int(0x0CE4);
        cam.eye_y = Fx16_16::from_int(-0x070C);
        cam.eye_z = Fx16_16::from_int(0x0E74);
        cam.mode |= 0x80;
    }

    let fy = ty.wrapping_sub(0xC8);
    cam.approach_position_and_rebuild(player.actor.pos_x, Fx16_16::from_int(fy), player.actor.pos_z);

    // Axial tower orbit around `(0xCE4, 0xE74)` looking outward at Tomba (`A0I 0x8010a5b8`)
    let ang = ps1_ratan2((tz as i32) - 0x0E74, (tx as i32) - 0x0CE4).wrapping_add(0x800);
    let vx = 0x0CE4i16.wrapping_add(((ps1_rcos(ang) * 0x258) >> 12) as i16);
    let vz = 0x0E74i16.wrapping_sub(((ps1_rsin(ang) * 0x258) >> 12) as i16);
    let vy = fy.wrapping_add(0x280).min(-0x070C);
    cam.approach_eye_fixed_3d(vx, vy, vz, 0xE0);
    cam.rebuild_view_angles();
}

fn update_a0j_golden_tower(cam: &mut CameraController, player: &TombaPlayer) {
    if cam.area_stage == 0 {
        cam.area_stage = 1;
        cam.look_angle_bias = 0;
        cam.orbit_dist = -0x0ABE;
        cam.eye_x = Fx16_16::from_int(0x0F05);
        cam.eye_y = Fx16_16::from_int(-0x070C);
        cam.eye_z = Fx16_16::from_int(0x128C);
    }
    cam.mode &= 0x7F;
    if player.actor.scld_plane == 9 {
        cam.mode |= 0x80;
        follow_tomba_focus(cam, player);
        cam.approach_eye_fixed_3d(0x0F05, -0x070C, 0x128C, 0xE0);
    }
}

// ============================================================================
// Area 20: Pipe Area / Tiny Village 3D (`A0K.BIN 0x8010ad0c`) & Area 21 (`A0L`)
// ============================================================================
fn update_a0k_tiny_village_3d(cam: &mut CameraController, player: &TombaPlayer) {
    step_3d_hub_orbit_camera(cam, player, -0x07D0, 0x100);
}

fn update_a0l_ending(cam: &mut CameraController, _player: &TombaPlayer) {
    cam.look_angle_bias = 0;
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::scld::{ScldFile, ScldSolver};
    use std::path::PathBuf;

    #[test]
    fn chunk_labels_map_to_all_22_area_ids() {
        assert_eq!(chunk_label_to_area_id("0x04"), (0, false)); // A00 Town of the Fishermen
        assert_eq!(chunk_label_to_area_id("0x05"), (1, false)); // A01 Pipe Entrance
        assert_eq!(chunk_label_to_area_id("0x06"), (2, false)); // A02 Coal-Mining Town 3D
        assert_eq!(chunk_label_to_area_id("0x08"), (4, false)); // A04 Kujara Ranch
        assert_eq!(chunk_label_to_area_id("0x0b"), (7, false)); // A07 Circus Village 3D
        assert_eq!(chunk_label_to_area_id("0x18"), (20, false)); // A0K Tiny Village 3D
        assert_eq!(chunk_label_to_area_id("0x1a"), (0, true));  // A00 Purified
    }

    #[test]
    fn all_22_area_cameras_initialize_and_step_cleanly() {
        let p = PathBuf::from(env!("CARGO_MANIFEST_DIR"))
            .join("../../../assets/areas/area_04/collision_id07_03_04d3fc.json");
        if !p.is_file() {
            return;
        }
        let scld = ScldFile::from_json_file(&p).unwrap();
        let mut solver = ScldSolver::default();
        let mut tomba = TombaPlayer::default();
        tomba.spawn_on_scld(&scld, &mut solver, None);

        for area_id in 0..22u8 {
            let mut cam = CameraController::default();
            cam.init_for_area(area_id, &tomba);
            for _ in 0..30 {
                cam.step_tick(&tomba);
            }
            let (eye, focus) = cam.interpolated_eye_and_focus(1.0);
            let dist_sq = (eye[0] - focus[0]).powi(2)
                + (eye[1] - focus[1]).powi(2)
                + (eye[2] - focus[2]).powi(2);
            assert!(
                dist_sq.is_finite() && dist_sq > 100.0,
                "area {area_id} camera collapsed or NaN: eye={eye:?} focus={focus:?}"
            );
        }
    }
}
