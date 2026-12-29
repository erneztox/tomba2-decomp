//! Tomba! 2 deterministic core engine (zero GPU / platform dependencies).
//!
//! All data layouts, fixed-point constants, and algorithms in this crate are
//! directly verified against `decomp/MAIN.c`, `decomp/overlays/*.c`, and the
//! SQLite engine graph (`.zword/tomba2_graph.db`).

pub mod actor;
pub mod anim;
pub mod area_cameras;
pub mod camera;
pub mod fixed;
pub mod player;
pub mod player_moveset;
pub mod scld;
pub mod script_vm;
pub mod state;
pub mod weapons;
pub mod world_actors;
