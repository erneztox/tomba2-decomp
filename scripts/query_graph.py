#!/usr/bin/env python3
"""
scripts/query_graph.py

Fast CLI over .zword/tomba2_graph.db for querying Tomba! 2's full call graph,
data-flow (globals & scratchpad), struct offsets, Overlay <-> MAIN API,
subsystems, and Zword + byte-matched C code in a single command.
"""

import argparse
import os
import sqlite3
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DB_PATH = os.path.join(ROOT, ".zword", "tomba2_graph.db")


def connect():
    if not os.path.isfile(DB_PATH):
        sys.exit(f"Database not found: {DB_PATH}. Run: python3 scripts/build_graph_db.py")
    conn = sqlite3.connect(DB_PATH)
    conn.row_factory = sqlite3.Row
    return conn


def resolve_func(conn, target: str, binary: str | None):
    cur = conn.cursor()
    # Try hex address first
    if target.lower().startswith("0x"):
        addr = int(target, 16)
        if binary:
            row = cur.execute(
                "SELECT * FROM functions WHERE binary = ? AND addr = ?",
                (binary.upper(), addr),
            ).fetchone()
            if row:
                return row
        rows = cur.execute("SELECT * FROM functions WHERE addr = ? ORDER BY binary", (addr,)).fetchall()
        if len(rows) == 1:
            return rows[0]
        if len(rows) > 1:
            for r in rows:
                if r["binary"] == "MAIN":
                    return r
            return rows[0]

    # Exact name match
    if binary:
        row = cur.execute(
            "SELECT * FROM functions WHERE binary = ? AND name = ?",
            (binary.upper(), target),
        ).fetchone()
        if row:
            return row
    rows = cur.execute("SELECT * FROM functions WHERE name = ? ORDER BY binary", (target,)).fetchall()
    if rows:
        for r in rows:
            if r["binary"] == "MAIN":
                return r
        return rows[0]

    # Substring fallback
    q = f"%{target}%"
    if binary:
        rows = cur.execute(
            "SELECT * FROM functions WHERE binary = ? AND name LIKE ? ORDER BY in_degree DESC LIMIT 10",
            (binary.upper(), q),
        ).fetchall()
    else:
        rows = cur.execute(
            "SELECT * FROM functions WHERE name LIKE ? ORDER BY in_degree DESC LIMIT 10",
            (q,),
        ).fetchall()
    if len(rows) == 1:
        return rows[0]
    if rows:
        print(f"Ambiguous target '{target}'. Matches:")
        for r in rows:
            print(f"  [{r['binary']:4s}] {r['addr_hex']} {r['name']} (in={r['in_degree']}, out={r['out_degree']})")
        sys.exit(1)
    sys.exit(f"Function not found: {target}")


def cmd_overview(conn, args):
    cur = conn.cursor()
    print("=== 1. ENGINE VS PSY-Q BREAKDOWN ===")
    for r in cur.execute(
        """
        SELECT
            CASE WHEN binary IN ('SCUS', 'MAIN') THEN binary ELSE 'OVERLAYS (27)' END AS grp,
            COUNT(*) AS total,
            SUM(is_psyq) AS psyq,
            SUM(1 - is_psyq) AS game_code,
            SUM(CASE WHEN is_psyq = 0 AND is_named = 1 THEN 1 ELSE 0 END) AS named_game,
            SUM(CASE WHEN matched_c IS NOT NULL THEN 1 ELSE 0 END) AS has_matched_c
        FROM functions
        GROUP BY grp
        ORDER BY CASE grp WHEN 'MAIN' THEN 1 WHEN 'SCUS' THEN 2 ELSE 3 END
        """
    ):
        print(
            f"  {r['grp']:14s} total={r['total']:4d} | game_code={r['game_code']:4d} "
            f"(named={r['named_game']:4d}) | psyq={r['psyq']:3d} | matched_c={r['has_matched_c']:4d}"
        )

    print("\n=== 2. TOP MAIN.EXE ENGINE HUBS (NON-PSYQ, BY CALLERS) ===")
    for r in cur.execute(
        """
        SELECT addr_hex, name, in_degree, out_degree, overlay_callers, insns_total
        FROM functions
        WHERE binary = 'MAIN' AND is_psyq = 0
        ORDER BY in_degree DESC
        LIMIT 25
        """
    ):
        print(
            f"  {r['addr_hex']} {r['name']:44s} callers={r['in_degree']:4d} "
            f"ovls={r['overlay_callers']:2d} callees={r['out_degree']:2d} insns={r['insns_total']:4d}"
        )

    print("\n=== 3. TOP MAIN.EXE ORCHESTRATORS / DISPATCHERS (NON-PSYQ, BY OUT-DEGREE) ===")
    for r in cur.execute(
        """
        SELECT addr_hex, name, out_degree, in_degree, insns_total
        FROM functions
        WHERE binary = 'MAIN' AND is_psyq = 0
        ORDER BY out_degree DESC
        LIMIT 20
        """
    ):
        print(
            f"  {r['addr_hex']} {r['name']:44s} callees={r['out_degree']:3d} "
            f"callers={r['in_degree']:3d} insns={r['insns_total']:4d}"
        )

    print("\n=== 4. MOST SHARED SCRATCHPAD GLOBALS (0x1F800000..0x1F8003FF) ===")
    for r in cur.execute(
        """
        SELECT global_hex,
               COUNT(*) AS total_refs,
               SUM(CASE WHEN access IN ('w','rw') THEN 1 ELSE 0 END) AS writers,
               SUM(CASE WHEN access IN ('r','rw') THEN 1 ELSE 0 END) AS readers
        FROM global_refs
        WHERE region = 'scratchpad'
        GROUP BY global_addr
        ORDER BY total_refs DESC
        LIMIT 20
        """
    ):
        print(
            f"  {r['global_hex']}  funcs={r['total_refs']:4d}  writers={r['writers']:4d}  readers={r['readers']:4d}"
        )

    print("\n=== 5. MOST SHARED MAIN RAM GLOBALS (TOP 15) ===")
    for r in cur.execute(
        """
        SELECT global_hex,
               COUNT(*) AS total_refs,
               SUM(CASE WHEN access IN ('w','rw') THEN 1 ELSE 0 END) AS writers,
               SUM(CASE WHEN access IN ('r','rw') THEN 1 ELSE 0 END) AS readers
        FROM global_refs
        WHERE region = 'main_ram'
        GROUP BY global_addr
        ORDER BY total_refs DESC
        LIMIT 15
        """
    ):
        print(
            f"  {r['global_hex']}  funcs={r['total_refs']:4d}  writers={r['writers']:4d}  readers={r['readers']:4d}"
        )


def cmd_overlay_api(conn, args):
    cur = conn.cursor()
    where_psyq = "AND is_psyq = 0" if args.no_psyq else ""
    rows = cur.execute(
        f"""
        SELECT binary, addr_hex, name, is_psyq, psyq_lib, overlay_callers, in_degree, out_degree
        FROM functions
        WHERE binary IN ('MAIN', 'GAME') AND overlay_callers > 0 {where_psyq}
        ORDER BY overlay_callers DESC, in_degree DESC
        LIMIT ?
        """,
        (args.top,),
    ).fetchall()
    print(f"=== OVERLAY -> ENGINE API (top {len(rows)} functions called across overlays) ===")
    for r in rows:
        tag = f"[PSYQ:{r['psyq_lib']}]" if r["is_psyq"] else "[ENGINE]"
        print(
            f"  {r['addr_hex']} {r['name']:44s} ovls={r['overlay_callers']:2d}/27 "
            f"total_callers={r['in_degree']:4d} {tag}"
        )


def cmd_tree(conn, args):
    root = resolve_func(conn, args.target, args.bin)
    cur = conn.cursor()
    seen_depth = {}

    def walk(fid, depth, prefix, is_last, path_set):
        f = cur.execute("SELECT * FROM functions WHERE id = ?", (fid,)).fetchone()
        tag = f" [PSYQ:{f['psyq_lib']}]" if f["is_psyq"] else ""
        branch = "" if depth == 0 else ("└── " if is_last else "├── ")
        cycle = " (cycle)" if fid in path_set else ""
        repeated = " (already shown)" if (fid in seen_depth and fid not in path_set and depth > 0) else ""
        print(
            f"{prefix}{branch}[{f['binary']}] {f['addr_hex']} {f['name']}"
            f" (in={f['in_degree']}, out={f['out_degree']}){tag}{cycle}{repeated}"
        )
        if cycle or repeated or depth >= args.depth:
            return
        if args.no_psyq and f["is_psyq"] and depth > 0:
            return
        seen_depth[fid] = depth

        if args.reverse:
            children = cur.execute(
                """
                SELECT f.id FROM calls c JOIN functions f ON f.id = c.caller_id
                WHERE c.callee_id = ?
                ORDER BY f.is_psyq ASC, f.in_degree DESC, f.addr ASC
                LIMIT ?
                """,
                (fid, args.max_branch),
            ).fetchall()
        else:
            children = cur.execute(
                """
                SELECT f.id FROM calls c JOIN functions f ON f.id = c.callee_id
                WHERE c.caller_id = ?
                ORDER BY f.is_psyq ASC, f.addr ASC
                LIMIT ?
                """,
                (fid, args.max_branch),
            ).fetchall()

        if args.no_psyq:
            filtered = []
            for ch in children:
                cf = cur.execute("SELECT is_psyq FROM functions WHERE id = ?", (ch["id"],)).fetchone()
                if not cf["is_psyq"]:
                    filtered.append(ch)
            children = filtered

        next_prefix = prefix + ("" if depth == 0 else ("    " if is_last else "│   "))
        new_path = path_set | {fid}
        for idx, ch in enumerate(children):
            walk(ch["id"], depth + 1, next_prefix, idx == len(children) - 1, new_path)

    walk(root["id"], 0, "", True, set())


def cmd_subgraph(conn, args):
    root = resolve_func(conn, args.target, args.bin)
    cur = conn.cursor()
    psyq_filter = "AND f.is_psyq = 0" if args.no_psyq else ""
    rows = cur.execute(
        f"""
        WITH RECURSIVE reach(id, depth) AS (
            SELECT ?, 0
            UNION
            SELECT c.callee_id, r.depth + 1
            FROM reach r
            JOIN calls c ON c.caller_id = r.id
            JOIN functions f ON f.id = c.callee_id
            WHERE r.depth < ? {psyq_filter}
        )
        SELECT f.*, MIN(r.depth) AS min_depth
        FROM reach r
        JOIN functions f ON f.id = r.id
        GROUP BY f.id
        ORDER BY min_depth ASC, f.addr ASC
        LIMIT ?
        """,
        (root["id"], args.depth, args.limit),
    ).fetchall()

    print(
        f"=== SUBGRAPH from [{root['binary']}] {root['addr_hex']} {root['name']} "
        f"(depth<={args.depth}, nodes={len(rows)}) ==="
    )
    ids = [r["id"] for r in rows]
    for r in rows:
        tag = f" [PSYQ:{r['psyq_lib']}]" if r["is_psyq"] else ""
        print(
            f"  d={r['min_depth']} [{r['binary']:4s}] {r['addr_hex']} {r['name']:42s} "
            f"insns={r['insns_total']:4d} in={r['in_degree']:3d} out={r['out_degree']:2d}{tag}"
        )

    if ids:
        ph = ",".join("?" for _ in ids)
        globs = cur.execute(
            f"""
            SELECT global_hex, region,
                   SUM(CASE WHEN access IN ('w','rw') THEN 1 ELSE 0 END) AS w,
                   SUM(CASE WHEN access IN ('r','rw') THEN 1 ELSE 0 END) AS r
            FROM global_refs
            WHERE func_id IN ({ph})
            GROUP BY global_addr
            ORDER BY (w + r) DESC
            LIMIT 25
            """,
            ids,
        ).fetchall()
        print("\n--- Shared Globals in Subgraph (top 25) ---")
        for g in globs:
            print(f"  {g['global_hex']} ({g['region']:10s}) writers={g['w']:2d} readers={g['r']:2d}")

    if args.code != "none":
        print("\n--- CODE ---")
        for r in rows:
            print(f"\n/* === d={r['min_depth']} [{r['binary']}] {r['addr_hex']} {r['name']} === */")
            if args.code in ("matched", "both") and r["matched_c"]:
                print(f"// [2Tombi2Decomp matched C: {r['matched_source']}]")
                print(r["matched_c"])
            if args.code == "zword" or (args.code == "matched" and not r["matched_c"]) or args.code == "both":
                print("// [Zword C]")
                print(r["zword_c"])


def cmd_func(conn, args):
    f = resolve_func(conn, args.target, args.bin)
    cur = conn.cursor()
    tag = f"PSYQ:{f['psyq_lib']}" if f["is_psyq"] else "GAME_CODE"
    print(
        f"[{f['binary']}] {f['addr_hex']} {f['name']} | {tag} | status={f['status']} "
        f"| insns={f['insns_exact']}/{f['insns_total']} (opaque={f['insns_opaque']}) "
        f"| in={f['in_degree']} out={f['out_degree']} ovl_callers={f['overlay_callers']}"
    )
    if f["matched_source"]:
        print(f"Matched source: {f['matched_source']}")

    callers = cur.execute(
        "SELECT f.binary, f.addr_hex, f.name, c.call_count FROM calls c JOIN functions f ON f.id = c.caller_id WHERE c.callee_id = ? ORDER BY f.binary, f.addr",
        (f["id"],),
    ).fetchall()
    print(f"\nCallers ({len(callers)}):")
    for c in callers[:30]:
        print(f"  <- [{c['binary']:4s}] {c['addr_hex']} {c['name']} (x{c['call_count']})")
    if len(callers) > 30:
        print(f"  ... ({len(callers) - 30} more)")

    callees = cur.execute(
        "SELECT f.binary, f.addr_hex, f.name, f.is_psyq, f.psyq_lib, c.call_count FROM calls c JOIN functions f ON f.id = c.callee_id WHERE c.caller_id = ? ORDER BY f.addr",
        (f["id"],),
    ).fetchall()
    print(f"\nCallees ({len(callees)}):")
    for c in callees:
        t = f" [PSYQ:{c['psyq_lib']}]" if c["is_psyq"] else ""
        print(f"  -> [{c['binary']:4s}] {c['addr_hex']} {c['name']} (x{c['call_count']}){t}")

    globs = cur.execute(
        "SELECT global_hex, region, access FROM global_refs WHERE func_id = ? ORDER BY global_addr",
        (f["id"],),
    ).fetchall()
    if globs:
        print(f"\nGlobals ({len(globs)}): " + ", ".join(f"{g['global_hex']}({g['access']})" for g in globs[:25]))

    offs = cur.execute(
        "SELECT base_var, offset_hex, width, access FROM struct_offsets WHERE func_id = ? ORDER BY base_var, offset",
        (f["id"],),
    ).fetchall()
    if offs:
        print(f"Struct offsets ({len(offs)}): " + ", ".join(f"{o['base_var']}+{o['offset_hex']}:{o['width']}({o['access']})" for o in offs[:25]))

    if args.code in ("matched", "both") and f["matched_c"]:
        print("\n=== MATCHED C (2Tombi2Decomp) ===")
        print(f["matched_c"])
    if args.code in ("zword", "both") or (args.code == "matched" and not f["matched_c"]):
        print("\n=== ZWORD C ===")
        print(f["zword_c"])


def cmd_global(conn, args):
    addr = int(args.addr, 16)
    cur = conn.cursor()
    rows = cur.execute(
        """
        SELECT f.binary, f.addr_hex, f.name, g.access, f.is_psyq
        FROM global_refs g
        JOIN functions f ON f.id = g.func_id
        WHERE g.global_addr = ?
        ORDER BY CASE g.access WHEN 'w' THEN 1 WHEN 'rw' THEN 2 ELSE 3 END, f.binary, f.addr
        """,
        (addr,),
    ).fetchall()
    print(f"=== GLOBAL 0x{addr:08x} ({len(rows)} referencing functions) ===")
    for r in rows[: args.limit]:
        t = " [PSYQ]" if r["is_psyq"] else ""
        print(f"  [{r['access']:2s}] [{r['binary']:4s}] {r['addr_hex']} {r['name']}{t}")
    if len(rows) > args.limit:
        print(f"  ... ({len(rows) - args.limit} more)")


def cmd_offsets(conn, args):
    cur = conn.cursor()
    where_bin = "AND f.binary = ?" if args.bin else ""
    params = [f"%{args.pattern}%"]
    if args.bin:
        params.append(args.bin.upper())
    if args.reg:
        where_reg = "AND s.base_var = ?"
        params.append(args.reg)
    else:
        where_reg = ""
    rows = cur.execute(
        f"""
        SELECT s.offset, s.offset_hex, s.width,
               COUNT(DISTINCT s.func_id) AS funcs,
               SUM(CASE WHEN s.access IN ('w','rw') THEN 1 ELSE 0 END) AS writes,
               SUM(CASE WHEN s.access IN ('r','rw') THEN 1 ELSE 0 END) AS reads
        FROM struct_offsets s
        JOIN functions f ON f.id = s.func_id
        WHERE f.name LIKE ? {where_bin} {where_reg}
        GROUP BY s.offset, s.width
        ORDER BY s.offset ASC
        """,
        params,
    ).fetchall()
    print(f"=== STRUCT OFFSETS for functions matching '{args.pattern}' (reg={args.reg or 'any'}) ===")
    for r in rows:
        print(
            f"  +{r['offset_hex']:6s} ({r['width']:3s})  funcs={r['funcs']:3d}  writes={r['writes']:3d}  reads={r['reads']:3d}"
        )


def cmd_search(conn, args):
    cur = conn.cursor()
    where = []
    params = [args.query]
    if args.bin:
        where.append("f.binary = ?")
        params.append(args.bin.upper())
    if args.no_psyq:
        where.append("f.is_psyq = 0")
    extra = (" AND " + " AND ".join(where)) if where else ""
    params.append(args.limit)
    rows = cur.execute(
        f"""
        SELECT f.binary, f.addr_hex, f.name, f.in_degree, f.out_degree, f.is_psyq, f.psyq_lib
        FROM functions_fts fts
        JOIN functions f ON f.id = fts.rowid
        WHERE functions_fts MATCH ? {extra}
        ORDER BY f.in_degree DESC
        LIMIT ?
        """,
        params,
    ).fetchall()
    print(f"=== FTS SEARCH '{args.query}' ({len(rows)} shown) ===")
    for r in rows:
        t = f" [PSYQ:{r['psyq_lib']}]" if r["is_psyq"] else ""
        print(f"  [{r['binary']:4s}] {r['addr_hex']} {r['name']:44s} in={r['in_degree']:4d} out={r['out_degree']:2d}{t}")


def cmd_header(conn, args):
    cur = conn.cursor()
    if not args.name:
        for r in cur.execute("SELECT name, LENGTH(content) AS sz FROM headers ORDER BY name"):
            print(f"  {r['name']} ({r['sz']} bytes)")
        return
    row = cur.execute("SELECT name, content FROM headers WHERE name LIKE ? LIMIT 1", (f"%{args.name}%",)).fetchone()
    if not row:
        sys.exit(f"Header not found: {args.name}")
    print(f"=== {row['name']} ===")
    print(row["content"])


def cmd_sql(conn, args):
    cur = conn.cursor()
    rows = cur.execute(args.query).fetchall()
    if not rows:
        print("(0 rows)")
        return
    cols = rows[0].keys()
    print("\t".join(cols))
    for r in rows:
        print("\t".join(str(r[c]) for c in cols))


def main():
    p = argparse.ArgumentParser(description="Query Tomba! 2 SQLite engine graph")
    sub = p.add_subparsers(dest="cmd", required=True)

    sub.add_parser("overview", help="Engine architecture X-ray")

    oa = sub.add_parser("overlay-api", help="MAIN/GAME functions called by overlays")
    oa.add_argument("--top", type=int, default=50)
    oa.add_argument("--no-psyq", action="store_true")

    tr = sub.add_parser("tree", help="Recursive call tree")
    tr.add_argument("target")
    tr.add_argument("--bin", default=None)
    tr.add_argument("--depth", type=int, default=3)
    tr.add_argument("--max-branch", type=int, default=25)
    tr.add_argument("--no-psyq", action="store_true")
    tr.add_argument("--reverse", action="store_true")

    sg = sub.add_parser("subgraph", help="Dump reachable subsystem + shared globals + code")
    sg.add_argument("target")
    sg.add_argument("--bin", default=None)
    sg.add_argument("--depth", type=int, default=2)
    sg.add_argument("--limit", type=int, default=40)
    sg.add_argument("--no-psyq", action="store_true")
    sg.add_argument("--code", choices=["none", "zword", "matched", "both"], default="none")

    fn = sub.add_parser("func", help="Inspect one function in detail")
    fn.add_argument("target")
    fn.add_argument("--bin", default=None)
    fn.add_argument("--code", choices=["zword", "matched", "both"], default="matched")

    gl = sub.add_parser("global", help="All readers/writers of a global address")
    gl.add_argument("addr")
    gl.add_argument("--limit", type=int, default=60)

    of = sub.add_parser("offsets", help="Struct offset census across matching functions")
    of.add_argument("pattern")
    of.add_argument("--bin", default=None)
    of.add_argument("--reg", default="mips_r4")

    se = sub.add_parser("search", help="Full-text search (FTS5)")
    se.add_argument("query")
    se.add_argument("--bin", default=None)
    se.add_argument("--no-psyq", action="store_true")
    se.add_argument("--limit", type=int, default=30)

    hd = sub.add_parser("header", help="List or print verified C headers from 2Tombi2Decomp")
    hd.add_argument("name", nargs="?", default=None)

    sq = sub.add_parser("sql", help="Run raw SQL query")
    sq.add_argument("query")

    args = p.parse_args()
    conn = connect()
    {
        "overview": cmd_overview,
        "overlay-api": cmd_overlay_api,
        "tree": cmd_tree,
        "subgraph": cmd_subgraph,
        "func": cmd_func,
        "global": cmd_global,
        "offsets": cmd_offsets,
        "search": cmd_search,
        "header": cmd_header,
        "sql": cmd_sql,
    }[args.cmd](conn, args)


if __name__ == "__main__":
    main()
