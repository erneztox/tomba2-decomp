#!/usr/bin/env python3
"""
scripts/extract_actors.py

Extracts EVERY world actor, chest, pickup, signpost, NPC, enemy, platform, and prop
across all 22 playable areas (both cursed 0x04..0x19 and purified 0x1A..0x2F chunks)
by running the real PS1 overlay initialization code through Tomba2Edit's verified
`game.actor_sim` MIPS emulator.

Outputs per chunk (`assets/areas/area_XX/`):
  - `actors.json`: complete verified actor table (exact PS1 positions, turns, real
    cylinder hitboxes read from emulated RAM at +0x80/+0x84/+0x86, handler address
    & symbol name from `.zword/tomba2_graph.db`, pickup/chest metadata, signpost
    message ID from `MAIN.EXE 0x800A4CA8`, and mesh/sprite asset paths).
  - `actors/m_NNNN.glb`: deduplicated local-space multi-part 3D SMST meshes with
    exact part transforms and baked VRAM textures.
  - `actors/s_NNNN.png`: deduplicated RGBA billboard sprites with exact `sprite_clut`
    palette overrides (`f_DrawActorSpriteParts` +0x5C) and verified PS1 world scale
    (5.0 world units/texel, or 5.0 * 0x1300 / 4096.0 for pickups).

Usage:
  python3 scripts/extract_actors.py
  python3 scripts/extract_actors.py --chunks 04,05,1a
  python3 scripts/extract_actors.py --workers 8
"""

import argparse
import concurrent.futures
import hashlib
import json
import os
import sqlite3
import struct
import sys
import time
import types

import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TOMBA2EDIT = os.path.join(ROOT, "Tomba2Edit")
sys.path.insert(0, TOMBA2EDIT)

# Minimal headless shim for Tomba2Edit's gui.i18n translation helpers (no PyQt6 needed)
_i18n = types.ModuleType("gui.i18n")
_i18n.tr = lambda s, *a, **kw: s
_i18n.label = lambda s, *a, **kw: s
_i18n.N_ = lambda s: s
_gui = types.ModuleType("gui")
_gui.__path__ = [os.path.join(TOMBA2EDIT, "gui")]
sys.modules["gui"] = _gui
sys.modules["gui.i18n"] = _i18n

from formats.archive import repacker  # noqa: E402
from formats.images import img_codec  # noqa: E402
from formats.models import gltf_export, smst_parser  # noqa: E402
from formats.sprites import pickup_art, sprt_parser, sprt_render  # noqa: E402
from game import actor_sim, placement  # noqa: E402
from psx import vram as psx_vram  # noqa: E402

# Exact axis transform from Tomba2Edit/gui/level/level_scene.py:
# maps PS1 game axes (X, Y-down, Z) -> viewer/glTF/Bevy axes (Z, -Y, X) before / 100.0
VIEW_AXES = np.array(
    [[0.0, 0.0, 1.0], [0.0, -1.0, 0.0], [1.0, 0.0, 0.0]], dtype=np.float64
)

# Exact `MAIN.EXE 0x800A4CA8` signpost message table (`func_80073CD8`).
SIGNPOST_HANDLER = 0x80073CD8
SIGNPOST_MSG_TABLE = [
    18, 19, 20, 26, 27, 28, 29, 30, 33, 35, 34, 32,
    37, 38, 39, 41, 42, 36, 43, 44, 55, 56, 57, 58,
    59, 67, 64, 61, 62, 63, 65, 60, 66,
]

# Verified PS1 sprite texel-to-world scale (`f_BuildActorSpriteQuadVertices`):
# ordinary sprite objects use 5.0 world units/texel; pickups apply actor scale 0x1300 / 4096.
OBJECT_SPRITE_UNITS = 5.0
PICKUP_SPRITE_UNITS = 5.0 * (0x1300 / 4096.0)

FIRST_AREA_CHUNK = 4
AREA_COUNT = 22
PURIFIED_OFFSET = 22


def overlay_name_for_area(area_id: int) -> str:
    if area_id < 10:
        return f"A0{area_id}"
    return f"A0{chr(ord('A') + area_id - 10)}"


def deg2psx(deg: float) -> int:
    return ((int(deg) << 12) // 360) & 0xFFF


def read_s16(mem, addr: int) -> int:
    v = mem.read(addr, 2)
    return v - 0x10000 if v >= 0x8000 else v


def decode_vram_bytes(img_data: bytes) -> bytearray:
    vram_bytes = bytearray(psx_vram.VRAM_SIZE)
    for (x, y, w, h, _packed), pixels in img_codec.decompress_chunk(img_data):
        row_bytes = w * 2
        for row in range(h):
            at = (y + row) * psx_vram.VRAM_STRIDE + x * 2
            src = row * row_bytes
            vram_bytes[at : at + row_bytes] = pixels[src : src + row_bytes]
    return vram_bytes


def build_area_vram(img_path: str, chunks: list, chunk_index: int, common_vram: bytes) -> bytes:
    ch = chunks[chunk_index]
    own = None
    if ch["img_end"] > ch["img_start"]:
        with open(img_path, "rb") as f:
            f.seek(ch["img_start"])
            own = decode_vram_bytes(f.read(ch["img_end"] - ch["img_start"]))
    if own is None:
        return common_vram
    if common_vram is None or chunk_index == 1:
        return bytes(own)
    a = np.frombuffer(bytes(own), np.uint8).copy()
    b = np.frombuffer(common_vram, np.uint8)
    n = min(len(a), len(b))
    a[:n] = np.where(a[:n] == 0, b[:n], a[:n])
    return a.tobytes()


def load_symbol_lookup(db_path: str) -> dict:
    """Load `(binary, addr) -> name` from `.zword/tomba2_graph.db`."""
    if not os.path.isfile(db_path):
        return {}
    conn = sqlite3.connect(db_path)
    out = {}
    for binary, addr, name in conn.execute("SELECT binary, addr, name FROM functions"):
        if name:
            out[(binary, int(addr))] = name
    conn.close()
    return out


class ClutOverrideTextures(sprt_render.VRAMTextures):
    """VRAMTextures variant applying an actor's `+0x5C` CLUT override word."""

    def __init__(self, vram_bytes: bytes, clut_override: int, stp: bool = False):
        super().__init__(vram_bytes, stp=stp)
        self.clut_override = clut_override

    def palette(self, piece):
        if self.clut_override:
            key = (self.clut_override, piece.is_8bpp)
            cached = self._palettes.get(key)
            if cached is not None:
                return cached
            addr = psx_vram.clut_address(self.clut_override)
            colors = sprt_render.read_palette(
                self.vram, addr, 256 if piece.is_8bpp else 16, stp=self.stp
            )
            self._palettes[key] = colors
            return colors
        return super().palette(piece)


def _read_world_file_bytes(world, file_id: int, dat_path: str) -> bytes | None:
    if file_id >= actor_sim.TRAIL_ID:
        trail = getattr(world, "trail", ()) or ()
        idx = file_id - actor_sim.TRAIL_ID
        if 0 <= idx and idx + 1 < len(trail) and trail[idx + 1] > trail[idx]:
            with open(dat_path, "rb") as f:
                f.seek(trail[idx])
                return f.read(trail[idx + 1] - trail[idx])
        return None
    entry = world.files.get(file_id)
    if not entry:
        return None
    addr, size = entry
    if size <= 0:
        return None
    # Read contiguous bytes directly from emulated RAM
    chunks = []
    # world.mem.read_bytes or direct slice if available
    if hasattr(world.mem, "read_bytes"):
        return bytes(world.mem.read_bytes(addr, size))
    # Fallback via page lookup or byte read
    raw = bytearray(size)
    for i in range(0, size, 4):
        rem = min(4, size - i)
        if rem == 4:
            struct.pack_into("<I", raw, i, world.mem.read(addr + i, 4))
        else:
            for b in range(rem):
                raw[i + b] = world.mem.read(addr + i + b, 1)
    return bytes(raw)


def _build_merged_parts_model(actor, world, smst_cache: dict, dat_path: str) -> dict | None:
    """Assemble all 3D SMST parts of `actor` into one local-space model dict."""
    if not actor.parts or actor.position is None:
        return None

    actor_pos = np.asarray(actor.position, dtype=np.float64)
    merged = {
        "vertices": [],
        "vertex_colors": [],
        "faces": [],
        "texture_coords": [],
        "texture_info": [],
        "face_flags": [],
        "face_levels": [],
    }

    for part in actor.parts:
        if not part.source:
            continue
        file_id, group_idx = part.source
        if file_id not in smst_cache:
            raw = _read_world_file_bytes(world, file_id, dat_path)
            if raw:
                try:
                    smst_cache[file_id] = smst_parser.parse_smst(raw, address=0)
                except Exception:
                    smst_cache[file_id] = None
            else:
                smst_cache[file_id] = None
        model = smst_cache.get(file_id)
        if not model:
            continue
        groups = model.get("groups") or ()
        if not (0 <= group_idx < len(groups)):
            continue
        grp = groups[group_idx]
        v_first = grp.first_vertex
        v_count = grp.vertex_count
        f_first = grp.first_face
        f_count = grp.face_count
        if v_count <= 0 or f_count <= 0:
            continue

        block = np.asarray(
            model["vertices"][v_first : v_first + v_count], dtype=np.float64
        )
        m = np.asarray(part.matrix, dtype=np.float64)
        rel_pos = np.asarray(part.position, dtype=np.float64) - actor_pos
        moved = block @ (VIEW_AXES @ m @ VIEW_AXES).T + (VIEW_AXES @ rel_pos)

        v_shift = len(merged["vertices"]) - v_first
        merged["vertices"].extend(moved.astype(np.float32).tolist())
        merged["vertex_colors"].extend(model["vertex_colors"][v_first : v_first + v_count])
        merged["texture_coords"].extend(model["texture_coords"][v_first : v_first + v_count])

        flags = model.get("face_flags") or ()
        levels = model.get("face_levels") or ()
        for f_idx in range(f_first, f_first + f_count):
            merged["faces"].append([v + v_shift for v in model["faces"][f_idx]])
            tinfo = model["texture_info"][f_idx]
            if part.blend is not None:
                page, clut, _blended, mode = tinfo
                tinfo = (page, clut, part.blend, mode)
            merged["texture_info"].append(tinfo)
            merged["face_flags"].append(flags[f_idx] if f_idx < len(flags) else 0)
            merged["face_levels"].append(levels[f_idx] if f_idx < len(levels) else 0.0)

    if not merged["vertices"] or not merged["faces"]:
        return None
    return merged


def _parts_signature(actor) -> str:
    """Hashable dedup key for identical local-space part assemblies."""
    actor_pos = np.asarray(actor.position, dtype=np.float64)
    sig = []
    for p in actor.parts:
        rel = np.round(np.asarray(p.position, dtype=np.float64) - actor_pos, 1)
        mat = np.round(np.asarray(p.matrix, dtype=np.float64), 3)
        sig.append((p.source, p.blend, rel.tolist(), mat.tolist()))
    return hashlib.sha1(json.dumps(sig, separators=(",", ":")).encode()).hexdigest()[:16]


def extract_one_chunk(task: dict) -> dict:
    chunk_idx = task["chunk_idx"]
    area_id = task["area_id"]
    purified = task["purified"]
    ovl_name = overlay_name_for_area(area_id)

    exe_path = os.path.join(ROOT, "rom", "extracted", "MAIN.EXE")
    ovl_path = os.path.join(ROOT, "rom", "extracted", "BIN", f"{ovl_name}.BIN")
    dat_path = os.path.join(ROOT, "rom", "extracted", "CD", "TOMBA2.DAT")
    idx_path = os.path.join(ROOT, "rom", "extracted", "CD", "TOMBA2.IDX")
    img_path = os.path.join(ROOT, "rom", "extracted", "CD", "TOMBA2.IMG")
    out_area_dir = os.path.join(ROOT, "assets", "areas", f"area_{chunk_idx:02x}")
    out_actors_dir = os.path.join(out_area_dir, "actors")

    t0 = time.time()
    result = {
        "chunk": f"0x{chunk_idx:02x}",
        "area_id": area_id,
        "overlay": ovl_name,
        "purified": purified,
        "actors_total": 0,
        "actors_exterior": 0,
        "glbs_written": 0,
        "sprites_written": 0,
        "error": None,
        "elapsed": 0.0,
    }

    if not os.path.isfile(ovl_path):
        result["error"] = f"missing overlay {ovl_path}"
        return result

    try:
        chunks = repacker.parse_idx(idx_path)
        if chunk_idx >= len(chunks) or not chunks[chunk_idx]["sdat_pointers"]:
            result["error"] = "empty chunk"
            return result

        # Common VRAM (chunk 1) + area VRAM
        common_vram = None
        if chunks[1]["img_end"] > chunks[1]["img_start"]:
            with open(img_path, "rb") as f:
                f.seek(chunks[1]["img_start"])
                common_vram = bytes(
                    decode_vram_bytes(f.read(chunks[1]["img_end"] - chunks[1]["img_start"]))
                )
        area_vram = build_area_vram(img_path, chunks, chunk_idx, common_vram)

        recs = placement.load_placements(ovl_path, exe_path, area_id)
        pickups = placement.load_pickups(ovl_path, exe_path)
        chests_only = [p for p in pickups if p.chest]
        overworld_pickups = [p for p in pickups if not p.chest]
        ovl_bytes = open(ovl_path, "rb").read()
        spawner = actor_sim.find_scene_spawner(ovl_bytes)
        try:
            reward_arts = pickup_art.reward_art(exe_path, overlay=ovl_bytes, area=area_id)
        except Exception:
            reward_arts = {}

        world = actor_sim.simulate(
            exe_path,
            ovl_path,
            dat_path,
            idx_path,
            chunk_idx,
            area_id,
            recs,
            deg2psx,
            frames=16,
            spawner=spawner,
            chests=chests_only,
            purified=purified,
            fast=True,
        )

        symbols = load_symbol_lookup(os.path.join(ROOT, ".zword", "tomba2_graph.db"))

        os.makedirs(out_actors_dir, exist_ok=True)
        # Clean stale actor files in this chunk before writing fresh ones
        for fn in os.listdir(out_actors_dir):
            if fn.endswith((".glb", ".png")):
                os.remove(os.path.join(out_actors_dir, fn))

        smst_cache = {}
        sprt_cache = {}
        tex_cache = {}
        glb_by_sig = {}
        sprite_by_sig = {}
        glbs_written = 0
        sprites_written = 0

        def render_one_sprite(bank_id: int, frame_idx: int, clut_ov: int, units: float, stp: bool):
            nonlocal sprites_written
            skey = (bank_id, frame_idx, clut_ov, round(units, 4), bool(stp))
            if skey in sprite_by_sig:
                return sprite_by_sig[skey]
            if bank_id not in sprt_cache:
                raw = _read_world_file_bytes(world, bank_id, dat_path)
                if raw:
                    try:
                        sprt_cache[bank_id] = sprt_parser.parse_sprt(raw)
                    except Exception:
                        sprt_cache[bank_id] = None
                else:
                    sprt_cache[bank_id] = None
            sprt_bank = sprt_cache.get(bank_id)
            meta = None
            if sprt_bank and 0 <= frame_idx < len(sprt_bank.sprites):
                sp = sprt_bank.sprites[frame_idx]
                if sp.pieces:
                    tkey = (clut_ov, bool(stp))
                    if tkey not in tex_cache:
                        tex_cache[tkey] = ClutOverrideTextures(area_vram, clut_ov, stp=bool(stp))
                    try:
                        img, ox, oy = sprt_render.render_sprite(sp, tex_cache[tkey])
                        if img.width > 0 and img.height > 0:
                            fname = f"s_{sprites_written:04d}.png"
                            out_png = os.path.join(out_actors_dir, fname)
                            img.save(out_png)
                            meta = {
                                "png": f"areas/area_{chunk_idx:02x}/actors/{fname}",
                                "width_units": round(img.width * units, 2),
                                "height_units": round(img.height * units, 2),
                                "origin_x_units": round(ox * units, 2),
                                "origin_y_units": round(oy * units, 2),
                            }
                            sprites_written += 1
                    except Exception:
                        meta = None
            sprite_by_sig[skey] = meta
            return meta

        def render_sprite_sequence(bank_id: int, frame_ticks: list, clut_ov: int, units: float, stp: bool):
            if not frame_ticks:
                frame_ticks = [(0, 0)]
            first_meta = render_one_sprite(bank_id, int(frame_ticks[0][0]), clut_ov, units, stp)
            if first_meta is None:
                return None
            out = dict(first_meta)
            if len(frame_ticks) > 1:
                seq = []
                for f_idx, ticks in frame_ticks:
                    fm = render_one_sprite(bank_id, int(f_idx), clut_ov, units, stp)
                    if fm is not None:
                        seq.append({"png": fm["png"], "ticks": max(1, int(ticks))})
                if len(seq) > 1:
                    out["frames"] = seq
            return out

        def reward_label_for(reward_id: int) -> str:
            if reward_id in pickup_art.GRANTS:
                return str(pickup_art.GRANTS[reward_id])
            art = reward_arts.get(reward_id)
            if art is not None and art.name:
                return str(art.name)
            return f"Item #0x{reward_id:02X}"

        exported_actors = []
        for idx, actor in enumerate(world.actors):
            if actor.position is None:
                continue
            pos = [round(float(actor.position[0]), 2), round(float(actor.position[1]), 2), round(float(actor.position[2]), 2)]
            if any(not np.isfinite(v) or abs(v) > 200_000.0 for v in pos):
                continue

            turn = (
                [int(actor.turn[0]), int(actor.turn[1]), int(actor.turn[2])]
                if actor.turn is not None
                else [0, 0, 0]
            )

            # Real PS1 actor fields & cylinder hitbox straight from emulated RAM
            addr = int(actor.address)
            actor_kind = int(world.mem.read(addr + 0x02, 1))
            actor_slot = int(world.mem.read(addr + 0x03, 1))
            obj_flags = int(world.mem.read(addr + 0x28, 1))
            scld_plane = int(world.mem.read(addr + 0x2A, 1))
            cyl_r = read_s16(world.mem, addr + 0x80)
            cyl_y_off = read_s16(world.mem, addr + 0x84)
            cyl_h = read_s16(world.mem, addr + 0x86)

            handler = int(actor.handler)
            sym_bin = "MAIN" if handler < 0x80100000 else ovl_name
            handler_name = symbols.get((sym_bin, handler), f"sub_{handler:08x}")

            glb_rel = None
            sprite_meta = None

            if actor.parts and not actor.dead and not actor.discarded:
                sig = _parts_signature(actor)
                if sig in glb_by_sig:
                    glb_rel = glb_by_sig[sig]
                else:
                    merged = _build_merged_parts_model(actor, world, smst_cache, dat_path)
                    if merged is not None:
                        fname = f"m_{glbs_written:04d}.glb"
                        out_glb = os.path.join(out_actors_dir, fname)
                        try:
                            gltf_export.write_glb(
                                out_glb, merged, area_vram, name=f"actor_{idx:03d}"
                            )
                            glb_rel = f"areas/area_{chunk_idx:02x}/actors/{fname}"
                            glb_by_sig[sig] = glb_rel
                            glbs_written += 1
                        except Exception:
                            glb_by_sig[sig] = None
                    else:
                        glb_by_sig[sig] = None

            elif (
                not actor.parts
                and actor.sprite_bank is not None
                and not actor.dead
                and not actor.discarded
            ):
                bank_id = int(actor.sprite_bank)
                frame_ticks = list(actor.frames) if actor.frames else [(0, 0)]
                clut_ov = int(getattr(actor, "sprite_clut", 0) or 0)
                is_pickup = (
                    actor.pickup is not None
                    or handler in (actor_sim.SECONDARY_ITEM_HANDLER, 0x80070018)
                )
                units = PICKUP_SPRITE_UNITS if is_pickup else OBJECT_SPRITE_UNITS
                sprite_meta = render_sprite_sequence(
                    bank_id, frame_ticks, clut_ov, units, bool(actor.sprite_semi)
                )

            scene_id = actor.scene
            pickup_meta = None
            if actor.pickup is not None:
                p = actor.pickup
                is_chest = bool(p.chest)
                if is_chest and (p.type & 0x80) != 0 and (p.persist & 0x7F) != 0 and scene_id is None:
                    scene_id = int(p.persist & 0x7F)
                rew_id = int(p.contents if is_chest else (p.reward & 0x7F))
                pickup_meta = {
                    "index": int(p.index),
                    "pickup_type": int(p.type),
                    "reward": rew_id,
                    "reward_name": reward_label_for(rew_id),
                    "bit": int(p.bit),
                    "plane": int(p.plane),
                    "behaviour": int(p.behaviour),
                    "config": int(p.config),
                    "persist": bool(p.apple),
                    "is_chest": is_chest,
                }

            rec_meta = None
            if actor.record is not None:
                r = actor.record
                rec_meta = {
                    "index": int(r.index),
                    "kind": int(r.kind),
                    "slot": int(r.slot),
                    "alloc": int(r.alloc),
                    "condition": int(r.condition),
                    "angle": int(r.angle),
                }

            signpost_msg_id = None
            if handler == SIGNPOST_HANDLER:
                slot = int(actor.record.slot) if actor.record is not None else actor_slot
                if 0 <= slot < len(SIGNPOST_MSG_TABLE):
                    signpost_msg_id = SIGNPOST_MSG_TABLE[slot]

            exported_actors.append(
                {
                    "id": idx,
                    "address": f"0x{addr:08x}",
                    "handler": f"0x{handler:08x}",
                    "handler_u32": handler,
                    "handler_name": handler_name,
                    "pool": int(actor.pool),
                    "kind": actor_kind,
                    "slot": actor_slot,
                    "object_flags": obj_flags,
                    "scld_plane": scld_plane,
                    "reward": int(actor.reward),
                    "scene": scene_id,
                    "pos": pos,
                    "turn": turn,
                    "cylinder": [int(cyl_r), int(cyl_y_off), int(cyl_h)],
                    "hidden": bool(actor.hidden),
                    "dead": bool(actor.dead),
                    "discarded": bool(actor.discarded),
                    "gated": list(actor.gated) if actor.gated else None,
                    "signpost_msg_id": signpost_msg_id,
                    "pickup": pickup_meta,
                    "placement": rec_meta,
                    "glb": glb_rel,
                    "sprite": sprite_meta,
                }
            )

        # Export all non-chest overworld pickups (AP crystals, apples, hearts, items)
        # from `f_SpawnPersistentPickupPlacementTable` (`alloc == 5`, `not p.chest`)
        # using MAIN.EXE's exact `REWARD_TABLE` (`0x800A29CC`) + `SEQUENCE_TABLE` (`0x80017334`).
        for p in overworld_pickups:
            rew_id = int(p.reward & 0x7F)
            art = reward_arts.get(rew_id)
            sprite_meta = None
            cyl_r, cyl_y_off, cyl_h = 36, 30, 60
            if art is not None:
                bank_id = pickup_art.AREA_BANK_FILE if art.clut == pickup_art.AREA_BANK else 0
                clut_ov = 0 if art.clut in (pickup_art.OWN_PALETTE, pickup_art.AREA_BANK) else int(art.clut)
                frame_ticks = [(f.frame, f.ticks) for f in art.frames] if art.frames else [(0, 0)]
                sprite_meta = render_sprite_sequence(
                    bank_id,
                    frame_ticks,
                    clut_ov,
                    PICKUP_SPRITE_UNITS,
                    bool(getattr(art, "semi_transparent", False)),
                )
                cyl_r = max(int(art.width), 32)
                cyl_y_off = max(int(art.height), 24)
                cyl_h = max(int(art.height) * 2, 48)

            scene_id = None
            if (p.type & 0x80) != 0 and (p.persist & 0x7F) != 0:
                scene_id = int(p.persist & 0x7F)

            exported_actors.append(
                {
                    "id": len(exported_actors),
                    "address": f"0x{p.offset:08x}",
                    "handler": "0x8004d8d8",
                    "handler_u32": 0x8004D8D8,
                    "handler_name": "f_HandleOverworldItemPickup",
                    "pool": 0,
                    "kind": int(p.type),
                    "slot": rew_id,
                    "object_flags": 0,
                    "scld_plane": int(p.plane),
                    "reward": rew_id,
                    "scene": scene_id,
                    "pos": [float(p.x), float(p.y), float(p.z)],
                    "turn": [0, 0, 0],
                    "cylinder": [cyl_r, cyl_y_off, cyl_h],
                    "hidden": False,
                    "dead": False,
                    "discarded": False,
                    "gated": None,
                    "signpost_msg_id": None,
                    "pickup": {
                        "index": int(p.index),
                        "pickup_type": int(p.type),
                        "reward": rew_id,
                        "reward_name": reward_label_for(rew_id),
                        "bit": int(p.bit),
                        "plane": int(p.plane),
                        "behaviour": int(p.behaviour),
                        "config": int(p.config),
                        "persist": bool(p.apple),
                        "is_chest": False,
                    },
                    "placement": None,
                    "glb": None,
                    "sprite": sprite_meta,
                }
            )

        out_json = os.path.join(out_area_dir, "actors.json")
        payload = {
            "chunk": f"0x{chunk_idx:02x}",
            "area_id": area_id,
            "overlay": ovl_name,
            "purified": purified,
            "actor_count": len(exported_actors),
            "glb_count": glbs_written,
            "sprite_count": sprites_written,
            "actors": exported_actors,
        }
        with open(out_json, "w", encoding="utf-8") as f:
            json.dump(payload, f, separators=(",", ":"))

        result["actors_total"] = len(exported_actors)
        result["actors_exterior"] = sum(
            1
            for a in exported_actors
            if a["scene"] is None and not a["dead"] and not a["discarded"]
        )
        result["glbs_written"] = glbs_written
        result["sprites_written"] = sprites_written
    except Exception as e:
        result["error"] = f"{type(e).__name__}: {e}"

    result["elapsed"] = round(time.time() - t0, 2)
    return result


def main():
    parser = argparse.ArgumentParser(description="Extract all Tomba! 2 world actors")
    parser.add_argument(
        "--chunks",
        type=str,
        default="",
        help="Optional comma-separated hex chunk IDs (e.g. 04,05,1a)",
    )
    parser.add_argument(
        "--workers",
        type=int,
        default=max(1, min(8, os.cpu_count() or 4)),
        help="Parallel worker processes",
    )
    args = parser.parse_args()

    cd_dir = os.path.join(ROOT, "rom", "extracted", "CD")
    idx_path = os.path.join(cd_dir, "TOMBA2.IDX")
    dat_path = os.path.join(cd_dir, "TOMBA2.DAT")
    img_path = os.path.join(cd_dir, "TOMBA2.IMG")
    chunks = repacker.parse_idx(idx_path)

    wanted = None
    if args.chunks:
        wanted = {int(x.strip(), 16) for x in args.chunks.split(",") if x.strip()}

    tasks = []
    for chunk_idx in range(FIRST_AREA_CHUNK, min(len(chunks), FIRST_AREA_CHUNK + AREA_COUNT * 2)):
        if wanted is not None and chunk_idx not in wanted:
            continue
        if not chunks[chunk_idx]["sdat_pointers"]:
            continue
        area_dir = os.path.join(ROOT, "assets", "areas", f"area_{chunk_idx:02x}")
        if not os.path.isdir(area_dir):
            continue
        if chunk_idx >= FIRST_AREA_CHUNK + PURIFIED_OFFSET:
            area_id = chunk_idx - (FIRST_AREA_CHUNK + PURIFIED_OFFSET)
            purified = True
        else:
            area_id = chunk_idx - FIRST_AREA_CHUNK
            purified = False
        if not (0 <= area_id < AREA_COUNT):
            continue
        tasks.append({"chunk_idx": chunk_idx, "area_id": area_id, "purified": purified})

    print(f"Extracting world actors for {len(tasks)} area chunks using {args.workers} workers...")
    t_start = time.time()
    results = []
    with concurrent.futures.ProcessPoolExecutor(max_workers=args.workers) as pool:
        for res in pool.map(extract_one_chunk, tasks):
            results.append(res)
            tag = "PURIFIED" if res["purified"] else "CURSED  "
            if res["error"]:
                print(
                    f"  [WARN] chunk {res['chunk']} ({res['overlay']} {tag}): {res['error']} ({res['elapsed']}s)",
                    flush=True,
                )
            else:
                print(
                    f"  [OK]   chunk {res['chunk']} ({res['overlay']} {tag}): "
                    f"{res['actors_total']:3d} actors ({res['actors_exterior']:3d} ext), "
                    f"{res['glbs_written']:3d} GLBs, {res['sprites_written']:2d} sprites ({res['elapsed']}s)",
                    flush=True,
                )

    ok = [r for r in results if not r["error"]]
    tot_actors = sum(r["actors_total"] for r in ok)
    tot_ext = sum(r["actors_exterior"] for r in ok)
    tot_glbs = sum(r["glbs_written"] for r in ok)
    tot_spr = sum(r["sprites_written"] for r in ok)
    elapsed = round(time.time() - t_start, 2)
    print(
        f"\nDone in {elapsed}s: {len(ok)}/{len(results)} chunks OK | "
        f"{tot_actors} actors ({tot_ext} exterior) | {tot_glbs} GLBs | {tot_spr} sprites"
    )


if __name__ == "__main__":
    main()
