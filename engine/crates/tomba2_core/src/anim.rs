//! 1:1 Tomba! 2 Skeletal Animation Engine (`ANMP` pose bank + `MAIN.EXE` sequence interpreter).
//!
//! Verified byte-matched against `MAIN.EXE`:
//!   - `f_StartActorSkeletalAnimation`      (`0x80077c40`)
//!   - `f_StartActorSkeletalAnimationBlend` (`0x80077cfc`)
//!   - `f_AdvanceActorSkeletalAnimation`    (`0x80076d68`)
//!   - `func_80076904` (immediate pose load + persistent bit-6 per-limb scales)
//!   - `func_80075FF8` (shortest-arc 12-bit delta computation for tween/blend)
//!   - `func_80075F0C` (per-tick angle + root translation step)

use serde::Deserialize;
use std::fs;
use std::path::Path;

/// Maximum bones per actor in Tomba! 2 (Tomba has 17 bones).
pub const MAX_BONES: usize = 32;

/// One bone entry from `MAIN.EXE` (`0x800A3FA8`): `[parent, pivot_x, pivot_y, pivot_z]`.
#[derive(Debug, Clone, Copy)]
pub struct BoneDef {
    pub parent: i16,
    pub x: i16,
    pub y: i16,
    pub z: i16,
}

/// One raw `ANMP` pose frame from `TOMBA2.DAT`.
#[derive(Debug, Clone, Deserialize)]
pub struct AnmpPose {
    pub tag: u8,
    /// Per-limb 12-bit unsigned Euler angles `[rx, ry, rz]` (`0..4095`).
    pub limbs: Vec<[u16; 3]>,
    /// Optional signed 12-bit root translation `[tx, ty, tz]` (when `tag & 0x80`).
    pub root: Option<[i16; 3]>,
    /// Optional per-limb scale `[sx, sy, sz]` where `4096 = 1.0` (when `tag & 0x40`).
    pub scales: Option<Vec<[i16; 3]>>,
}

/// One 8-byte sequence step from `MAIN.EXE`'s clip table (`D_80017FE8`):
/// `[pose_index, payload2, payload4, duration_and_flags]`.
#[derive(Debug, Clone, Copy)]
pub struct AnimStep {
    pub pose: u16,
    pub payload2: u16,
    pub payload4: u16,
    pub flags: u16,
}

impl AnimStep {
    #[inline]
    pub fn ticks(self) -> u16 {
        (self.flags & 0x0FFF).max(1)
    }

    #[inline]
    pub fn tweens(self) -> bool {
        (self.flags & 0x2000) != 0
    }

    #[inline]
    pub fn mode(self) -> u16 {
        self.flags & 0xC000
    }
}

/// One skeletal clip sequence (`0..238` for Tomba).
#[derive(Debug, Clone)]
pub struct AnimClip {
    pub id: u16,
    pub loop_start: Option<usize>,
    pub steps: Vec<AnimStep>,
}

/// Complete skeletal animation bank loaded from `tomba_anims.json`.
#[derive(Debug, Clone)]
pub struct AnimBank {
    pub bone_count: usize,
    pub bones: Vec<BoneDef>,
    pub poses: Vec<AnmpPose>,
    pub clips: Vec<AnimClip>,
}

#[derive(Deserialize)]
struct RawAnimBank {
    bone_count: usize,
    bones: Vec<[i16; 4]>,
    poses: Vec<AnmpPose>,
    clips: Vec<RawAnimClip>,
}

#[derive(Deserialize)]
struct RawAnimClip {
    id: u16,
    loop_start: Option<usize>,
    steps: Vec<[u16; 4]>,
}

impl AnimBank {
    pub fn from_json_file<P: AsRef<Path>>(path: P) -> Result<Self, String> {
        let text = fs::read_to_string(path.as_ref())
            .map_err(|e| format!("Failed reading {}: {e}", path.as_ref().display()))?;
        let raw: RawAnimBank = serde_json::from_str(&text)
            .map_err(|e| format!("Failed parsing {}: {e}", path.as_ref().display()))?;
        let bones = raw
            .bones
            .into_iter()
            .map(|b| BoneDef {
                parent: b[0],
                x: b[1],
                y: b[2],
                z: b[3],
            })
            .collect();
        let clips = raw
            .clips
            .into_iter()
            .map(|c| AnimClip {
                id: c.id,
                loop_start: c.loop_start,
                steps: c
                    .steps
                    .into_iter()
                    .map(|s| AnimStep {
                        pose: s[0],
                        payload2: s[1],
                        payload4: s[2],
                        flags: s[3],
                    })
                    .collect(),
            })
            .collect();
        Ok(Self {
            bone_count: raw.bone_count,
            bones,
            poses: raw.poses,
            clips,
        })
    }

    #[inline]
    pub fn clip(&self, id: u8) -> Option<&AnimClip> {
        self.clips.get(id as usize)
    }

    #[inline]
    pub fn pose(&self, id: u16) -> Option<&AnmpPose> {
        self.poses.get(id as usize)
    }
}

/// Snapshot of a full actor skeletal pose in native PS1 integer units (for smooth render lerp).
#[derive(Debug, Clone)]
pub struct SkeletalPoseState {
    /// Root translation (`a+0x88, +0x8A, +0x8C`) in PS1 game units.
    pub root: [i16; 3],
    /// Per-bone 12-bit Euler angles (`part+0x08, +0x0A, +0x0C`, `0..4095`).
    pub limbs: Vec<[u16; 3]>,
    /// Per-bone persistent scale (`part+0x38, +0x3A, +0x3C`, `4096 = 1.0`).
    pub scales: Vec<[i16; 3]>,
}

impl SkeletalPoseState {
    pub fn new(bone_count: usize) -> Self {
        Self {
            root: [0, 0, 0],
            limbs: vec![[0, 0, 0]; bone_count],
            scales: vec![[4096, 4096, 4096]; bone_count],
        }
    }
}

/// Deterministic 30 Hz PS1 skeletal animation player (`Actor +0x0E, +0x38, +0x46, +0x88..0x94`).
#[derive(Debug, Clone)]
pub struct SkeletalAnimPlayer {
    pub bone_count: usize,
    /// `Actor +0x46`: current clip ID (`0xFF` = none).
    pub clip_id: u8,
    /// Current step index inside `bank.clips[clip_id]`.
    pub step_idx: usize,
    /// `Actor +0x0E`: low 12 bits = remaining ticks in current step; bit `0x1000` = blending into `step_idx`.
    pub timer_and_flag: u16,
    /// Mirrors bit 31 of `Actor +0x38` (`true` = tween finished / not actively tweening).
    pub tween_done: bool,
    /// Active pose state after the latest tick.
    pub curr: SkeletalPoseState,
    /// Pose state from the previous tick (for 60/144+ Hz render interpolation).
    pub prev: SkeletalPoseState,
    /// Per-tick root translation deltas (`a+0x90, +0x92, +0x94`).
    pub root_delta: [i16; 3],
    /// Per-tick bone angle deltas (`part+0x10, +0x12, +0x14`).
    pub limb_deltas: Vec<[i16; 3]>,
}

impl SkeletalAnimPlayer {
    pub fn new(bone_count: usize) -> Self {
        Self {
            bone_count,
            clip_id: 0xFF,
            step_idx: 0,
            timer_and_flag: 1,
            tween_done: true,
            curr: SkeletalPoseState::new(bone_count),
            prev: SkeletalPoseState::new(bone_count),
            root_delta: [0, 0, 0],
            limb_deltas: vec![[0, 0, 0]; bone_count],
        }
    }

    /// Snapshot current pose before stepping a new simulation tick.
    #[inline]
    pub fn snapshot_prev(&mut self) {
        self.prev.root = self.curr.root;
        self.prev.limbs.copy_from_slice(&self.curr.limbs);
        self.prev.scales.copy_from_slice(&self.curr.scales);
    }

    #[inline]
    pub fn current_step<'a>(&self, bank: &'a AnimBank) -> Option<AnimStep> {
        bank.clip(self.clip_id)
            .and_then(|c| c.steps.get(self.step_idx).copied())
    }

    /// `f_SetTombaAnimationIfChanged(a, anim, blend)` (`0x80054d14`).
    pub fn set_if_changed(&mut self, bank: &AnimBank, anim: u8, blend: i16) -> bool {
        if self.clip_id == anim {
            return false;
        }
        self.clip_id = anim;
        if blend <= 0 {
            self.start(bank, anim);
        } else {
            self.start_blend(bank, anim, blend);
        }
        true
    }

    /// `f_StartActorSkeletalAnimation(a, tbl, anim)` (`0x80077c40`).
    pub fn start(&mut self, bank: &AnimBank, anim: u8) {
        self.clip_id = anim;
        self.step_idx = 0;
        self.start_current_step(bank);
    }

    /// `f_StartActorSkeletalAnimationBlend(a, tbl, anim, blend)` (`0x80077cfc`).
    pub fn start_blend(&mut self, bank: &AnimBank, anim: u8, blend: i16) {
        let b = blend.max(1);
        self.clip_id = anim;
        self.step_idx = 0;
        if let Some(step) = self.current_step(bank) {
            self.prepare_tween_to_pose(bank, step.pose, b);
            self.step_tween(b);
            self.timer_and_flag = (b as u16 & 0x0FFF) | 0x1000;
        }
    }

    /// `func_80077E3C` used by `f_UpdateTombaGroundMovementAnimation` for stride-synced blends.
    pub fn start_blend_at_step(&mut self, bank: &AnimBank, anim: u8, step_idx: usize, blend: i16) {
        let b = blend.max(1);
        self.clip_id = anim;
        let max_idx = bank
            .clip(anim)
            .map(|c| c.steps.len().saturating_sub(1))
            .unwrap_or(0);
        self.step_idx = step_idx.min(max_idx);
        if let Some(step) = self.current_step(bank) {
            self.prepare_tween_to_pose(bank, step.pose, b);
            self.step_tween(b);
            self.timer_and_flag = (b as u16 & 0x0FFF) | 0x1000;
        }
    }

    /// `f_AdvanceActorSkeletalAnimation(a)` (`0x80076d68`).
    ///
    /// Returns:
    /// - `0`: advancing normally
    /// - `1`: reached terminal hold (`0x8000`) or completed a loop (`0xC000`)
    /// - `2`: actively interpolating between keyframes
    pub fn advance(&mut self, bank: &AnimBank) -> u8 {
        let t = self.timer_and_flag;
        let n = ((t & 0x0FFF) as i16) - 1;
        if n > 0 {
            if !self.tween_done {
                self.step_tween(n);
                self.timer_and_flag = (n as u16) | (t & 0x1000);
                return 2;
            }
            self.timer_and_flag = (n as u16) | (t & 0x1000);
            return 0;
        }

        let Some(clip) = bank.clip(self.clip_id) else {
            return 0;
        };
        let Some(&step) = clip.steps.get(self.step_idx) else {
            return 0;
        };

        let entering_from_blend = (t & 0x1000) != 0;
        match step.mode() {
            0x0000 => {
                if !entering_from_blend && self.step_idx + 1 < clip.steps.len() {
                    self.step_idx += 1;
                }
                self.start_current_step(bank);
                0
            }
            0x4000 => {
                if !entering_from_blend {
                    self.step_idx = clip.loop_start.unwrap_or(0).min(clip.steps.len().saturating_sub(1));
                }
                self.start_current_step(bank);
                0
            }
            0x8000 => {
                if entering_from_blend {
                    // Finish blend cleanly onto the held pose
                    self.load_pose_immediate(bank, step.pose);
                }
                self.timer_and_flag = step.ticks();
                self.tween_done = true;
                1
            }
            0xC000 => {
                if !entering_from_blend {
                    self.step_idx = clip.loop_start.unwrap_or(0).min(clip.steps.len().saturating_sub(1));
                }
                self.start_current_step(bank);
                1
            }
            _ => 0,
        }
    }

    /// `SkelAnimStartFrame` inside `f_StartActorSkeletalAnimation` & `f_AdvanceActorSkeletalAnimation`.
    fn start_current_step(&mut self, bank: &AnimBank) {
        let Some(clip) = bank.clip(self.clip_id) else {
            return;
        };
        let Some(&step) = clip.steps.get(self.step_idx) else {
            return;
        };
        let dur = step.ticks();
        self.timer_and_flag = dur;
        self.load_pose_immediate(bank, step.pose);
        self.tween_done = true;

        if step.tweens() {
            let next_idx = match step.mode() {
                0x0000 => (self.step_idx + 1 < clip.steps.len()).then_some(self.step_idx + 1),
                0x4000 | 0xC000 => Some(clip.loop_start.unwrap_or(0).min(clip.steps.len().saturating_sub(1))),
                _ => None,
            };
            if let Some(ni) = next_idx {
                if let Some(&next_step) = clip.steps.get(ni) {
                    self.prepare_tween_to_pose(bank, next_step.pose, dur as i16);
                }
            }
        }
    }

    /// `func_80076904`: immediately writes pose angles, root translation (if bit 7),
    /// and persistent scales (if bit 6).
    fn load_pose_immediate(&mut self, bank: &AnimBank, pose_id: u16) {
        let Some(pose) = bank.pose(pose_id) else {
            return;
        };
        if let Some(root) = pose.root {
            self.curr.root = root;
        }
        let n = self.bone_count.min(pose.limbs.len());
        for i in 0..n {
            self.curr.limbs[i] = pose.limbs[i];
        }
        if let Some(scales) = &pose.scales {
            let sn = self.bone_count.min(scales.len());
            for i in 0..sn {
                self.curr.scales[i] = scales[i];
            }
        }
    }

    /// `func_80075FF8`: sets up shortest-arc deltas toward `target_pose` over `ticks`.
    fn prepare_tween_to_pose(&mut self, bank: &AnimBank, target_pose: u16, ticks: i16) {
        let Some(pose) = bank.pose(target_pose) else {
            self.tween_done = true;
            return;
        };
        let n = ticks.max(1) as i32;
        self.tween_done = false;

        if let Some(root) = pose.root {
            for axis in 0..3 {
                self.root_delta[axis] = ((root[axis] as i32 - self.curr.root[axis] as i32) / n) as i16;
            }
        } else {
            self.root_delta = [0, 0, 0];
        }

        // Bit-6 scales are written immediately at tween start (`func_80075FF8`)
        if let Some(scales) = &pose.scales {
            let sn = self.bone_count.min(scales.len());
            for i in 0..sn {
                self.curr.scales[i] = scales[i];
            }
        }

        let count = self.bone_count.min(pose.limbs.len());
        for i in 0..count {
            for axis in 0..3 {
                let mut diff = (pose.limbs[i][axis] as i32) - (self.curr.limbs[i][axis] as i32);
                // Exact PS1 wrap (`func_80075FF8`): bring diff into [-0x800, +0x800]
                if diff > 0x800 {
                    diff -= 0x1000;
                }
                if diff < -0x800 {
                    diff += 0x1000;
                }
                self.limb_deltas[i][axis] = (diff / n) as i16;
            }
        }
        for i in count..self.bone_count {
            self.limb_deltas[i] = [0, 0, 0];
        }
    }

    /// `func_80075F0C`: advances root + bone angles by one tick's delta.
    fn step_tween(&mut self, remaining: i16) {
        for axis in 0..3 {
            self.curr.root[axis] = self.curr.root[axis].wrapping_add(self.root_delta[axis]);
        }
        for i in 0..self.bone_count {
            for axis in 0..3 {
                self.curr.limbs[i][axis] = self.curr.limbs[i][axis]
                    .wrapping_add(self.limb_deltas[i][axis] as u16)
                    & 0x0FFF;
            }
        }
        if remaining == 1 {
            self.tween_done = true;
        }
    }
}

/// Converts a PS1 12-bit `(rx, ry, rz)` bone rotation into a Bevy/glTF unit quaternion `[x, y, z, w]`.
///
/// Matches `anmp_skeleton._euler_matrix`: `Rz(rx) * Ry(-ry) * Rx(rz)` (conjugated from PS1 `Rx * Ry * Rz`
/// by `(x, y, z) -> (z, -y, x)`).
pub fn ps1_bone_euler_to_bevy_quat(rx_raw: f32, ry_raw: f32, rz_raw: f32) -> [f32; 4] {
    let scale = std::f32::consts::TAU / 4096.0;
    let rx = rx_raw * scale;
    let ry = ry_raw * scale;
    let rz = rz_raw * scale;

    // Quat(Z, rx) * Quat(Y, -ry) * Quat(X, rz)
    let (sz, cz) = (rx * 0.5).sin_cos();
    let (sy, cy) = (-ry * 0.5).sin_cos();
    let (sx, cx) = (rz * 0.5).sin_cos();

    // First multiply qy * qx where qy = (0, sy, 0, cy), qx = (sx, 0, 0, cx)
    let yx_x = cy * sx;
    let yx_y = sy * cx;
    let yx_z = -sy * sx;
    let yx_w = cy * cx;

    // Then multiply qz * (qy * qx) where qz = (0, 0, sz, cz)
    let x = cz * yx_x - sz * yx_y;
    let y = cz * yx_y + sz * yx_x;
    let z = cz * yx_z + sz * yx_w;
    let w = cz * yx_w - sz * yx_z;

    let len = (x * x + y * y + z * z + w * w).sqrt().max(1e-8);
    [x / len, y / len, z / len, w / len]
}

/// Shortest-arc lerp between two PS1 12-bit angles (`0..4095`).
#[inline]
pub fn lerp_ps1_angle(a: u16, b: u16, alpha: f32) -> f32 {
    let mut d = (b as i32) - (a as i32);
    if d > 2048 {
        d -= 4096;
    } else if d < -2048 {
        d += 4096;
    }
    (a as f32) + (d as f32) * alpha
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::path::PathBuf;

    #[test]
    fn loads_full_tomba_bank_and_plays_jump_hold_and_landing() {
        let p = PathBuf::from(env!("CARGO_MANIFEST_DIR"))
            .join("../../../assets/shared/tomba/tomba_anims.json");
        if !p.is_file() {
            return;
        }
        let bank = AnimBank::from_json_file(&p).expect("load tomba_anims.json");
        assert_eq!(bank.bone_count, 17);
        assert_eq!(bank.poses.len(), 1152);
        assert_eq!(bank.clips.len(), 239);

        let mut player = SkeletalAnimPlayer::new(bank.bone_count);
        // Jump clip 0x14 must reach hold pose 65 (`0x8000`) and return 1 without looping back
        player.set_if_changed(&bank, 0x14, 2);
        let mut saw_hold = false;
        for _ in 0..30 {
            if player.advance(&bank) == 1 {
                saw_hold = true;
                break;
            }
        }
        assert!(saw_hold, "clip 0x14 should reach terminal hold (0x8000)");
        assert_eq!(player.current_step(&bank).unwrap().pose, 65);
        // Further ticks stay on pose 65 (never repeat-glitching back to frame 0!)
        assert_eq!(player.advance(&bank), 1);
        assert_eq!(player.current_step(&bank).unwrap().pose, 65);

        // Landing recovery clip 0x17 must complete (`return 1`) in ~21 ticks
        player.set_if_changed(&bank, 0x17, 1);
        let mut land_done = false;
        for _ in 0..30 {
            if player.advance(&bank) == 1 {
                land_done = true;
                break;
            }
        }
        assert!(land_done, "clip 0x17 landing recovery should complete");
    }
}
