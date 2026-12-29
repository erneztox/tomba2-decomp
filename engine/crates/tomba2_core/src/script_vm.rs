//! Cooperative Actor Script VM foundation ported from `MAIN.EXE`:
//!   - `f_InitializeActorScript`       (`0x80040cdc`)
//!   - `f_LoadActorScript`             (`0x80040d68`)
//!   - `f_ApplyActorScriptTransition`  (`0x80040fa0`)
//!   - `f_RunActorScriptInterpreter`   (`0x80041098`)
//!
//! In Tomba! 2, scripted NPCs, cutscenes, and event actors (`f_HandleAreaScriptActor 0x80071a3c`)
//! execute a bytecode stream of 16-bit commands whose low 11 bits (`cmd & 0x7FF`) index the
//! opcode dispatch table `D_800A3B78`, while bits `0x1000` and `0x4000` configure transition
//! flags stored in `Actor +0x70`, `+0x71`, and `+0x78`.

use serde::{Deserialize, Serialize};

/// Single cooperative script instruction executed by `ActorScriptVm`.
#[derive(Debug, Clone, PartialEq, Eq, Serialize, Deserialize)]
pub enum ScriptOp {
    /// Wait `ticks` 30 Hz frames before advancing (`a[0x78]` counter).
    Wait { ticks: u16 },
    /// Trigger an animation clip ID on the actor.
    PlayAnim { clip_id: u16 },
    /// Smoothly turn actor yaw (`+0x56`) to target PS1 12-bit angle over `ticks`.
    TurnToward { target_yaw_4096: i16, ticks: u16 },
    /// Move actor by a relative PS1 delta `(dx, dy, dz)` over `ticks`.
    MoveDelta { dx: i16, dy: i16, dz: i16, ticks: u16 },
    /// Open a dialogue / message banner with a text ID (`op 0x22`, `0x80042E10`).
    ShowMessage { message_id: u16 },
    /// Set a global game event flag bit (`flags_5c4`).
    SetEventFlag { bit: u8 },
    /// Jump to an instruction index (looping idle/patrol scripts).
    Jump { target: usize },
    /// Terminate the script (`a[0x70] = -1, a[0x71] = 0xFF` in `f_ApplyActorScriptTransition` case 2).
    End,
}

/// Side-effect emitted by a single tick of `ActorScriptVm::step`.
#[derive(Debug, Clone, PartialEq, Eq)]
pub enum ScriptEvent {
    PlayAnim(u16),
    MoveStep { dx: i16, dy: i16, dz: i16 },
    SetYaw(i16),
    ShowMessage(u16),
    SetEventFlag(u8),
}

/// Cooperative per-actor script interpreter state (`Actor +0x6C, +0x70, +0x71, +0x78`).
#[derive(Debug, Clone, Default)]
pub struct ActorScriptVm {
    /// Active command stream (`Actor +0x6C`).
    pub ops: Vec<ScriptOp>,
    /// Current instruction cursor.
    pub pc: usize,
    /// `Actor +0x70`: run state (`0` idle, `1` running, `2` chained, `-1` finished).
    pub run_state: i8,
    /// `Actor +0x71`: transition/active bitfield (`bit 0` = yielded/active, `bit 1` = 0x1000, `bit 2` = 0x4000).
    pub flags_71: u8,
    /// `Actor +0x78`: per-opcode step/timer accumulator.
    pub step_timer: u16,
    /// True while blocked waiting on a message box (`DAT_800BF80F` gate).
    pub waiting_for_message: bool,
}

impl ActorScriptVm {
    /// Mirrors `f_InitializeActorScript` (`0x80040cdc`) / `f_LoadActorScript` (`0x80040d68`).
    pub fn load(&mut self, ops: Vec<ScriptOp>, header_flags: u16) {
        self.ops = ops;
        self.pc = 0;
        self.run_state = if self.ops.is_empty() { -1 } else { 1 };
        self.step_timer = 0;
        self.waiting_for_message = false;
        self.flags_71 = 0;
        if (header_flags & 0x1000) != 0 {
            self.flags_71 |= 2;
        }
        if (header_flags & 0x4000) != 0 {
            self.flags_71 |= 4;
        }
    }

    /// Mirrors `f_LoadActorScript` with default flags.
    pub fn start(&mut self, ops: Vec<ScriptOp>) {
        self.load(ops, 0);
    }

    /// Releases the message wait gate (`DAT_800BF80F == 0`) when the user dismisses text.
    pub fn acknowledge_message(&mut self) {
        if self.waiting_for_message {
            self.waiting_for_message = false;
            self.advance_cursor();
        }
    }

    #[inline]
    pub fn is_running(&self) -> bool {
        self.run_state > 0
    }

    #[inline]
    pub fn is_finished(&self) -> bool {
        self.run_state < 0
    }

    /// Mirrors `f_ApplyActorScriptTransition` (`0x80040fa0`) advancing to the next op.
    fn advance_cursor(&mut self) {
        self.step_timer = 0;
        self.pc += 1;
        if self.pc >= self.ops.len() {
            self.run_state = -1;
            self.flags_71 = 0xFF;
        }
    }

    /// Mirrors `f_RunActorScriptInterpreter` (`0x80041098`): steps zero or more instant ops
    /// until an op yields for this frame (`return 0` in PS1 dispatch) or the script ends.
    pub fn step(&mut self, current_yaw_4096: i16) -> Vec<ScriptEvent> {
        let mut events = Vec::new();
        if self.run_state <= 0 {
            return events;
        }

        // Guard against infinite zero-tick Jump loops in a single frame.
        for _ in 0..32 {
            if self.run_state <= 0 || self.pc >= self.ops.len() {
                self.run_state = -1;
                self.flags_71 = 0xFF;
                break;
            }
            if self.waiting_for_message {
                self.flags_71 |= 1;
                break;
            }

            match self.ops[self.pc].clone() {
                ScriptOp::Wait { ticks } => {
                    if self.step_timer < ticks {
                        self.step_timer += 1;
                        self.flags_71 |= 1;
                        break; // yield for this frame
                    } else {
                        self.advance_cursor();
                    }
                }
                ScriptOp::PlayAnim { clip_id } => {
                    events.push(ScriptEvent::PlayAnim(clip_id));
                    self.advance_cursor();
                }
                ScriptOp::TurnToward {
                    target_yaw_4096,
                    ticks,
                } => {
                    let total = ticks.max(1);
                    let remaining = total.saturating_sub(self.step_timer).max(1) as i32;
                    let mut diff = (target_yaw_4096 as i32 - current_yaw_4096 as i32) & 0xFFF;
                    if diff >= 0x800 {
                        diff -= 0x1000;
                    }
                    let step = diff / remaining;
                    let next_yaw = ((current_yaw_4096 as i32 + step) & 0xFFF) as i16;
                    events.push(ScriptEvent::SetYaw(next_yaw));
                    self.step_timer += 1;
                    if self.step_timer >= total {
                        events.push(ScriptEvent::SetYaw(target_yaw_4096 & 0xFFF));
                        self.advance_cursor();
                    }
                    self.flags_71 |= 1;
                    break;
                }
                ScriptOp::MoveDelta { dx, dy, dz, ticks } => {
                    let total = ticks.max(1) as i32;
                    let sx = (dx as i32 / total) as i16;
                    let sy = (dy as i32 / total) as i16;
                    let sz = (dz as i32 / total) as i16;
                    events.push(ScriptEvent::MoveStep {
                        dx: sx,
                        dy: sy,
                        dz: sz,
                    });
                    self.step_timer += 1;
                    if self.step_timer >= ticks.max(1) {
                        self.advance_cursor();
                    }
                    self.flags_71 |= 1;
                    break;
                }
                ScriptOp::ShowMessage { message_id } => {
                    events.push(ScriptEvent::ShowMessage(message_id));
                    self.waiting_for_message = true;
                    self.flags_71 |= 1;
                    break;
                }
                ScriptOp::SetEventFlag { bit } => {
                    events.push(ScriptEvent::SetEventFlag(bit));
                    self.advance_cursor();
                }
                ScriptOp::Jump { target } => {
                    self.step_timer = 0;
                    if target < self.ops.len() {
                        self.pc = target;
                    } else {
                        self.run_state = -1;
                        self.flags_71 = 0xFF;
                        break;
                    }
                }
                ScriptOp::End => {
                    self.run_state = -1;
                    self.flags_71 = 0xFF;
                    break;
                }
            }
        }
        events
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn script_vm_executes_wait_message_and_flag_transitions() {
        let mut vm = ActorScriptVm::default();
        vm.start(vec![
            ScriptOp::PlayAnim { clip_id: 4 },
            ScriptOp::Wait { ticks: 2 },
            ScriptOp::ShowMessage { message_id: 18 },
            ScriptOp::SetEventFlag { bit: 3 },
            ScriptOp::End,
        ]);
        assert!(vm.is_running());

        // Tick 1: PlayAnim runs immediately, then Wait yields on tick 1/2
        let ev1 = vm.step(0);
        assert_eq!(ev1, vec![ScriptEvent::PlayAnim(4)]);
        assert!(vm.is_running());

        // Tick 2: Wait yields on tick 2/2
        let ev2 = vm.step(0);
        assert!(ev2.is_empty());

        // Tick 3: Wait finishes, ShowMessage triggers and blocks
        let ev3 = vm.step(0);
        assert_eq!(ev3, vec![ScriptEvent::ShowMessage(18)]);
        assert!(vm.waiting_for_message);

        // Still blocked until acknowledged
        assert!(vm.step(0).is_empty());
        vm.acknowledge_message();

        // Tick 4: SetEventFlag runs and End terminates script
        let ev4 = vm.step(0);
        assert_eq!(ev4, vec![ScriptEvent::SetEventFlag(3)]);
        assert!(vm.is_finished());
        assert_eq!(vm.flags_71, 0xFF);
    }
}
