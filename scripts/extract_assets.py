#!/usr/bin/env python3
"""
scripts/extract_assets.py

Clean, auditable, headless asset extractor for Tomba! 2 (USA, SCUS-94454).
Uses Tomba2Edit's verified reverse-engineered format parsers (no PyQt6 required)
to extract and compile every asset from rom/extracted/CD/ into modern formats
under assets/ ready for Bevy:

  assets/
  ├── manifest.json              # Complete index of extracted assets & warnings
  ├── fonts/                     # Game font pages (FONTS + TITLE) with real palettes (.png)
  ├── audio/sfx/                 # All 385 SPU ADPCM sound effects (.wav, 22050Hz 16-bit mono)
  ├── text/                      # All TXTD / TXT2 dialogue & UI text banks (.json)
  ├── shared/models/             # Shared TRAIL 3D models (Tomba, suits, Charles, etc. -> .glb)
  └── areas/area_XX/             # Per-area assets:
      ├── level_*.glb            # 3D level geometry (MDAT) with baked VRAM textures
      ├── collision_*.json       # Exact 2.5D SCLD collision planes, cells, junctions & surfaces
      ├── bg_*.png               # 2D background maps (BGMP) rendered with real palettes
      ├── sprites/               # Cropped 2D RGBA sprites (SPRT -> .png + atlas metadata .json)
      ├── models/                # 3D actor/prop models (SMST -> .glb)
      └── animations/            # Skeletal animation clips (ANMP -> .json)

Usage:
  python3 scripts/extract_assets.py
  python3 scripts/extract_assets.py --areas 01,03,04
"""

import argparse
import contextlib
import dataclasses
import io
import json
import math
import os
import struct
import sys
import time
import types
import wave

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

from formats.archive import format_detect, repacker  # noqa: E402
from formats.animation import anmp_parser, sequences, skeleton_tree  # noqa: E402
from formats.audio import sfx  # noqa: E402
from formats.background import bgmp_parser, bgmp_render  # noqa: E402
from formats.collision import scld_parser  # noqa: E402
from formats.geometry import mdat  # noqa: E402
from formats.images import img_codec  # noqa: E402
from formats.models import gltf_export, smst_parser  # noqa: E402
from formats.sprites import sprt_parser, sprt_render  # noqa: E402
from formats.text import fontpage, translation_io, txt2, txtd  # noqa: E402
from psx import vram as psx_vram  # noqa: E402


def decode_vram_bytes(img_data: bytes) -> bytearray:
    """Decompress one TOMBA2.IMG chunk into a 1 MB (1024x512x16-bit) PS1 VRAM image."""
    vram_bytes = bytearray(psx_vram.VRAM_SIZE)
    for (x, y, w, h, _packed), pixels in img_codec.decompress_chunk(img_data):
        row_bytes = w * 2
        for row in range(h):
            at = (y + row) * psx_vram.VRAM_STRIDE + x * 2
            src = row * row_bytes
            vram_bytes[at : at + row_bytes] = pixels[src : src + row_bytes]
    return vram_bytes


def build_area_vram(img_path: str, chunks: list, chunk_index: int, common_vram: bytes | None) -> bytes | None:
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


def to_jsonable(obj):
    if dataclasses.is_dataclass(obj):
        return {k: to_jsonable(v) for k, v in dataclasses.asdict(obj).items()}
    if isinstance(obj, (bytes, bytearray)):
        return list(obj)
    if isinstance(obj, (list, tuple)):
        return [to_jsonable(v) for v in obj]
    if isinstance(obj, dict):
        return {str(k): to_jsonable(v) for k, v in obj.items()}
    if isinstance(obj, np.integer):
        return int(obj)
    if isinstance(obj, np.floating):
        return float(obj)
    return obj


def extract_fonts(cd_dir: str, out_dir: str, warnings: list) -> list:
    fonts_dir = os.path.join(out_dir, "fonts")
    os.makedirs(fonts_dir, exist_ok=True)
    exported = []
    for name, spec in (("fonts_main", fontpage.FONTS), ("fonts_title", fontpage.TITLE)):
        try:
            cluts = fontpage.read_cluts(cd_dir, spec=spec)
            clut = cluts[0][2] if cluts else None
            out_path = os.path.join(fonts_dir, f"{name}.png")
            fontpage.export_png(cd_dir, out_path, clut=clut, spec=spec)
            # Also save palette table for reference
            pal_path = os.path.join(fonts_dir, f"{name}_palettes.json")
            with open(pal_path, "w", encoding="utf-8") as f:
                json.dump(
                    [{"vram_y": y, "index": idx, "colors": cols} for (y, idx, cols) in cluts],
                    f,
                )
            exported.append({
                "name": name,
                "png": os.path.relpath(out_path, out_dir),
                "palettes": os.path.relpath(pal_path, out_dir),
                "palette_count": len(cluts),
                "width": spec.width,
                "height": spec.height,
            })
        except Exception as e:
            warnings.append(f"font {name}: {e}")
    return exported


def _inject_identity_inverse_bind_matrices(gltf_doc: dict, bin_data: bytearray) -> None:
    """Ensure every glTF skin carries an explicit identity `inverseBindMatrices` accessor.

    glTF 2.0 allows omitting `inverseBindMatrices` (defaulting to identity, which is exact
    for Tomba's bone-local SMST vertex groups), but Bevy 0.15's `bevy_gltf` unwraps
    `read_inverse_bind_matrices()` unconditionally.
    """
    skins = gltf_doc.get("skins") or []
    if not skins:
        return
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
        gltf_doc["bufferViews"].append({
            "buffer": 0,
            "byteOffset": offset,
            "byteLength": len(payload),
        })
        acc_idx = len(gltf_doc["accessors"])
        gltf_doc["accessors"].append({
            "bufferView": bv_idx,
            "componentType": 5126,  # FLOAT
            "count": joint_count,
            "type": "MAT4",
        })
        skin["inverseBindMatrices"] = acc_idx
    gltf_doc["buffers"][0]["byteLength"] = len(bin_data)


def extract_tomba_rigged(
    cd_dir: str,
    chunks: list,
    common_vram: bytes | None,
    out_dir: str,
    warnings: list,
) -> dict:
    """Export Tomba's 17-bone rigged base GLB plus the full 1,152-pose / 239-clip ANMP bank."""
    exe_path = os.path.join(os.path.dirname(cd_dir), "MAIN.EXE")
    dat_path = os.path.join(cd_dir, "TOMBA2.DAT")
    if not (common_vram and os.path.isfile(exe_path) and os.path.isfile(dat_path)):
        warnings.append("tomba_rigged: missing MAIN.EXE, TOMBA2.DAT, or common VRAM")
        return {}

    with open(dat_path, "rb") as f:
        t0, t1 = chunks[0]["trail_ranges"][0]
        f.seek(t0)
        md = smst_parser.parse_smst(f.read(t1 - t0), t0)

        c1 = chunks[1]
        s0 = c1["dat_start"] + c1["sdat_pointers"][4][1]
        s1 = c1["dat_start"] + c1["sdat_pointers"][5][1]
        f.seek(s0)
        anmp = anmp_parser.parse_anmp(f.read(s1 - s0), s0)

    exe_bytes = open(exe_path, "rb").read()
    bank = sequences.tomba_bank([("MAIN.EXE", exe_bytes)], anmp, resource_id=4)
    if bank is None:
        warnings.append("tomba_rigged: could not resolve Tomba animation bank from MAIN.EXE")
        return {}

    tomba_dir = os.path.join(out_dir, "shared", "tomba")
    os.makedirs(tomba_dir, exist_ok=True)

    # Tomba's 17-bone skeleton table in MAIN.EXE (RAM 0x800A3FA8, file offset 0x947A8)
    tomba_bones = skeleton_tree.read_table(exe_bytes, skeleton_tree.exe_offset(0x800A3FA8), 17)
    skip = set(range(len(tomba_bones), len(md.get("groups") or [])))

    # 1. Single clean rigged base GLB (mesh + 17-joint skeleton + explicit identity IBMs)
    glb_path = os.path.join(tomba_dir, "tomba.glb")
    gltf_doc, bin_data = gltf_export.build(
        md,
        common_vram,
        groups=md["groups"],
        bones=tomba_bones,
        frames=None,
        fps=30,
        name="tomba",
        skip=skip,
        flat_bones=False,
    )
    _inject_identity_inverse_bind_matrices(gltf_doc, bin_data)
    gltf_export._write_glb(glb_path, gltf_doc, bin_data)

    # Remove legacy per-clip baked GLBs if present
    for old_name in ("idle", "walk", "trot", "run", "jump", "fall", "skid"):
        old_p = os.path.join(tomba_dir, f"tomba_{old_name}.glb")
        if os.path.isfile(old_p):
            os.remove(old_p)

    # 2. Complete ANMP pose table (1,152 poses) + all 239 MAIN.EXE sequence clips
    poses_out = []
    for fr in anmp.frames:
        # Signed 12-bit root translation when bit 7 is set (anmp_parser stores raw 0..4095 or signed)
        root_val = None
        if fr.root:
            tx, ty, tz = fr.translation()
            root_val = [int(tx), int(ty), int(tz)]
        scales_val = None
        if fr.scales:
            scales_val = [[int(sx), int(sy), int(sz)] for sx, sy, sz in fr.scales]
        poses_out.append({
            "tag": int(fr.tag),
            "limbs": [[int(rx), int(ry), int(rz)] for rx, ry, rz in fr.limbs],
            "root": root_val,
            "scales": scales_val,
        })

    clips_out = []
    for clip in bank.clips:
        clips_out.append({
            "id": int(clip.id),
            "loop_start": int(clip.loop_start) if clip.loop_start is not None else None,
            "steps": [
                [int(st.pose), int(st.payload2), int(st.payload4), int(st.flags)]
                for st in clip.steps
            ],
        })

    anims_path = os.path.join(tomba_dir, "tomba_anims.json")
    with open(anims_path, "w", encoding="utf-8") as af:
        json.dump(
            {
                "bone_count": len(tomba_bones),
                "bones": [[int(p), int(x), int(y), int(z)] for p, x, y, z in tomba_bones],
                "pose_count": len(poses_out),
                "clip_count": len(clips_out),
                "poses": poses_out,
                "clips": clips_out,
            },
            af,
            separators=(",", ":"),
        )

    return {
        "glb": os.path.relpath(glb_path, out_dir),
        "anims_json": os.path.relpath(anims_path, out_dir),
        "bone_count": len(tomba_bones),
        "pose_count": len(poses_out),
        "clip_count": len(clips_out),
    }


def extract_sfx(cd_dir: str, out_dir: str, warnings: list) -> list:
    snd_path = os.path.join(cd_dir, "TOMBA2.SND")
    if not os.path.isfile(snd_path):
        warnings.append(f"Missing {snd_path}")
        return []
    sfx_dir = os.path.join(out_dir, "audio", "sfx")
    os.makedirs(sfx_dir, exist_ok=True)
    snd_data = open(snd_path, "rb").read()
    entries = sfx.samples(snd_data)
    exported = []
    for bank, idx, offset, length in entries:
        try:
            decoded = sfx.decode(snd_data, offset, offset + length)
            if isinstance(decoded, (bytes, bytearray)):
                pcm_bytes = bytes(decoded)
            elif isinstance(decoded, np.ndarray):
                pcm_bytes = decoded.astype("<i2").tobytes()
            else:
                pcm_bytes = struct.pack(f"<{len(decoded)}h", *decoded)
            if not pcm_bytes:
                continue
            fname = f"bank_{bank:02d}_sfx_{idx:03d}.wav"
            wav_path = os.path.join(sfx_dir, fname)
            with wave.open(wav_path, "wb") as wf:
                wf.setnchannels(1)
                wf.setsampwidth(2)
                wf.setframerate(sfx.RATE)
                wf.writeframes(pcm_bytes)
            exported.append({
                "bank": bank,
                "index": idx,
                "wav": os.path.relpath(wav_path, out_dir),
                "rate": sfx.RATE,
                "samples": len(pcm_bytes) // 2,
            })
        except Exception as e:
            warnings.append(f"sfx bank {bank} idx {idx}: {e}")
    return exported


def serialize_scld(scld_file) -> dict:
    planes = []
    for entry in scld_file.entries:
        d = to_jsonable(entry)
        d["columns"] = to_jsonable(entry.columns())
        planes.append(d)
    return {"plane_count": len(planes), "planes": planes}


def serialize_anmp(anmp_file) -> dict:
    return {
        "frame_count": len(getattr(anmp_file, "frames", [])),
        "bone_count": getattr(anmp_file, "bone_count", getattr(anmp_file, "bones", None)),
        "frames": [to_jsonable(fr) for fr in getattr(anmp_file, "frames", [])],
    }


def extract_area_entry(
    chunk_idx: int,
    slot_id: int,
    entry_idx: int,
    abs_addr: int,
    blob: bytes,
    ftype: str,
    dat_path: str,
    vram_bytes: bytes | None,
    area_dir: str,
    text_dir: str,
    out_dir: str,
    area_record: dict,
    text_records_all: list,
    warnings: list,
):
    tag = f"id{slot_id:02x}_{entry_idx:02d}_{abs_addr:06x}"

    if ftype == "MDAT":
        try:
            model_data = mdat.parse_mdat(blob, abs_addr)
            if model_data.get("faces") and vram_bytes:
                out_glb = os.path.join(area_dir, f"level_{tag}.glb")
                gltf_export.write_glb(out_glb, model_data, vram_bytes, name=f"area_{chunk_idx:02x}_{tag}")
                area_record["levels"].append({
                    "slot_id": slot_id,
                    "addr": f"0x{abs_addr:06x}",
                    "glb": os.path.relpath(out_glb, out_dir),
                    "tris": model_data.get("tri_count", 0),
                    "quads": model_data.get("quad_count", 0),
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} MDAT {tag}: {e}")

    elif ftype == "SCLD":
        try:
            sf = scld_parser.parse_scld(blob)
            out_json = os.path.join(area_dir, f"collision_{tag}.json")
            data = serialize_scld(sf)
            with open(out_json, "w", encoding="utf-8") as f:
                json.dump(data, f)
            area_record["collisions"].append({
                "slot_id": slot_id,
                "addr": f"0x{abs_addr:06x}",
                "json": os.path.relpath(out_json, out_dir),
                "plane_count": data["plane_count"],
            })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} SCLD {tag}: {e}")

    elif ftype == "SMST":
        try:
            model_data = smst_parser.parse_smst(blob, abs_addr)
            if model_data.get("faces") and vram_bytes:
                mdir = os.path.join(area_dir, "models")
                os.makedirs(mdir, exist_ok=True)
                out_glb = os.path.join(mdir, f"model_{tag}.glb")
                gltf_export.write_glb(
                    out_glb,
                    model_data,
                    vram_bytes,
                    groups=model_data.get("groups"),
                    name=f"smst_{chunk_idx:02x}_{tag}",
                )
                area_record["models"].append({
                    "slot_id": slot_id,
                    "addr": f"0x{abs_addr:06x}",
                    "glb": os.path.relpath(out_glb, out_dir),
                    "groups": len(model_data.get("groups") or []),
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} SMST {tag}: {e}")

    elif ftype == "ANMP":
        try:
            af = anmp_parser.parse_anmp(blob, abs_addr)
            adir = os.path.join(area_dir, "animations")
            os.makedirs(adir, exist_ok=True)
            out_json = os.path.join(adir, f"anim_{tag}.json")
            data = serialize_anmp(af)
            with open(out_json, "w", encoding="utf-8") as f:
                json.dump(data, f)
            area_record["animations"].append({
                "slot_id": slot_id,
                "addr": f"0x{abs_addr:06x}",
                "json": os.path.relpath(out_json, out_dir),
                "frame_count": data["frame_count"],
            })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} ANMP {tag}: {e}")

    elif ftype == "SPRT":
        try:
            sf = sprt_parser.parse_sprt(blob)
            textures = sprt_render.VRAMTextures(vram_bytes) if vram_bytes else None
            sdir = os.path.join(area_dir, "sprites", tag)
            os.makedirs(sdir, exist_ok=True)
            sprites_meta = []
            for s_idx, sprite in enumerate(sf.sprites):
                if not sprite.pieces:
                    continue
                img, ox, oy = sprt_render.render_sprite(sprite, textures)
                if img is None or img.width == 0 or img.height == 0:
                    continue
                png_path = os.path.join(sdir, f"sprite_{s_idx:03d}.png")
                img.save(png_path)
                sprites_meta.append({
                    "index": s_idx,
                    "png": os.path.relpath(png_path, out_dir),
                    "width": img.width,
                    "height": img.height,
                    "origin_x": ox,
                    "origin_y": oy,
                    "pieces": len(sprite.pieces),
                })
            if sprites_meta:
                meta_path = os.path.join(sdir, "sprites.json")
                with open(meta_path, "w", encoding="utf-8") as f:
                    json.dump(sprites_meta, f, indent=2)
                area_record["sprites"].append({
                    "slot_id": slot_id,
                    "addr": f"0x{abs_addr:06x}",
                    "meta": os.path.relpath(meta_path, out_dir),
                    "count": len(sprites_meta),
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} SPRT {tag}: {e}")

    elif ftype == "BGMP":
        try:
            bf = bgmp_parser.parse_bgmp(blob)
            textures = bgmp_render.BackgroundTextures(vram_bytes) if vram_bytes else None
            img = bgmp_render.render_background(bf, textures)
            if img is not None and img.width > 0 and img.height > 0:
                out_png = os.path.join(area_dir, f"bg_{tag}.png")
                img.save(out_png)
                area_record["backgrounds"].append({
                    "slot_id": slot_id,
                    "addr": f"0x{abs_addr:06x}",
                    "png": os.path.relpath(out_png, out_dir),
                    "width": img.width,
                    "height": img.height,
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} BGMP {tag}: {e}")

    elif ftype == "TXTD":
        try:
            with contextlib.redirect_stdout(io.StringIO()):
                parsed = txtd.preview(dat_path, abs_addr, verbose=False)
            recs = translation_io.txtd_records(abs_addr, parsed, label=f"AREA_{chunk_idx:02X}/{tag}")
            if recs:
                out_json = os.path.join(text_dir, f"area_{chunk_idx:02x}_txtd_{tag}.json")
                with open(out_json, "w", encoding="utf-8") as f:
                    json.dump(recs, f, indent=2, ensure_ascii=False)
                text_records_all.append({
                    "area": f"AREA_{chunk_idx:02X}",
                    "kind": "TXTD",
                    "addr": f"0x{abs_addr:06x}",
                    "count": len(recs),
                    "json": os.path.relpath(out_json, out_dir),
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} TXTD {tag}: {e}")

    elif ftype in ("TXT2", "TXT1"):
        try:
            with contextlib.redirect_stdout(io.StringIO()):
                parsed = txt2.preview(dat_path, abs_addr, size=len(blob), id_val=slot_id)
            recs = translation_io.txt2_records(abs_addr, parsed, label=f"AREA_{chunk_idx:02X}/{tag}")
            if recs:
                out_json = os.path.join(text_dir, f"area_{chunk_idx:02x}_{ftype.lower()}_{tag}.json")
                with open(out_json, "w", encoding="utf-8") as f:
                    json.dump(recs, f, indent=2, ensure_ascii=False)
                text_records_all.append({
                    "area": f"AREA_{chunk_idx:02X}",
                    "kind": ftype,
                    "addr": f"0x{abs_addr:06x}",
                    "count": len(recs),
                    "json": os.path.relpath(out_json, out_dir),
                })
        except Exception as e:
            warnings.append(f"area {chunk_idx:02x} {ftype} {tag}: {e}")


def main():
    parser = argparse.ArgumentParser(description="Extract all Tomba! 2 disc assets via Tomba2Edit parsers")
    parser.add_argument("--cd-dir", default=os.path.join(ROOT, "rom", "extracted", "CD"))
    parser.add_argument("--out-dir", default=os.path.join(ROOT, "assets"))
    parser.add_argument("--areas", default=None, help="Comma-separated hex chunk indices (e.g. 01,03,04)")
    parser.add_argument("--skip-sfx", action="store_true")
    parser.add_argument("--skip-fonts", action="store_true")
    parser.add_argument("--tomba-only", action="store_true", help="Only export rigged Tomba GLBs")
    args = parser.parse_args()

    t0 = time.time()
    cd_dir = args.cd_dir
    out_dir = args.out_dir
    idx_path = os.path.join(cd_dir, "TOMBA2.IDX")
    dat_path = os.path.join(cd_dir, "TOMBA2.DAT")
    img_path = os.path.join(cd_dir, "TOMBA2.IMG")

    os.makedirs(out_dir, exist_ok=True)
    text_dir = os.path.join(out_dir, "text")
    os.makedirs(text_dir, exist_ok=True)

    warnings = []
    chunks = repacker.parse_idx(idx_path)
    dat_size = os.path.getsize(dat_path)

    # Decode resident common VRAM (chunk 01) once
    common_vram = build_area_vram(img_path, chunks, 1, None)

    tomba_rigged_out = extract_tomba_rigged(cd_dir, chunks, common_vram, out_dir, warnings)
    print(
        f"[TOMBA] exported base GLB + {tomba_rigged_out.get('pose_count', 0)} poses / "
        f"{tomba_rigged_out.get('clip_count', 0)} clips",
        flush=True,
    )
    if args.tomba_only:
        if warnings:
            print("Warnings:", warnings)
        return

    fonts_out = [] if args.skip_fonts else extract_fonts(cd_dir, out_dir, warnings)
    print(f"[FONTS] exported {len(fonts_out)} font pages", flush=True)

    sfx_out = [] if args.skip_sfx else extract_sfx(cd_dir, out_dir, warnings)
    print(f"[SFX  ] exported {len(sfx_out)} WAV sound effects", flush=True)

    if args.areas:
        area_list = [int(x.strip(), 16) for x in args.areas.split(",") if x.strip()]
    else:
        area_list = list(range(len(chunks)))

    seen_trail = set()
    shared_models = []
    shared_dir = os.path.join(out_dir, "shared", "models")
    os.makedirs(shared_dir, exist_ok=True)

    areas_manifest = []
    text_manifest = []

    with open(dat_path, "rb") as dat_f:
        for chunk_idx in area_list:
            ch = chunks[chunk_idx]
            ptrs = ch["sdat_pointers"]
            trails = ch["trail_ranges"]
            if not ptrs and not trails:
                continue

            vram_bytes = build_area_vram(img_path, chunks, chunk_idx, common_vram)
            area_dir = os.path.join(out_dir, "areas", f"area_{chunk_idx:02x}")
            os.makedirs(area_dir, exist_ok=True)

            area_rec = {
                "chunk": f"0x{chunk_idx:02x}",
                "levels": [],
                "collisions": [],
                "backgrounds": [],
                "sprites": [],
                "models": [],
                "animations": [],
            }

            # 1. SDAT entries
            dat_start = ch["dat_start"]
            dat_end = ch["dat_end"]
            for i, (slot_id, rel_off) in enumerate(ptrs):
                next_off = ptrs[i + 1][1] if i + 1 < len(ptrs) else (dat_end - dat_start)
                size = next_off - rel_off
                if size <= 0:
                    continue
                abs_addr = dat_start + rel_off
                if abs_addr + size > dat_size:
                    continue
                dat_f.seek(abs_addr)
                blob = dat_f.read(size)
                try:
                    m = format_detect.best(blob)
                    ftype = m.kind if m is not None else "UNKNOWN"
                except Exception:
                    ftype = "UNKNOWN"
                extract_area_entry(
                    chunk_idx, slot_id, i, abs_addr, blob, ftype,
                    dat_path, vram_bytes, area_dir, text_dir, out_dir,
                    area_rec, text_manifest, warnings,
                )

            # 2. TRAIL entries (shared Tomba models, alternate purified MDATs, etc.)
            for t_idx, (t_start, t_end) in enumerate(trails):
                if t_end <= t_start or t_end > dat_size:
                    continue
                key = (t_start, t_end)
                if key in seen_trail:
                    continue
                seen_trail.add(key)
                dat_f.seek(t_start)
                blob = dat_f.read(t_end - t_start)
                try:
                    m = format_detect.best(blob)
                    ftype = m.kind if m is not None else "UNKNOWN"
                except Exception:
                    ftype = "UNKNOWN"
                if ftype == "SMST":
                    try:
                        model_data = smst_parser.parse_smst(blob, t_start)
                        if model_data.get("faces") and vram_bytes:
                            out_glb = os.path.join(shared_dir, f"trail_{t_start:06x}.glb")
                            gltf_export.write_glb(
                                out_glb,
                                model_data,
                                vram_bytes,
                                groups=model_data.get("groups"),
                                name=f"trail_{t_start:06x}",
                            )
                            shared_models.append({
                                "addr": f"0x{t_start:06x}",
                                "first_chunk": f"0x{chunk_idx:02x}",
                                "glb": os.path.relpath(out_glb, out_dir),
                            })
                    except Exception as e:
                        warnings.append(f"trail SMST 0x{t_start:06x}: {e}")
                elif ftype in ("MDAT", "SCLD", "SPRT", "BGMP", "ANMP", "TXTD", "TXT2", "TXT1"):
                    extract_area_entry(
                        chunk_idx, 0xFF, t_idx, t_start, blob, ftype,
                        dat_path, vram_bytes, area_dir, text_dir, out_dir,
                        area_rec, text_manifest, warnings,
                    )

            has_any = any(area_rec[k] for k in ("levels", "collisions", "backgrounds", "sprites", "models", "animations"))
            if has_any:
                areas_manifest.append(area_rec)
                print(
                    f"[AREA_{chunk_idx:02X}] levels={len(area_rec['levels'])} scld={len(area_rec['collisions'])} "
                    f"bg={len(area_rec['backgrounds'])} sprt_banks={len(area_rec['sprites'])} "
                    f"models={len(area_rec['models'])} anims={len(area_rec['animations'])}",
                    flush=True,
                )

    totals = {
        "fonts": len(fonts_out),
        "sfx_wavs": len(sfx_out),
        "text_banks": len(text_manifest),
        "text_entries": sum(t["count"] for t in text_manifest),
        "areas": len(areas_manifest),
        "levels_glb": sum(len(a["levels"]) for a in areas_manifest),
        "collisions_json": sum(len(a["collisions"]) for a in areas_manifest),
        "backgrounds_png": sum(len(a["backgrounds"]) for a in areas_manifest),
        "sprite_banks": sum(len(a["sprites"]) for a in areas_manifest),
        "sprite_pngs": sum(s["count"] for a in areas_manifest for s in a["sprites"]),
        "area_models_glb": sum(len(a["models"]) for a in areas_manifest),
        "shared_models_glb": len(shared_models),
        "tomba_rigged_clips": tomba_rigged_out.get("clip_count", 0),
        "animations_json": sum(len(a["animations"]) for a in areas_manifest),
        "warnings": len(warnings),
    }

    manifest = {
        "elapsed_sec": round(time.time() - t0, 2),
        "totals": totals,
        "fonts": fonts_out,
        "sfx": sfx_out,
        "texts": text_manifest,
        "shared_models": shared_models,
        "tomba_rigged": tomba_rigged_out,
        "areas": areas_manifest,
        "warnings": warnings,
    }
    manifest_path = os.path.join(out_dir, "manifest.json")
    with open(manifest_path, "w", encoding="utf-8") as f:
        json.dump(manifest, f, indent=2, ensure_ascii=False)

    print(f"\nDONE in {manifest['elapsed_sec']}s -> {os.path.relpath(manifest_path, ROOT)}")
    for k, v in totals.items():
        print(f"  {k:20s}: {v}")


if __name__ == "__main__":
    main()
