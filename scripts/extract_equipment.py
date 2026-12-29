#!/usr/bin/env python3
"""
scripts/extract_equipment.py

Extracts 100% real disc assets for ALL of Tomba's equipment:
  1. All 11 Tomba costume SMST models (`TOMBA2.DAT` Chunk 0 `trail_ranges[0..10]`)
     crossed with all 3 official pants VRAM CLUT palettes (`MAIN.EXE 0x80067da8 f_RedrawPants`:
     0 = Green Pants, 1 = Fast Pants, 2 = Turbo Pants) -> 33 rigged 17-bone `.glb`s
     under `assets/shared/tomba/suit_{00..10}_pants_{0..2}.glb` (with explicit identity
     `inverseBindMatrices` for Bevy 0.15, and exact invisible limb skipping for suit 09
     Clear Fruit from `0x80057fd4`).
  2. All 10 official Tomba weapons (`MAIN.EXE 0x8006acac f_InitializeTombaWeaponAttackActor`
     & `D_800A4A94` in resident `file 1` SMST + `SPRT 0` for Blackjack & Pig Ball)
     under `assets/shared/weapons/`.
"""

import json
import os
import struct
import sys
import time
import types

import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TOMBA2EDIT = os.path.join(ROOT, "Tomba2Edit")
sys.path.insert(0, TOMBA2EDIT)

_i18n = types.ModuleType("gui.i18n")
_i18n.tr = lambda s, *a, **kw: s
_i18n.label = lambda s, *a, **kw: s
_i18n.N_ = lambda s: s
_gui = types.ModuleType("gui")
_gui.__path__ = [os.path.join(TOMBA2EDIT, "gui")]
sys.modules["gui"] = _gui
sys.modules["gui.i18n"] = _i18n

from formats.animation import skeleton_tree  # noqa: E402
from formats.archive import repacker  # noqa: E402
from formats.images import img_codec  # noqa: E402
from formats.models import gltf_export, smst_parser  # noqa: E402
from formats.sprites import sprt_parser, sprt_render  # noqa: E402
from psx import vram as psx_vram  # noqa: E402

VIEW_AXES = np.array(
    [[0.0, 0.0, 1.0], [0.0, -1.0, 0.0], [1.0, 0.0, 0.0]], dtype=np.float64
)

# Exact VRAM CLUT uploads performed by `MAIN.EXE 0x80067da8` (`f_RedrawPants`):
# Each row uploads 16 BGR555 words (32 bytes) to `(x = 0x1F0, y = row_y)`.
PANTS_CLUT_ROWS = [
    # tier 0: Green Pants
    [
        (0x1E2, 0x800A4800),
        (0x1E5, 0x800A4820),
        (0x1C9, 0x800A48C0),
        (0x1D0, 0x800A48E0),
        (0x1B3, 0x800A4980),
    ],
    # tier 1: Fast Pants
    [
        (0x1E2, 0x800A4840),
        (0x1E5, 0x800A4860),
        (0x1C9, 0x800A4900),
        (0x1D0, 0x800A4920),
        (0x1B3, 0x800A49A0),
    ],
    # tier 2: Turbo Pants
    [
        (0x1E2, 0x800A4880),
        (0x1E5, 0x800A48A0),
        (0x1C9, 0x800A4940),
        (0x1D0, 0x800A4960),
        (0x1B3, 0x800A49C0),
    ],
]

SUIT_NAMES = [
    "Normal",
    "Squirrel Clothes",
    "Bird Clothes",
    "Pig Suit",
    "Evil Flame Pig Robe",
    "Evil Ice Pig Robe",
    "Evil Ghost Pig Robe",
    "Evil Earth Pig Robe",
    "Evil Water Pig Robe",
    "Clear Fruit (Invisible)",
    "Swimming Pig Suit",
]

# Weapon definitions from `MAIN.EXE 0x8006acac` (`f_InitializeTombaWeaponAttackActor`)
# and `D_800A4A94`: `(weapon_idx, slug, name, kind, source_idx, scale)`
WEAPON_SPECS = [
    (0, "blackjack", "Blackjack", "sprt0", 67, 1.0),
    (1, "grapple", "Grapple", "smst1", 13, 1.0),
    (2, "doka_pin", "Doka Pin", "smst1", 21, 1.0),
    (3, "boomerang", "Boomerang", "smst1", 16, 1.0),
    (4, "ice_boomerang", "Ice Boomerang", "smst1", 17, 1.0),
    (5, "glacier_boomerang", "Glacier Boomerang", "smst1", 17, 1.5),
    (6, "hammer", "Hammer", "smst1", 18, 1.0),
    (7, "fire_hammer", "Fire Hammer", "smst1", 19, 1.0),
    (8, "torch_hammer", "Torch Hammer", "smst1", 20, 1.0),
    (9, "pig_ball", "Pig Ball", "sprt0", 340, 1.0),
]


def decode_vram_bytes(img_data: bytes) -> bytearray:
    vram_bytes = bytearray(psx_vram.VRAM_SIZE)
    for (x, y, w, h, _packed), pixels in img_codec.decompress_chunk(img_data):
        row_bytes = w * 2
        for row in range(h):
            at = (y + row) * psx_vram.VRAM_STRIDE + x * 2
            src = row * row_bytes
            vram_bytes[at : at + row_bytes] = pixels[src : src + row_bytes]
    return vram_bytes


def apply_pants_palette_to_vram(base_vram: bytes, exe_bytes: bytes, exe_base: int, pants_tier: int) -> bytes:
    """Applies `MAIN.EXE 0x80067da8 f_RedrawPants` CLUT upload into a copy of VRAM."""
    vram = bytearray(base_vram)
    tier = max(0, min(2, pants_tier))
    for y, ram_addr in PANTS_CLUT_ROWS[tier]:
        exe_off = 0x800 + (ram_addr - exe_base)
        clut_32 = exe_bytes[exe_off : exe_off + 32]
        vram_off = y * psx_vram.VRAM_STRIDE + 0x1F0 * 2
        vram[vram_off : vram_off + 32] = clut_32
    return bytes(vram)


def inject_identity_ibms(gltf_doc: dict, bin_data: bytearray) -> None:
    skins = gltf_doc.get("skins") or []
    for skin in skins:
        if "inverseBindMatrices" in skin:
            continue
        joint_count = len(skin.get("joints") or [])
        if joint_count == 0:
            continue
        while len(bin_data) % 4:
            bin_data.append(0)
        offset = len(bin_data)
        payload = np.tile(np.eye(4, dtype="<f4"), (joint_count, 1, 1)).tobytes()
        bin_data.extend(payload)
        bv_idx = len(gltf_doc["bufferViews"])
        gltf_doc["bufferViews"].append(
            {"buffer": 0, "byteOffset": offset, "byteLength": len(payload)}
        )
        acc_idx = len(gltf_doc["accessors"])
        gltf_doc["accessors"].append(
            {
                "bufferView": bv_idx,
                "componentType": 5126,
                "count": joint_count,
                "type": "MAT4",
            }
        )
        skin["inverseBindMatrices"] = acc_idx
    gltf_doc["buffers"][0]["byteLength"] = len(bin_data)


def extract_single_smst_group(model: dict, group_idx: int, scale: float) -> dict:
    grp = model["groups"][group_idx]
    v0, vc = grp.first_vertex, grp.vertex_count
    f0, fc = grp.first_face, grp.face_count
    verts = np.asarray(model["vertices"][v0 : v0 + vc], dtype=np.float64) * scale
    flags = model.get("face_flags") or ()
    levels = model.get("face_levels") or ()
    return {
        "vertices": verts.astype(np.float32).tolist(),
        "vertex_colors": model["vertex_colors"][v0 : v0 + vc],
        "texture_coords": model["texture_coords"][v0 : v0 + vc],
        "faces": [[v - v0 for v in model["faces"][f]] for f in range(f0, f0 + fc)],
        "texture_info": [model["texture_info"][f] for f in range(f0, f0 + fc)],
        "face_flags": [flags[f] if f < len(flags) else 0 for f in range(f0, f0 + fc)],
        "face_levels": [levels[f] if f < len(levels) else 0.0 for f in range(f0, f0 + fc)],
    }


def main():
    t0 = time.time()
    cd_dir = os.path.join(ROOT, "rom", "extracted", "CD")
    exe_path = os.path.join(ROOT, "rom", "extracted", "MAIN.EXE")
    idx_path = os.path.join(cd_dir, "TOMBA2.IDX")
    dat_path = os.path.join(cd_dir, "TOMBA2.DAT")
    img_path = os.path.join(cd_dir, "TOMBA2.IMG")

    exe_bytes = open(exe_path, "rb").read()
    exe_base = struct.unpack_from("<I", exe_bytes, 0x18)[0]
    chunks = repacker.parse_idx(idx_path)

    # Load Common VRAM (chunk 1)
    with open(img_path, "rb") as f:
        f.seek(chunks[1]["img_start"])
        common_vram = bytes(
            decode_vram_bytes(f.read(chunks[1]["img_end"] - chunks[1]["img_start"]))
        )

    pants_vrams = [
        apply_pants_palette_to_vram(common_vram, exe_bytes, exe_base, tier)
        for tier in range(3)
    ]

    tomba_bones = skeleton_tree.read_table(
        exe_bytes, skeleton_tree.exe_offset(0x800A3FA8), 17
    )

    tomba_dir = os.path.join(ROOT, "assets", "shared", "tomba")
    weapons_dir = os.path.join(ROOT, "assets", "shared", "weapons")
    os.makedirs(tomba_dir, exist_ok=True)
    os.makedirs(weapons_dir, exist_ok=True)

    # 1. Export all 11 suits x 3 pants palettes = 33 rigged GLBs
    suits_written = 0
    with open(dat_path, "rb") as dat:
        for suit_idx in range(11):
            t_start, t_end = chunks[0]["trail_ranges"][suit_idx]
            dat.seek(t_start)
            md = smst_parser.parse_smst(dat.read(t_end - t_start), t_start)
            group_count = len(md.get("groups") or [])
            skip = set(range(len(tomba_bones), group_count))
            # Suit 9 (Clear Fruit / Invisible, `0x17E & 0x200` in `0x80057fd4`):
            # hides bones 0, 2, 3, 5, 6, 10, 13 leaving shorts, gloves, shoes & hair floating!
            if suit_idx == 9:
                skip |= {0, 2, 3, 5, 6, 10, 13}

            for pants_tier in range(3):
                out_name = f"suit_{suit_idx:02d}_pants_{pants_tier}.glb"
                out_path = os.path.join(tomba_dir, out_name)
                doc, blob = gltf_export.build(
                    md,
                    pants_vrams[pants_tier],
                    groups=md["groups"],
                    bones=tomba_bones,
                    frames=None,
                    fps=30,
                    name=f"tomba_s{suit_idx:02d}_p{pants_tier}",
                    skip=skip,
                    flat_bones=False,
                )
                inject_identity_ibms(doc, blob)
                gltf_export._write_glb(out_path, doc, blob)
                suits_written += 1

        # Keep `tomba.glb` synced with `suit_00_pants_0.glb`
        base_copy = open(os.path.join(tomba_dir, "suit_00_pants_0.glb"), "rb").read()
        with open(os.path.join(tomba_dir, "tomba.glb"), "wb") as out:
            out.write(base_copy)

        # 2. Export all 10 real weapons from resident chunk (chunk 0 / chunk 1 SDAT files 0 & 1)
        # Find resident file 0 (SPRT) and file 1 (SMST) across chunks 0..2
        res_files = {}
        for c_idx in (0, 1, 2):
            ch = chunks[c_idx]
            ptrs = ch["sdat_pointers"]
            for i, (fid, off) in enumerate(ptrs):
                end_off = ptrs[i + 1][1] if i + 1 < len(ptrs) else (ch["dat_end"] - ch["dat_start"])
                if end_off > off:
                    res_files[fid] = (ch["dat_start"] + off, end_off - off)

        s0_off, s0_sz = res_files[0]
        dat.seek(s0_off)
        sprt0 = sprt_parser.parse_sprt(dat.read(s0_sz))

        s1_off, s1_sz = res_files[1]
        dat.seek(s1_off)
        smst1 = smst_parser.parse_smst(dat.read(s1_sz), s1_off)

    vram_tex = sprt_render.VRAMTextures(common_vram)
    weapons_manifest = []
    for w_idx, slug, w_name, kind, src_idx, scale in WEAPON_SPECS:
        if kind == "smst1":
            sub_md = extract_single_smst_group(smst1, src_idx, scale)
            fname = f"weapon_{w_idx:02d}_{slug}.glb"
            out_p = os.path.join(weapons_dir, fname)
            gltf_export.write_glb(out_p, sub_md, common_vram, name=slug)
            weapons_manifest.append(
                {
                    "id": w_idx,
                    "name": w_name,
                    "kind": "glb",
                    "path": f"shared/weapons/{fname}",
                }
            )
        else:
            sp = sprt0.sprites[src_idx]
            img, ox, oy = sprt_render.render_sprite(sp, vram_tex)
            fname = f"weapon_{w_idx:02d}_{slug}.png"
            out_p = os.path.join(weapons_dir, fname)
            img.save(out_p)
            weapons_manifest.append(
                {
                    "id": w_idx,
                    "name": w_name,
                    "kind": "sprite",
                    "path": f"shared/weapons/{fname}",
                    "width_units": round(img.width * 5.0, 2),
                    "height_units": round(img.height * 5.0, 2),
                }
            )

    with open(os.path.join(weapons_dir, "weapons.json"), "w", encoding="utf-8") as f:
        json.dump(weapons_manifest, f, indent=2)

    elapsed = round(time.time() - t0, 2)
    print(
        f"Done in {elapsed}s: {suits_written} rigged suit x pants GLBs + "
        f"{len(weapons_manifest)} real weapon models/sprites exported!"
    )
    for w in weapons_manifest:
        print(f"  weapon {w['id']}: {w['name']:20s} -> {w['path']} ({w['kind']})")


if __name__ == "__main__":
    main()
