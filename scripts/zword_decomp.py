#!/usr/bin/env python3
"""
scripts/zword_decomp.py

Decompiles all Tomba! 2 (USA, SCUS-94454) MIPS R3000A binaries using Zword:
  - SCUS_944.54 (boot executable, native PS-X EXE @ 0x80010000)
  - MAIN.EXE    (main engine, native PS-X EXE @ 0x80010000)
  - 27 overlays in rom/extracted/BIN/*.BIN assembled in their true PS1 runtime RAM layout:
      * DEMO.BIN, GAME.BIN     -> MAIN @ 0x80010000 + OVL @ 0x80106228
      * SOP.BIN, A00..A0L.BIN  -> MAIN @ 0x80010000 + GAME @ 0x80106228 + OVL @ 0x80108F9C
      * CRD.BIN, OPN.BIN       -> MAIN @ 0x80010000 + GAME @ 0x80106228 + OVL @ 0x8018A000
    (START.BIN is a pure data path table and is skipped.)

Keeping MAIN.EXE (and GAME.BIN) resident in RAM lets Zword resolve MIPS o32 call
arguments, return values, and callee-saved registers across overlay -> MAIN calls.
Exported overlay .c files contain only the overlay's own address range.

Seeds Zword ONLY with verified function addresses and community symbol names from:
  - Tomba2Edit/decomp/symbols_us.json
  - Tomba2Edit/decomp/2Tombi2Decomp.zip (config/symbol_addrs_*.txt + defined func_80xxxxxx)

Zero invented names: unnamed functions stay `sub_80xxxxxx`.
"""

import base64
import collections
import csv
import json
import os
import re
import struct
import subprocess
import time
import zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ZWORD = os.path.join(ROOT, "tools", "zword", "zword")
STORE = os.path.join(ROOT, ".zword")
OVL_WRAP_DIR = os.path.join(STORE, "overlays_psx")
SYM_DIR = os.path.join(STORE, "seed_symbols")
TSV_DIR = os.path.join(STORE, "tsv")
OUT_DIR = os.path.join(ROOT, "decomp")
OUT_OVL_DIR = os.path.join(OUT_DIR, "overlays")

MAIN_EXE = os.path.join(ROOT, "rom", "extracted", "MAIN.EXE")
SCUS_EXE = os.path.join(ROOT, "rom", "extracted", "SCUS_944.54")
BIN_DIR = os.path.join(ROOT, "rom", "extracted", "BIN")
GAME_BIN = os.path.join(BIN_DIR, "GAME.BIN")

TOMBA2EDIT_SYMS = os.path.join(ROOT, "Tomba2Edit", "decomp", "symbols_us.json")
DECOMP_ZIP = os.path.join(ROOT, "Tomba2Edit", "decomp", "2Tombi2Decomp.zip")

MAIN_BASE = 0x80010000
MAIN_ENTRY = 0x800896E0
GAME_BASE = 0x80106228

OVERLAY_BASES = {
    "DEMO": 0x80106228,
    "GAME": 0x80106228,
    "SOP": 0x80108F9C,
    "CRD": 0x8018A000,
    "OPN": 0x8018A000,
}
for code in [f"A0{c}" for c in "0123456789ABCDEFGHIJKL"]:
    OVERLAY_BASES[code] = 0x80108F9C

GENERIC_PREFIXES = ("FUN_", "func_", "sub_", "DAT_", "PTR_", "LAB_", "s_")


def is_clean_name(name: str) -> bool:
    return bool(name) and not name.startswith(GENERIC_PREFIXES)


def load_verified_symbols():
    """Return dict: bin_name -> {addr: verified_name_or_None}."""
    by_bin = collections.defaultdict(dict)

    # 1. Tomba2Edit/decomp/symbols_us.json
    with open(TOMBA2EDIT_SYMS, "r", encoding="utf-8") as f:
        syms_us = json.load(f)
    for name, (bname, addr) in syms_us.items():
        if name.startswith(("DAT_", "PTR_", "LAB_", "s_")):
            continue
        b = bname.upper()
        clean = name if is_clean_name(name) else None
        if addr not in by_bin[b] or (by_bin[b][addr] is None and clean is not None):
            by_bin[b][addr] = clean

    # 2. Tomba2Edit/decomp/2Tombi2Decomp.zip
    with zipfile.ZipFile(DECOMP_ZIP, "r") as zf:
        for fname in zf.namelist():
            m = re.match(r"^config/symbol_addrs_(\w+)\.txt$", fname)
            if m:
                b = "SCUS" if m.group(1) == "boot" else m.group(1).upper()
                text = zf.read(fname).decode("utf-8", errors="replace")
                for line in text.splitlines():
                    lm = re.match(r"^\s*(\w+)\s*=\s*0x([0-9a-fA-F]+);", line)
                    if lm and "type:func" in line:
                        name, addr = lm.group(1), int(lm.group(2), 16)
                        clean = name if is_clean_name(name) else None
                        if addr not in by_bin[b] or (by_bin[b][addr] is None and clean is not None):
                            by_bin[b][addr] = clean
                continue

            m = re.match(r"^src/([^/]+)/.*\.c$", fname)
            if m:
                folder = m.group(1).lower()
                if folder in ("lib", "psyq", "libc"):
                    continue
                b = "SCUS" if folder == "boot" else folder.upper()
                text = zf.read(fname).decode("utf-8", errors="replace")
                for am in re.finditer(
                    r"(?:^|\n)[a-zA-Z_][\w\s\*]+func_([0-9a-fA-F]{8})\s*\([^;]*\)\s*\{",
                    text,
                ):
                    addr = int(am.group(1), 16)
                    by_bin[b].setdefault(addr, None)

    return by_bin


def dedupe_symbols(sym_map: dict) -> dict:
    """Ensure unique non-None names within one Zword image by suffixing collisions with hex address."""
    counts = collections.Counter(s for s in sym_map.values() if s)
    out = {}
    for addr in sorted(sym_map):
        sym = sym_map[addr]
        if sym and counts[sym] > 1:
            sym = f"{sym}_{addr:08x}"
        out[addr] = sym
    return out


def build_combined_ram_psx_exe(
    main_payload: bytes,
    game_payload: bytes,
    ovl_name: str,
    ovl_payload: bytes,
    ovl_base: int,
    out_path: str,
):
    end_addr = ovl_base + len(ovl_payload)
    total_len = ((end_addr - MAIN_BASE + 2047) // 2048) * 2048
    ram = bytearray(total_len)

    # 1. Resident MAIN.EXE payload at 0x80010000
    ram[0 : len(main_payload)] = main_payload

    # 2. Resident GAME.BIN at 0x80106228 for all overlays above it
    if ovl_base > GAME_BASE:
        g_off = GAME_BASE - MAIN_BASE
        ram[g_off : g_off + len(game_payload)] = game_payload

    # 3. Target overlay at its exact PS1 RAM base
    o_off = ovl_base - MAIN_BASE
    ram[o_off : o_off + len(ovl_payload)] = ovl_payload

    hdr = bytearray(2048)
    hdr[0:8] = b"PS-X EXE"
    struct.pack_into("<IIII", hdr, 0x10, MAIN_ENTRY, 0, MAIN_BASE, total_len)

    with open(out_path, "wb") as f:
        f.write(hdr)
        f.write(ram)


def psx_exe_bounds(exe_path: str):
    hdr = open(exe_path, "rb").read(2048)
    assert hdr[0:8] == b"PS-X EXE", f"Not a PS-X EXE: {exe_path}"
    pc0, _gp0, t_addr, t_size = struct.unpack_from("<IIII", hdr, 0x10)
    return t_addr, t_addr + t_size, pc0


def run_zword(args):
    cmd = [ZWORD] + args
    res = subprocess.run(cmd, capture_output=True, text=True)
    if res.returncode != 0:
        raise RuntimeError(
            f"Command failed ({res.returncode}): {' '.join(cmd)}\n"
            f"STDOUT: {res.stdout[:800]}\nSTDERR: {res.stderr[:800]}"
        )
    return res.stdout


def render_c_file(
    name: str,
    tsv_path: str,
    out_c_path: str,
    emit_lo: int,
    emit_hi: int,
    all_syms: dict,
    layout_note: str,
):
    csv.field_size_limit(10 * 1024 * 1024)
    sub_map = {f"sub_{addr:08x}": sym for addr, sym in all_syms.items() if sym}
    sub_re = re.compile(r"\bsub_[0-9a-f]{8}\b")

    rows = []
    status_counts = collections.Counter()
    total_recorded = 0
    total_exact = 0
    total_opaque = 0

    with open(tsv_path, "r", encoding="utf-8") as f:
        reader = csv.reader(f, delimiter="\t")
        _header = next(reader, None)
        for row in reader:
            if len(row) < 4:
                continue
            addr = int(row[0], 16)
            if not (emit_lo <= addr < emit_hi):
                continue
            status, b64_code, meta_str = row[1], row[2], row[3]
            status_counts[status] += 1
            meta = json.loads(meta_str) if meta_str else {}
            cov = meta.get("coverage") or {}
            rec = int(cov.get("recorded_instructions", 0))
            ex = int(cov.get("rendered_exact", 0))
            opq = int(cov.get("rendered_opaque", 0))
            total_recorded += rec
            total_exact += ex
            total_opaque += opq

            code = base64.b64decode(b64_code).decode("utf-8", errors="replace") if b64_code else ""
            if code and sub_map:
                code = sub_re.sub(lambda m: sub_map.get(m.group(0), m.group(0)), code)
            rows.append((addr, status, all_syms.get(addr), rec, ex, opq, code))

    rows.sort(key=lambda r: r[0])

    with open(out_c_path, "w", encoding="utf-8") as out:
        out.write("/*\n")
        out.write(f" * Tomba! 2 (USA, SCUS-94454) — {name}\n")
        out.write(f" * Decompiled with Zword v0.2.7 ({layout_note})\n")
        out.write(f" * Range: 0x{emit_lo:08x}..0x{emit_hi:08x}\n")
        out.write(f" * Functions: {len(rows)} | Status: {dict(status_counts)}\n")
        out.write(f" * Instructions: {total_exact}/{total_recorded} exact ({total_opaque} opaque)\n")
        out.write(" * Verified symbol names sourced strictly from Tomba2Edit + 2Tombi2Decomp.\n")
        out.write(" */\n\n")
        for addr, status, sym_name, rec, ex, opq, code in rows:
            label = sym_name if sym_name else f"sub_{addr:08x}"
            out.write(
                f"/* === 0x{addr:08x} {label} [status={status}, insns={ex}/{rec}, opaque={opq}] === */\n"
            )
            if code:
                out.write(code.rstrip() + "\n\n")
            else:
                out.write(f"/* <no pseudocode emitted by zword; status={status}> */\n\n")

    return {
        "binary": name,
        "range": [f"0x{emit_lo:08x}", f"0x{emit_hi:08x}"],
        "functions": len(rows),
        "named_functions": sum(1 for r in rows if r[2]),
        "status": dict(status_counts),
        "recorded_instructions": total_recorded,
        "rendered_exact": total_exact,
        "rendered_opaque": total_opaque,
        "output_c": os.path.relpath(out_c_path, ROOT),
    }


def main():
    t0 = time.time()
    os.makedirs(OVL_WRAP_DIR, exist_ok=True)
    os.makedirs(SYM_DIR, exist_ok=True)
    os.makedirs(TSV_DIR, exist_ok=True)
    os.makedirs(OUT_DIR, exist_ok=True)
    os.makedirs(OUT_OVL_DIR, exist_ok=True)

    by_bin = load_verified_symbols()

    main_payload = open(MAIN_EXE, "rb").read()[2048:]
    main_lo, main_hi, _ = psx_exe_bounds(MAIN_EXE)
    main_syms_clean = {
        a: s for a, s in by_bin.get("MAIN", {}).items() if main_lo <= a < main_hi and a % 4 == 0
    }

    game_payload = open(GAME_BIN, "rb").read()
    game_hi = GAME_BASE + len(game_payload)
    game_syms_clean = {
        a: s for a, s in by_bin.get("GAME", {}).items() if GAME_BASE <= a < game_hi and a % 4 == 0
    }

    scus_lo, scus_hi, _ = psx_exe_bounds(SCUS_EXE)
    scus_syms_clean = {
        a: s for a, s in by_bin.get("SCUS", {}).items() if scus_lo <= a < scus_hi and a % 4 == 0
    }

    # (name, exe_path, out_c_path, emit_lo, emit_hi, combined_syms_dict, layout_note)
    targets = [
        (
            "SCUS",
            SCUS_EXE,
            os.path.join(OUT_DIR, "SCUS.c"),
            scus_lo,
            scus_hi,
            dedupe_symbols(scus_syms_clean),
            "native PS-X EXE @ 0x80010000",
        ),
        (
            "MAIN",
            MAIN_EXE,
            os.path.join(OUT_DIR, "MAIN.c"),
            main_lo,
            main_hi,
            dedupe_symbols(main_syms_clean),
            "native PS-X EXE @ 0x80010000",
        ),
    ]

    for ovl_name, ovl_base in sorted(OVERLAY_BASES.items()):
        bin_path = os.path.join(BIN_DIR, f"{ovl_name}.BIN")
        if not os.path.isfile(bin_path):
            print(f"[WARN] Missing overlay: {bin_path}")
            continue
        ovl_payload = open(bin_path, "rb").read()
        ovl_hi = ovl_base + len(ovl_payload)
        wrap_path = os.path.join(OVL_WRAP_DIR, f"{ovl_name}_fullram.exe")
        build_combined_ram_psx_exe(
            main_payload, game_payload, ovl_name, ovl_payload, ovl_base, wrap_path
        )

        # Combine MAIN (+ GAME if resident) + OVL symbols for full cross-call resolution
        combined = dict(main_syms_clean)
        if ovl_base > GAME_BASE:
            combined.update(game_syms_clean)
        for a, s in by_bin.get(ovl_name, {}).items():
            if ovl_base <= a < ovl_hi and a % 4 == 0:
                combined[a] = s

        layout = (
            f"full PS1 RAM image: MAIN@0x80010000 + GAME@0x80106228 + {ovl_name}@0x{ovl_base:08x}"
            if ovl_base > GAME_BASE
            else f"full PS1 RAM image: MAIN@0x80010000 + {ovl_name}@0x{ovl_base:08x}"
        )
        targets.append(
            (
                ovl_name,
                wrap_path,
                os.path.join(OUT_OVL_DIR, f"{ovl_name}.c"),
                ovl_base,
                ovl_hi,
                dedupe_symbols(combined),
                layout,
            )
        )

    manifest = []
    for name, exe_path, out_c_path, emit_lo, emit_hi, syms, layout_note in targets:
        bt0 = time.time()

        seed_entries = []
        for addr in sorted(syms):
            item = {"address": f"0x{addr:08x}"}
            if syms[addr]:
                item["name"] = syms[addr]
            seed_entries.append(item)

        seed_path = os.path.join(SYM_DIR, f"{name}.json")
        with open(seed_path, "w", encoding="utf-8") as f:
            json.dump(seed_entries, f)

        if seed_entries:
            run_zword([
                "define-function", exe_path,
                "--store", STORE,
                "--from", seed_path,
                "--by", "user",
                "--author", "Tomba2Edit",
            ])

        tsv_path = os.path.join(TSV_DIR, f"{name}.tsv")
        if os.path.exists(tsv_path):
            os.remove(tsv_path)

        run_zword([
            "sweep-export", exe_path,
            "--store", STORE,
            "--output", tsv_path,
        ])

        stats = render_c_file(name, tsv_path, out_c_path, emit_lo, emit_hi, syms, layout_note)
        stats["elapsed_sec"] = round(time.time() - bt0, 2)
        manifest.append(stats)

        st = stats["status"]
        print(
            f"[{name:4s}] funcs={stats['functions']:4d} (named={stats['named_functions']:4d}) "
            f"complete={st.get('complete', 0):4d} partial={st.get('partial', 0):4d} "
            f"failed={st.get('failed', 0):2d} insns={stats['rendered_exact']}/{stats['recorded_instructions']} "
            f"({stats['elapsed_sec']}s)",
            flush=True,
        )

    summary = {
        "zword_version": "0.2.7",
        "mode": "full_ps1_ram_per_overlay",
        "elapsed_total_sec": round(time.time() - t0, 2),
        "total_binaries": len(manifest),
        "total_functions": sum(m["functions"] for m in manifest),
        "total_named_functions": sum(m["named_functions"] for m in manifest),
        "total_complete": sum(m["status"].get("complete", 0) for m in manifest),
        "total_partial": sum(m["status"].get("partial", 0) for m in manifest),
        "total_failed": sum(m["status"].get("failed", 0) for m in manifest),
        "total_recorded_instructions": sum(m["recorded_instructions"] for m in manifest),
        "total_rendered_exact": sum(m["rendered_exact"] for m in manifest),
        "binaries": manifest,
    }
    manifest_path = os.path.join(OUT_DIR, "manifest.json")
    with open(manifest_path, "w", encoding="utf-8") as f:
        json.dump(summary, f, indent=2)
    print(
        f"\nDONE in {summary['elapsed_total_sec']}s | "
        f"binaries={summary['total_binaries']} | funcs={summary['total_functions']} "
        f"(complete={summary['total_complete']}, partial={summary['total_partial']}, failed={summary['total_failed']}) | "
        f"insns={summary['total_rendered_exact']}/{summary['total_recorded_instructions']}"
    )


if __name__ == "__main__":
    main()
