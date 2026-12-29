#!/usr/bin/env python3
"""
scripts/build_graph_db.py

Builds a fast SQLite knowledge graph (.zword/tomba2_graph.db) of the entire
Tomba! 2 (USA, SCUS-94454) codebase from ground-truth sources:
  1. decomp/*.c and decomp/overlays/*.c (Zword v0.2.7 full-RAM decompilation)
  2. Tomba2Edit/decomp/2Tombi2Decomp.zip (byte-matched C, exact Psy-Q library
     classification, and verified include/*.h struct headers)

Zero hallucinated data: every edge, global access, offset, and Psy-Q tag is
extracted mechanically from the actual decompiled C and verified upstream files.
"""

import collections
import json
import os
import re
import sqlite3
import time
import zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DECOMP_DIR = os.path.join(ROOT, "decomp")
DECOMP_ZIP = os.path.join(ROOT, "Tomba2Edit", "decomp", "2Tombi2Decomp.zip")
DB_PATH = os.path.join(ROOT, ".zword", "tomba2_graph.db")

FUNC_HDR_RE = re.compile(
    r"^/\* === 0x([0-9a-fA-F]{8}) (\S+) \[status=(\w+), insns=(\d+)/(\d+), opaque=(\d+)\] === \*/$"
)
CALL_RE = re.compile(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(")
GLOBAL_RE = re.compile(r"\bg_([0-9a-fA-F]{8})\b")
# Matches *(uint16_t*)(mips_r4 + 0x14a) or *(uint8_t*)mips_r4
DEREF_RE = re.compile(
    r"\*\(\s*(u?int(?:8|16|32|64)_t)\s*\*\)\s*\(\s*(mips_r\d+|v\d+)\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)\s*\)"
)

C_KEYWORDS = frozenset({
    "if", "while", "for", "switch", "return", "sizeof", "else", "do",
    "__opaque", "__unknown_continuation", "__builtin_trap",
    "uint8_t", "uint16_t", "uint32_t", "uint64_t",
    "int8_t", "int16_t", "int32_t", "int64_t",
})


def load_matched_c_and_psyq():
    """Extract verified Psy-Q library tags, matched C bodies, and headers from 2Tombi2Decomp.zip."""
    psyq_by_bin_addr = {}     # (bin, addr) -> (psyq_lib, zip_path)
    psyq_by_bin_name = {}     # (bin, name) -> (psyq_lib, zip_path)
    matched_by_bin_addr = {}  # (bin, addr) -> (matched_c, zip_path)
    matched_by_bin_name = {}  # (bin, name) -> (matched_c, zip_path)
    headers = {}

    if not os.path.isfile(DECOMP_ZIP):
        return psyq_by_bin_addr, psyq_by_bin_name, matched_by_bin_addr, matched_by_bin_name, headers

    with zipfile.ZipFile(DECOMP_ZIP, "r") as zf:
        # 1. Load symbol_addrs_*.txt to map symbol names -> exact addresses
        sym_to_addr = {}  # (bin, name) -> addr
        addr_to_sym = {}  # (bin, addr) -> name
        for fname in zf.namelist():
            m = re.match(r"^config/symbol_addrs_(\w+)\.txt$", fname)
            if not m:
                continue
            b = "SCUS" if m.group(1) == "boot" else m.group(1).upper()
            for line in zf.read(fname).decode("utf-8", errors="replace").splitlines():
                lm = re.match(r"^\s*(\w+)\s*=\s*0x([0-9a-fA-F]+);", line)
                if lm and "type:func" in line:
                    sname, addr = lm.group(1), int(lm.group(2), 16)
                    sym_to_addr[(b, sname)] = addr
                    addr_to_sym[(b, addr)] = sname

        # 2. Load include/*.h
        for fname in sorted(zf.namelist()):
            if fname.startswith("include/") and fname.endswith(".h"):
                headers[fname] = zf.read(fname).decode("utf-8", errors="replace")

        # 3. Parse Psy-Q files (src/main/psyq/<lib>/<file>.c and src/boot/psyq/<lib>/<file>.c)
        for fname in zf.namelist():
            pm = re.match(r"^src/(main|boot)/psyq/([^/]+)/([^/]+)\.c$", fname)
            if not pm:
                continue
            b = "SCUS" if pm.group(1) == "boot" else "MAIN"
            lib = pm.group(2)
            stem = pm.group(3)
            text = zf.read(fname).decode("utf-8", errors="replace")

            # Find all function definitions or INCLUDE_ASM names in this psyq file
            found_names = set()
            if (b, stem) in sym_to_addr:
                found_names.add(stem)
            for fm in re.finditer(r"INCLUDE_ASM\([^,]+,\s*([A-Za-z_]\w*)\s*\)", text):
                found_names.add(fm.group(1))
            for fm in re.finditer(
                r"(?:^|\n)(?:static\s+)?[A-Za-z_][\w\s\*]+?\b([A-Za-z_]\w*)\s*\([^;{}]*\)\s*\{",
                text,
            ):
                fn = fm.group(1)
                if fn not in C_KEYWORDS:
                    found_names.add(fn)

            for fn in found_names:
                psyq_by_bin_name[(b, fn)] = (lib, fname)
                if "INCLUDE_ASM" not in text:
                    matched_by_bin_name[(b, fn)] = (text.strip(), fname)
                if (b, fn) in sym_to_addr:
                    addr = sym_to_addr[(b, fn)]
                    psyq_by_bin_addr[(b, addr)] = (lib, fname)
                    if "INCLUDE_ASM" not in text:
                        matched_by_bin_addr[(b, addr)] = (text.strip(), fname)
                elif fn.startswith("func_"):
                    try:
                        addr = int(fn[5:], 16)
                        psyq_by_bin_addr[(b, addr)] = (lib, fname)
                        if "INCLUDE_ASM" not in text:
                            matched_by_bin_addr[(b, addr)] = (text.strip(), fname)
                    except ValueError:
                        pass

        # 4. Parse monolithic game C files (src/main/main.c, src/a00/a00.c, etc.)
        # Split cleanly by top-level function definitions using brace depth tracking.
        for fname in zf.namelist():
            gm = re.match(r"^src/([^/]+)/([^/]+)\.c$", fname)
            if not gm:
                continue
            folder = gm.group(1).lower()
            b = "SCUS" if folder == "boot" else folder.upper()
            text = zf.read(fname).decode("utf-8", errors="replace")
            lines = text.splitlines()
            i = 0
            n = len(lines)
            while i < n:
                line = lines[i]
                # Top-level function opening line (not indented, not a struct/comment/preproc)
                if (
                    line
                    and not line[0].isspace()
                    and not line.startswith(("#", "//", "/*", "*", "typedef", "extern", "struct", "union", "enum", "INCLUDE_ASM"))
                    and "(" in line
                    and not line.rstrip().endswith(";")
                ):
                    start = i
                    # Scan until opening brace '{'
                    j = i
                    header_buf = line
                    while j < n and "{" not in lines[j] and not lines[j].rstrip().endswith(";"):
                        j += 1
                        if j < n:
                            header_buf += "\n" + lines[j]
                    if j < n and "{" in lines[j]:
                        # Extract function name before first '('
                        nm = re.search(r"\b([A-Za-z_]\w*)\s*\(", header_buf)
                        if nm and nm.group(1) not in C_KEYWORDS:
                            fn_name = nm.group(1)
                            depth = 0
                            k = start
                            while k < n:
                                depth += lines[k].count("{") - lines[k].count("}")
                                if k >= j and depth == 0:
                                    break
                                k += 1
                            body = "\n".join(lines[start : k + 1])
                            matched_by_bin_name.setdefault((b, fn_name), (body, fname))
                            if fn_name.startswith("func_") and len(fn_name) == 13:
                                try:
                                    addr = int(fn_name[5:], 16)
                                    matched_by_bin_addr.setdefault((b, addr), (body, fname))
                                except ValueError:
                                    pass
                            elif (b, fn_name) in sym_to_addr:
                                matched_by_bin_addr.setdefault(
                                    (b, sym_to_addr[(b, fn_name)]), (body, fname)
                                )
                            i = k + 1
                            continue
                i += 1

    return psyq_by_bin_addr, psyq_by_bin_name, matched_by_bin_addr, matched_by_bin_name, headers


def parse_decomp_c_file(binary: str, path: str):
    """Parse decomp/<BIN>.c emitted by scripts/zword_decomp.py into function records."""
    funcs = []
    cur = None
    buf = []

    with open(path, "r", encoding="utf-8") as f:
        for raw_line in f:
            line = raw_line.rstrip("\n")
            m = FUNC_HDR_RE.match(line)
            if m:
                if cur is not None:
                    cur["zword_c"] = "\n".join(buf).strip()
                    funcs.append(cur)
                cur = {
                    "binary": binary,
                    "addr": int(m.group(1), 16),
                    "addr_hex": f"0x{m.group(1).lower()}",
                    "name": m.group(2),
                    "status": m.group(3),
                    "insns_exact": int(m.group(4)),
                    "insns_total": int(m.group(5)),
                    "insns_opaque": int(m.group(6)),
                }
                buf = []
            elif cur is not None:
                buf.append(line)

    if cur is not None:
        cur["zword_c"] = "\n".join(buf).strip()
        funcs.append(cur)

    return funcs


def extract_signature(code: str) -> str:
    for line in code.splitlines():
        s = line.strip()
        if not s or s.startswith("//") or s.startswith("/*"):
            continue
        if "(" in s and s.endswith("{"):
            return s[:-1].strip()
    return ""


def global_region(addr: int) -> str:
    if 0x1F800000 <= addr < 0x1F800400:
        return "scratchpad"
    if 0x1F801000 <= addr < 0x1F803000:
        return "hw_io"
    if 0x80000000 <= addr < 0x80200000:
        return "main_ram"
    return "other"


def analyze_body(code: str):
    """Extract called identifiers, global accesses (r/w), and pointer struct offsets (r/w)."""
    calls = collections.Counter()
    globals_acc = {}  # addr -> set('r'/'w')
    offsets_acc = {}  # (base_var, offset, width) -> set('r'/'w')

    lines = code.splitlines()
    # Skip first signature line when scanning calls
    body_started = False
    for line in lines:
        s = line.strip()
        if not body_started:
            if s.endswith("{"):
                body_started = True
            continue
        if not s or s.startswith("extern ") or s.startswith("//") or s.startswith("/*"):
            continue

        # Strip inline /* ... */ comments for cleaner parsing
        clean = re.sub(r"/\*.*?\*/", "", s)

        # Calls
        for cm in CALL_RE.finditer(clean):
            ident = cm.group(1)
            if ident not in C_KEYWORDS:
                calls[ident] += 1

        # Determine assignment split (ignore ==, !=, <=, >=)
        eq_match = re.search(r"(?<![=!<>])=(?!=)", clean)
        lhs = clean[: eq_match.start()] if eq_match else ""
        rhs = clean[eq_match.end() :] if eq_match else clean

        # Globals
        for gm in GLOBAL_RE.finditer(lhs):
            addr = int(gm.group(1), 16)
            globals_acc.setdefault(addr, set()).add("w")
        for gm in GLOBAL_RE.finditer(rhs):
            addr = int(gm.group(1), 16)
            globals_acc.setdefault(addr, set()).add("r")

        # Struct pointer offsets (focus on parameter/local pointer derefs, skip stack saves on mips_r29)
        for part, mode in ((lhs, "w"), (rhs, "r")):
            for dm in DEREF_RE.finditer(part):
                width_raw, base_var, sign, off_raw = dm.groups()
                if base_var == "mips_r29":
                    continue
                off = int(off_raw, 0)
                if sign == "-":
                    off = -off
                width = width_raw.replace("uint", "u").replace("int", "i").replace("_t", "")
                offsets_acc.setdefault((base_var, off, width), set()).add(mode)

    return calls, globals_acc, offsets_acc


def main():
    t0 = time.time()
    os.makedirs(os.path.dirname(DB_PATH), exist_ok=True)
    if os.path.exists(DB_PATH):
        os.remove(DB_PATH)

    print("Loading verified Psy-Q tags, matched C, and headers from 2Tombi2Decomp.zip...", flush=True)
    psyq_addr, psyq_name, matched_addr, matched_name, headers = load_matched_c_and_psyq()

    # Collect all decomp C files
    c_files = [
        ("SCUS", os.path.join(DECOMP_DIR, "SCUS.c")),
        ("MAIN", os.path.join(DECOMP_DIR, "MAIN.c")),
    ]
    ovl_dir = os.path.join(DECOMP_DIR, "overlays")
    for fn in sorted(os.listdir(ovl_dir)):
        if fn.endswith(".c"):
            c_files.append((fn[:-2].upper(), os.path.join(ovl_dir, fn)))

    all_funcs = []
    for binary, path in c_files:
        if os.path.isfile(path):
            all_funcs.extend(parse_decomp_c_file(binary, path))

    print(f"Parsed {len(all_funcs)} functions across {len(c_files)} binaries.", flush=True)

    conn = sqlite3.connect(DB_PATH)
    cur = conn.cursor()
    cur.executescript(
        """
        PRAGMA journal_mode = OFF;
        PRAGMA synchronous = OFF;
        PRAGMA temp_store = MEMORY;

        CREATE TABLE functions (
            id INTEGER PRIMARY KEY AUTOINCREMENT,
            binary TEXT NOT NULL,
            addr INTEGER NOT NULL,
            addr_hex TEXT NOT NULL,
            name TEXT NOT NULL,
            is_named INTEGER NOT NULL,
            status TEXT NOT NULL,
            insns_exact INTEGER NOT NULL,
            insns_total INTEGER NOT NULL,
            insns_opaque INTEGER NOT NULL,
            is_psyq INTEGER NOT NULL,
            psyq_lib TEXT,
            in_degree INTEGER NOT NULL DEFAULT 0,
            out_degree INTEGER NOT NULL DEFAULT 0,
            overlay_callers INTEGER NOT NULL DEFAULT 0,
            line_count INTEGER NOT NULL,
            signature TEXT NOT NULL,
            zword_c TEXT NOT NULL,
            matched_c TEXT,
            matched_source TEXT,
            UNIQUE(binary, addr)
        );

        CREATE TABLE calls (
            caller_id INTEGER NOT NULL REFERENCES functions(id),
            callee_id INTEGER NOT NULL REFERENCES functions(id),
            call_count INTEGER NOT NULL,
            PRIMARY KEY (caller_id, callee_id)
        );

        CREATE TABLE global_refs (
            func_id INTEGER NOT NULL REFERENCES functions(id),
            global_addr INTEGER NOT NULL,
            global_hex TEXT NOT NULL,
            region TEXT NOT NULL,
            access TEXT NOT NULL,
            PRIMARY KEY (func_id, global_addr)
        );

        CREATE TABLE struct_offsets (
            func_id INTEGER NOT NULL REFERENCES functions(id),
            base_var TEXT NOT NULL,
            offset INTEGER NOT NULL,
            offset_hex TEXT NOT NULL,
            width TEXT NOT NULL,
            access TEXT NOT NULL,
            PRIMARY KEY (func_id, base_var, offset, width)
        );

        CREATE TABLE headers (
            name TEXT PRIMARY KEY,
            content TEXT NOT NULL
        );

        CREATE INDEX idx_func_bin_addr ON functions(binary, addr);
        CREATE INDEX idx_func_name ON functions(name);
        CREATE INDEX idx_func_psyq ON functions(is_psyq, binary);
        CREATE INDEX idx_calls_caller ON calls(caller_id);
        CREATE INDEX idx_calls_callee ON calls(callee_id);
        CREATE INDEX idx_global_addr ON global_refs(global_addr);
        CREATE INDEX idx_global_region ON global_refs(region, global_addr);
        CREATE INDEX idx_offsets_off ON struct_offsets(offset);
        CREATE INDEX idx_offsets_func ON struct_offsets(func_id);
        """
    )

    # Insert headers
    cur.executemany(
        "INSERT INTO headers(name, content) VALUES (?, ?)",
        sorted(headers.items()),
    )

    # Insert functions and build lookup indexes
    by_bin_addr = {}  # (bin, addr) -> id
    by_bin_name = {}  # (bin, name) -> id

    func_rows = []
    for f in all_funcs:
        b, addr, name = f["binary"], f["addr"], f["name"]
        is_named = 0 if name.startswith("sub_") else 1

        psyq_info = psyq_addr.get((b, addr)) or psyq_name.get((b, name))
        is_psyq = 1 if psyq_info else 0
        psyq_lib = psyq_info[0] if psyq_info else None

        m_info = matched_addr.get((b, addr)) or matched_name.get((b, name))
        matched_c = m_info[0] if m_info else None
        matched_src = m_info[1] if m_info else (psyq_info[1] if psyq_info else None)

        sig = extract_signature(f["zword_c"])
        line_count = f["zword_c"].count("\n") + 1 if f["zword_c"] else 0

        cur.execute(
            """
            INSERT INTO functions (
                binary, addr, addr_hex, name, is_named, status,
                insns_exact, insns_total, insns_opaque,
                is_psyq, psyq_lib, line_count, signature,
                zword_c, matched_c, matched_source
            ) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)
            """,
            (
                b, addr, f["addr_hex"], name, is_named, f["status"],
                f["insns_exact"], f["insns_total"], f["insns_opaque"],
                is_psyq, psyq_lib, line_count, sig,
                f["zword_c"], matched_c, matched_src,
            ),
        )
        fid = cur.lastrowid
        by_bin_addr[(b, addr)] = fid
        by_bin_name[(b, name)] = fid
        func_rows.append((fid, b, addr, f["zword_c"]))

    # Extract call graph, global_refs, struct_offsets
    call_edges = []
    global_rows = []
    offset_rows = []

    def resolve_callee(caller_bin: str, ident: str):
        # 1. Direct sub_XXXXXXXX address
        if ident.startswith("sub_") and len(ident) == 12:
            try:
                caddr = int(ident[4:], 16)
            except ValueError:
                return None
            # Resolution order mirrors PS1 RAM residency
            if (caller_bin, caddr) in by_bin_addr:
                return by_bin_addr[(caller_bin, caddr)]
            if caller_bin != "SCUS":
                if ("GAME", caddr) in by_bin_addr:
                    return by_bin_addr[("GAME", caddr)]
                if ("MAIN", caddr) in by_bin_addr:
                    return by_bin_addr[("MAIN", caddr)]
            return None

        # 2. Named function
        if (caller_bin, ident) in by_bin_name:
            return by_bin_name[(caller_bin, ident)]
        if caller_bin != "SCUS":
            if ("GAME", ident) in by_bin_name:
                return by_bin_name[("GAME", ident)]
            if ("MAIN", ident) in by_bin_name:
                return by_bin_name[("MAIN", ident)]
        return None

    for fid, b, _addr, code in func_rows:
        calls, globs, offs = analyze_body(code)
        merged_calls = collections.Counter()
        for ident, cnt in calls.items():
            cid = resolve_callee(b, ident)
            if cid is not None and cid != fid:
                merged_calls[cid] += cnt
        for cid, cnt in merged_calls.items():
            call_edges.append((fid, cid, cnt))

        for gaddr, modes in globs.items():
            acc = "rw" if len(modes) == 2 else ("w" if "w" in modes else "r")
            global_rows.append((fid, gaddr, f"0x{gaddr:08x}", global_region(gaddr), acc))

        for (bvar, off, width), modes in offs.items():
            acc = "rw" if len(modes) == 2 else ("w" if "w" in modes else "r")
            ohex = f"-0x{-off:x}" if off < 0 else f"0x{off:x}"
            offset_rows.append((fid, bvar, off, ohex, width, acc))

    cur.executemany("INSERT INTO calls(caller_id, callee_id, call_count) VALUES (?, ?, ?)", call_edges)
    cur.executemany(
        "INSERT INTO global_refs(func_id, global_addr, global_hex, region, access) VALUES (?, ?, ?, ?, ?)",
        global_rows,
    )
    cur.executemany(
        "INSERT INTO struct_offsets(func_id, base_var, offset, offset_hex, width, access) VALUES (?, ?, ?, ?, ?, ?)",
        offset_rows,
    )

    # Precompute graph degrees & cross-overlay caller counts
    cur.executescript(
        """
        UPDATE functions
        SET out_degree = (SELECT COUNT(*) FROM calls WHERE caller_id = functions.id),
            in_degree  = (SELECT COUNT(*) FROM calls WHERE callee_id = functions.id);

        UPDATE functions
        SET overlay_callers = (
            SELECT COUNT(DISTINCT f2.binary)
            FROM calls c
            JOIN functions f2 ON f2.id = c.caller_id
            WHERE c.callee_id = functions.id
              AND f2.binary NOT IN ('MAIN', 'SCUS')
        )
        WHERE binary IN ('MAIN', 'GAME');

        CREATE VIRTUAL TABLE functions_fts USING fts5(
            name, binary, addr_hex, psyq_lib, zword_c, matched_c,
            content='functions', content_rowid='id'
        );
        INSERT INTO functions_fts(functions_fts) VALUES ('rebuild');
        """
    )

    conn.commit()

    stats = {
        "functions": cur.execute("SELECT COUNT(*) FROM functions").fetchone()[0],
        "named": cur.execute("SELECT COUNT(*) FROM functions WHERE is_named = 1").fetchone()[0],
        "psyq": cur.execute("SELECT COUNT(*) FROM functions WHERE is_psyq = 1").fetchone()[0],
        "matched_c": cur.execute("SELECT COUNT(*) FROM functions WHERE matched_c IS NOT NULL").fetchone()[0],
        "calls": cur.execute("SELECT COUNT(*) FROM calls").fetchone()[0],
        "global_refs": cur.execute("SELECT COUNT(*) FROM global_refs").fetchone()[0],
        "struct_offsets": cur.execute("SELECT COUNT(*) FROM struct_offsets").fetchone()[0],
        "headers": cur.execute("SELECT COUNT(*) FROM headers").fetchone()[0],
    }
    conn.close()

    size_mb = os.path.getsize(DB_PATH) / (1024 * 1024)
    print(
        f"Built {os.path.relpath(DB_PATH, ROOT)} ({size_mb:.1f} MB) in {time.time() - t0:.2f}s:\n"
        f"  functions={stats['functions']} (named={stats['named']}, psyq={stats['psyq']}, matched_c={stats['matched_c']})\n"
        f"  call_edges={stats['calls']} | global_refs={stats['global_refs']} | struct_offsets={stats['struct_offsets']} | headers={stats['headers']}"
    )


if __name__ == "__main__":
    main()
