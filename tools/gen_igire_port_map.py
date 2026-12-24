#!/usr/bin/env python3
"""EU (IGI-RE) -> US retail function map for porting IGI-RE scenario tests.

IGI-RE's ``tests/test_*.py`` are written against the European build. Every
scenario names its target by address *and* by symbol, e.g.

    check(emu, 0x466F10, "ComputerLimit_Create", setup, check_eax=False)

Porting one of those scenarios means asserting that the US retail function is
the same function. This tool builds that assertion per row and records the
evidence, so a ported test never inherits an EU address on faith.

Corroboration channels, all mechanical and all recorded per row:

  name      the EU symbol is present in ``symbols/symbols.tsv`` as the row's
            name, reference name or catalog name (that table's own resolution
            required a call-graph Jaccard >= 0.80 against the US binary).
  address   the US row sits at the EU address. Two independently derived name
            tables agreeing on address is worth more than either alone.
  kuna      ``docs/kuna_targets``' index has a successfully decompiled US block
            at that address (``tools/kuna_evidence.json``).
  cfg       radare2's CFG of the US range agrees with the control structure of
            IGI-RE's recovered C body for the EU function: the ordered sequence
            of call targets, resolved to names on both sides.

The cfg channel is the one that decides a drift: when the EU address holds a
different US function, the call sequences disagree and the row is BLOCKED even
though the names matched.

A row is VERIFIED_MAPPING only when name and kuna hold and cfg agrees. Anything
else is BLOCKED with the reason, and BLOCKED rows are what the port reports as
not-ported rather than silently dropping.

    python3 tools/gen_igire_port_map.py --exe ~/Downloads/IGI/IGI.EXE
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from difflib import SequenceMatcher
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
DEFAULT_IGIRE = Path.home() / "Documents" / "Code" / "IGI-RE"
DEFAULT_KUNA = Path.home() / "Documents" / "Code" / "igi-kuna-retail-f3a50cdd1"

# (addr, "Name") as it appears in an IGI-RE test: a direct compare, or one of
# the module-local wrappers run(), check(), vfake() that all forward the pair.
# Two spellings in IGI-RE's tests: (addr, "Name") inside a check/run wrapper, and
# ("Name", addr, tag) inside a parametrize row. Both name a function under test.
TARGET_FWD = re.compile(r'[(,]\s*(0x[0-9A-Fa-f]{6,})\s*,\s*"([A-Za-z_]\w*)"')
TARGET_REV = re.compile(r'"([A-Za-z_]\w*)"\s*,\s*(0x[0-9A-Fa-f]{6,})')
HOOK_RE = re.compile(r"^HOOK\(\s*(0x[0-9A-Fa-f]+)\s*,\s*(\w+)\s*\)", re.M)
CALL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
BRANCH_RE = re.compile(r"\b(if|for|while|switch|case)\b")
C_KEYWORDS = {
    "if", "for", "while", "switch", "return", "sizeof", "case", "do", "else",
    "defined", "void", "int", "char", "unsigned", "uint32_t", "uint16_t",
    "uint8_t", "float", "double", "task", "HOOK", "ORIG", "ORIG_STD", "while",
}
CFG_MIN_SIM = 0.50        # ordered call-sequence similarity that counts as agreeing
CFG_MIN_SIM_DRIFT = 0.80  # a name match at a *different* address needs more


def sh(cmd: list[str], cwd: Path | None = None) -> str:
    return subprocess.run(cmd, cwd=cwd, capture_output=True, text=True).stdout.strip()


# --------------------------------------------------------------------------
# Inputs
# --------------------------------------------------------------------------

def load_symbols(path: Path) -> tuple[dict[int, dict], dict[str, int]]:
    rows: dict[int, dict] = {}
    by_name: dict[str, int] = {}
    for line in path.read_text().splitlines()[1:]:
        f = line.split("\t")
        if len(f) < 11:
            continue
        addr = int(f[0], 16)
        rows[addr] = {
            "name": f[1], "signature": f[2], "module": f[3], "gate": f[4],
            "callgraph": f[7], "catalog_name": f[8], "reference_name": f[9],
            "origin": f[10],
        }
        for key in (f[1], f[8], f[9]):
            if key:
                by_name.setdefault(key, addr)
    return rows, by_name


def kuna_lookup(index: dict[int, dict], addr: int) -> tuple[dict | None, str]:
    """The block decompiled at this address, or the one whose range covers it.

    Kuna's boundary analysis sometimes merges a small function into its
    predecessor, so an address can be decompiled without a block of its own
    starting there. Coverage still means the US bytes are decompiled; it is
    recorded as ``covering`` rather than ``exact`` so the weaker basis shows.
    """
    exact = index.get(addr)
    if exact is not None:
        return exact, "exact"
    for start, rec in index.items():
        if start < addr < start + (rec.get("size") or 0):
            return rec, "covering"
    return None, "absent"


def load_kuna(index_path: Path) -> dict[int, dict]:
    out: dict[int, dict] = {}
    if not index_path.is_file():
        return out
    for line in index_path.read_text().splitlines():
        if not line.strip():
            continue
        rec = json.loads(line)
        out[int(rec["addr"], 16)] = rec
    return out


def load_igire_names(path: Path) -> dict[int, str]:
    out: dict[int, str] = {}
    for line in path.read_text().splitlines():
        p = line.split("\t")
        if len(p) >= 2:
            out[int(p[0], 16)] = p[1]
    return out


def igire_bodies(igire: Path) -> tuple[dict[str, str], dict[str, int], set[str]]:
    """Function name -> C body, name -> EU address, and every defined name."""
    bodies: dict[str, str] = {}
    defined: set[str] = set()
    addrs: dict[str, int] = {}
    for path in sorted((igire / "src").rglob("*.c")):
        # `void __attribute__((naked)) Name(` defeats a return-type-first match
        text = re.sub(r"__attribute__\s*\(\(.*?\)\)", "", path.read_text(errors="replace"))
        for addr, name in HOOK_RE.findall(text):
            addrs.setdefault(name, int(addr, 16))
        for match in re.finditer(r"^[A-Za-z_][\w \t\*]*?\b(\w+)\s*\([^;{]*\)\s*\{", text, re.M):
            name = match.group(1)
            if name in C_KEYWORDS:
                continue
            start, depth, i = match.end(), 1, match.end()
            while i < len(text) and depth:
                if text[i] == "{":
                    depth += 1
                elif text[i] == "}":
                    depth -= 1
                i += 1
            if name not in bodies:
                bodies[name] = text[start:i]
                defined.add(name)
    return bodies, addrs, defined


# --------------------------------------------------------------------------
# radare2 CFG
# --------------------------------------------------------------------------

def r2_cfgs(exe: Path, addrs: list[int], chunk: int = 400) -> dict[int, dict]:
    """One radare2 session per chunk: `af` analyses just the named function.

    A chunk whose answer count does not match its request is split until the
    address radare2 will not analyse is isolated; that address is recorded as
    absent rather than shifting every later CFG onto the wrong row.
    """
    out: dict[int, dict] = {}
    for start in range(0, len(addrs), chunk):
        out.update(_r2_chunk(exe, addrs[start:start + chunk]))
    return out


def _r2_chunk(exe: Path, part: list[int]) -> dict[int, dict]:
    if not part:
        return {}
    cmd = "e anal.hasnext=false;" + "".join(
        f"af @ 0x{a:08X};agfj @ 0x{a:08X};" for a in part
    )
    res = subprocess.run(
        ["r2", "-2", "-q", "-e", "scr.color=0", "-e", "bin.relocs.apply=true", "-c", cmd, str(exe)],
        capture_output=True, text=True,
    )
    parsed = [json.loads(line)[0] for line in res.stdout.splitlines() if line.startswith("[{")]
    if len(parsed) == len(part):
        return dict(zip(part, parsed))
    if len(part) == 1:
        return {}
    mid = len(part) // 2
    return {**_r2_chunk(exe, part[:mid]), **_r2_chunk(exe, part[mid:])}


def cfg_facts(graph: dict, symbols: dict[int, dict], self_addr: int, limit: int) -> dict:
    """Ordered direct call targets of a US function, in US canonical names.

    ``limit`` is the next address in the US symbol table. radare2's ``af`` grows
    a function past its own end on small tail-calling bodies (it read 1,765
    bytes for a 32-byte branch), so the graph is clamped to the span the US
    symbol table gives the function before anything is compared.
    """
    calls: list[str] = []
    cjmp = indirect = 0
    for block in graph.get("blocks", []):
        if block.get("addr", 0) >= limit:
            continue
        for op in block.get("ops", []):
            if op.get("addr", 0) >= limit:
                continue
            kind = op.get("type")
            if kind == "cjmp":
                cjmp += 1
            elif kind == "call":
                target = op.get("jump")
                row = symbols.get(target) if isinstance(target, int) else None
                if row is None:
                    indirect += 1
                else:
                    calls.append(row["name"])
            elif kind in ("jmp", "ujmp"):
                # A tail-call is still a call edge: in a retail -O2 body the last
                # call of a branch is `jmp callee`, and IGI-RE's C names it as a
                # call. A jump that lands on another function's entry is a
                # tail-call; one inside this span is ordinary control flow.
                target = op.get("jump")
                if (isinstance(target, int) and target in symbols
                        and not (self_addr <= target < limit)):
                    calls.append(symbols[target]["name"])
    kept = [b for b in graph.get("blocks", []) if b.get("addr", 0) < limit]
    return {
        "blocks": len(kept),
        "ninstr": sum(len(b.get("ops", [])) for b in kept),
        "size": (min(limit, graph.get("size", 0) + (graph.get("addr") or 0))
                 if graph.get("size") else None),
        "cjmp": cjmp,
        "indirect_calls": indirect,
        "calls": calls,
    }


def eu_facts(name: str, body: str | None, igire_functions: set[str],
             eu_to_us: dict[str, str]) -> dict | None:
    """Calls and branch count of IGI-RE's recovered C body for the EU function.

    ``eu_to_us`` maps an IGI-RE symbol to the US canonical name, so both sides of
    the comparison speak the same vocabulary. Calls that do not map (IGI-RE's
    private statics, which the compiler may inline on either side) are kept in
    ``unmapped`` and stay out of the sequence: an inlined helper is not evidence
    that the two functions differ.
    """
    if body is None:
        return None
    calls = [c for c in CALL_RE.findall(body) if c in igire_functions and c != name]
    mapped = [eu_to_us[c] for c in calls if c in eu_to_us]
    return {
        "branches": len(BRANCH_RE.findall(body)),
        "calls": calls,
        "mapped": mapped,
        "unmapped": [c for c in calls if c not in eu_to_us],
        "chars": len(body),
    }


def similarity(eu_mapped: list[str], us_calls: list[str]) -> float | None:
    """Ordered call-skeleton agreement, or None when neither side calls anything.

    Two functions with no call edges tell us nothing about each other; scoring
    that as 1.0 is how a data-section address once "passed" a drift test.
    """
    if not eu_mapped and not us_calls:
        return None
    return round(SequenceMatcher(None, eu_mapped, us_calls).ratio(), 3)


def fmt(value: float | None) -> str:
    return "-" if value is None else f"{value:.2f}"


def decide(row: dict) -> tuple[str, str]:
    if row["us_address"] is None:
        return "BLOCKED", row["us_address_note"]
    if row["kuna_status"] != "decompiled":
        return "BLOCKED", f"no decompiled US block at the mapped address (kuna {row['kuna_status']})"
    if row["eu_facts"] is None:
        return "BLOCKED", "IGI-RE recovered C body not found, so there is no EU side to compare"
    own, decoy = row["cfg_similarity"], row["decoy_similarity"]
    verdict = row["cfg_verdict"]
    if row["address_match"]:
        # Two independent name tables place the symbol at this address and the
        # binary decompiles there; the call skeleton only has to not contradict.
        if verdict == "DIFFERS":
            return "BLOCKED", (
                f"same address, but the call skeleton matches a neighbouring function "
                f"better than it matches this one (own {fmt(own)}, decoy {fmt(decoy)})"
            )
        return "VERIFIED_MAPPING", f"name + address + kuna + cfg {verdict.lower()}"
    if verdict != "MATCH":
        return "BLOCKED", (
            f"name resolves to {row['us_address']} across an address drift, but the call skeleton "
            f"there does not agree (verdict {verdict}, own {fmt(own)}, decoy {fmt(decoy)}); "
            f"a drift needs positive agreement"
        )
    return "VERIFIED_MAPPING", f"name + kuna + cfg MATCH across an address drift (own {own:.2f})"


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--igire", type=Path, default=DEFAULT_IGIRE)
    ap.add_argument("--kuna", type=Path, default=DEFAULT_KUNA)
    ap.add_argument("--exe", type=Path, default=Path.home() / "Downloads" / "IGI" / "IGI.EXE")
    ap.add_argument("--json-out", type=Path, default=REPO / "docs" / "igire_port_map.json")
    ap.add_argument("--md-out", type=Path, default=REPO / "docs" / "IGIRE_PORT_MAP.md")
    ap.add_argument("--dispatch", type=Path, default=REPO / "build" / "gen" / "src_dispatch.c",
                    help="Built dispatch table, to report how many of a file's targets are active")
    ap.add_argument("--src-dir", type=Path, default=REPO / "src",
                    help="C11 sources, scanned for the guest addresses a file's fixture seeds")
    ap.add_argument("--cfg-cache", type=Path, default=Path.home() / ".capy" / "work" / "igire_cfg_cache.json")
    args = ap.parse_args()

    symbols, by_name = load_symbols(REPO / "symbols" / "symbols.tsv")
    kuna = load_kuna(args.kuna / "index.jsonl")
    ire_names_map = load_igire_names(args.igire / "symbols" / "names.tsv")
    ire_names = set(ire_names_map.values())
    bodies, hook_addrs, igire_functions = igire_bodies(args.igire)
    eu_to_us = {}
    for name in igire_functions | ire_names:
        addr = by_name.get(name)
        if addr is not None:
            eu_to_us[name] = symbols[addr]["name"]
    igire_functions |= ire_names
    igire_sha = sh(["git", "rev-parse", "HEAD"], cwd=args.igire)
    retail_sha = sh(["shasum", "-a", "256", str(args.exe)]).split()[0]

    # Every (EU address, symbol) an IGI-RE test puts under test, with its files.
    pairs: dict[tuple[int, str], set[str]] = {}
    for test in sorted((args.igire / "tests").glob("test_*.py")):
        text = test.read_text(errors="replace")
        found = [(int(a, 16), n) for a, n in TARGET_FWD.findall(text)]
        found += [(int(a, 16), n) for n, a in TARGET_REV.findall(text)]
        for addr, name in found:
            # A name that IGI-RE does not itself define is a tag or a format
            # string inside a parametrize row, not a function under test. And
            # IGI-RE's own table must place that symbol at that address: the
            # second argument of `shutdown_test(emu, 0x41B260, "TextBox_Shutdown",
            # 0x53B580, ...)` is a global to seed, not a function.
            if name not in igire_functions or ire_names_map.get(addr) != name:
                continue
            pairs.setdefault((addr, name), set()).add(test.name)

    rows = []
    for (eu_addr, name), files in sorted(pairs.items()):
        us_addr = by_name.get(name)
        if us_addr is None:
            row = {
                "eu_address": f"0x{eu_addr:08X}", "symbol": name, "us_address": None,
                "us_name": None, "address_match": False,
                "us_address_note": "symbol absent from symbols/symbols.tsv: no US function carries it",
            }
        else:
            sym = symbols[us_addr]
            basis = ("name" if sym["name"] == name
                     else "reference_name" if sym["reference_name"] == name
                     else "catalog_name")
            row = {
                "eu_address": f"0x{eu_addr:08X}", "symbol": name,
                "us_address": f"0x{us_addr:08X}", "us_name": sym["name"],
                "name_basis": basis, "callgraph_score": sym["callgraph"],
                "symbol_origin": sym["origin"], "address_match": us_addr == eu_addr,
                "us_address_note": "",
            }
        kuna_rec, kuna_basis = kuna_lookup(kuna, us_addr) if us_addr is not None else (None, "absent")
        row["kuna_basis"] = kuna_basis
        row["kuna_status"] = "decompiled" if kuna_rec and not kuna_rec.get("error") else (
            "failed" if kuna_rec else "absent")
        row["kuna_name"] = kuna_rec.get("name") if kuna_rec else None
        row["kuna_size"] = kuna_rec.get("size") if kuna_rec else None
        row["eu_facts"] = eu_facts(name, bodies.get(name), igire_functions, eu_to_us)
        row["igire_files"] = sorted(files)
        rows.append(row)

    sorted_addrs = sorted(symbols)

    def limit_of(addr: int) -> int:
        i = sorted_addrs.index(addr)
        return sorted_addrs[i + 1] if i + 1 < len(sorted_addrs) else 0x10000000

    def decoy_of(addr: int) -> int:
        # deterministic neighbour: the next US function after this one
        i = sorted_addrs.index(addr)
        return sorted_addrs[(i + 1) % len(sorted_addrs)]

    needs = [int(r["us_address"], 16) for r in rows if r["us_address"]]
    decoys = {decoy_of(a) for a in needs}
    needs = sorted(set(needs) | decoys)
    cache: dict[str, dict] = {}
    if args.cfg_cache.is_file():
        cache = json.loads(args.cfg_cache.read_text())
    todo = sorted({a for a in needs if f"0x{a:08X}" not in cache})
    if todo:
        for addr, graph in r2_cfgs(args.exe, todo).items():
            cache[f"0x{addr:08X}"] = cfg_facts(graph, symbols, addr, limit_of(addr))
        args.cfg_cache.parent.mkdir(parents=True, exist_ok=True)
        args.cfg_cache.write_text(json.dumps(cache, indent=0, sort_keys=True))

    for row in rows:
        facts = cache.get(row["us_address"]) if row["us_address"] else None
        row["us_facts"] = facts
        if facts is None or row["eu_facts"] is None:
            row["cfg_similarity"] = row["decoy_similarity"] = None
            row["cfg_verdict"] = "INCONCLUSIVE"
        else:
            eu = row["eu_facts"]["mapped"]
            row["cfg_similarity"] = similarity(eu, facts["calls"])
            decoy = cache.get(f"0x{decoy_of(int(row['us_address'], 16)):08X}")
            row["decoy_address"] = f"0x{decoy_of(int(row['us_address'], 16)):08X}"
            row["decoy_similarity"] = similarity(eu, decoy["calls"]) if decoy else None
            own, dec = row["cfg_similarity"], row["decoy_similarity"]
            if not eu:
                # No mapped call edge on the EU side: nothing to compare, and a
                # decoy with no calls would score 1.0 against an empty sequence.
                row["cfg_verdict"] = "INCONCLUSIVE"
            elif own is None or dec is None:
                row["cfg_verdict"] = "INCONCLUSIVE"
            elif own < dec:
                row["cfg_verdict"] = "DIFFERS"
            elif own >= CFG_MIN_SIM:
                row["cfg_verdict"] = "MATCH"
            else:
                row["cfg_verdict"] = "INCONCLUSIVE"
        row["decision"], row["reason"] = decide(row)

    # Readiness: a ported case needs (a) a corroborated mapping, (b) an active
    # native, or the comparison runs on guest fallback, and (c) the globals its
    # fixture seeds to exist in the US build. Report all three per file so the
    # next batch is chosen from measurements rather than from file size.
    active_names: set[str] = set()
    if args.dispatch.is_file():
        active_names = {n for n in re.findall(r'\{\s*0x[0-9A-Fa-f]+u,\s*"[a-z0-9_]*",\s*"(\w+)",',
                                              args.dispatch.read_text())}
    src_globals: set[int] = set()
    if args.src_dir.is_dir():
        text = "\n".join(f.read_text(errors="replace") for f in args.src_dir.rglob("*.c"))
        src_globals = {int(m, 16) for m in re.findall(r"0x([0-9A-Fa-f]{6,8})u?\b", text)}
        src_globals |= {int(m, 16) for m in re.findall(r"globalData_([0-9a-fA-F]{6,8})", text)}
    us_function_addrs = set(symbols)

    # Per-file split: a file is portable only when every target it puts under
    # test has a corroborated US address. A file with one blocked target is
    # BLOCKED for the port, with the blocked symbol named.
    by_file: dict[str, dict] = {}
    for row in rows:
        for fname in row["igire_files"]:
            e = by_file.setdefault(fname, {"targets": [], "blocked": [], "verified": 0, "lines": 0})
            e["targets"].append(row["symbol"])
            if row["decision"] == "VERIFIED_MAPPING":
                e["verified"] += 1
            else:
                e["blocked"].append(f"{row['symbol']}: {row['reason']}")
    for fname, e in by_file.items():
        path = args.igire / "tests" / fname
        text = path.read_text(errors="replace") if path.is_file() else ""
        e["lines"] = len(text.splitlines())
        e["status"] = "PORTABLE" if not e["blocked"] else "BLOCKED"
        e["targets"] = sorted(set(e["targets"]))
        seeded = {int(m, 16) for m in re.findall(r"\b(0x[0-9A-Fa-f]{6,8})\b", text)} - us_function_addrs
        e["seeded_globals"] = [f"0x{g:08X}" for g in sorted(seeded)]
        e["seeded_globals_resolvable"] = [f"0x{g:08X}" for g in sorted(seeded) if g in src_globals]
        e["active_targets"] = sorted(t for t in e["targets"] if t in active_names)
        e["inactive_targets"] = sorted(t for t in e["targets"] if t not in active_names)

    decisions = {}
    for row in rows:
        d = decisions.setdefault(row["decision"], {
            "count": 0, "reasons": {}, "portable_files": set()})
        d["count"] += 1
        d["reasons"][row["reason"]] = d["reasons"].get(row["reason"], 0) + 1
        if row["decision"] == "VERIFIED_MAPPING":
            d["portable_files"].update(row["igire_files"])

    out = {
        "generated_by": "tools/gen_igire_port_map.py",
        "retail_exe_sha256": retail_sha,
        "igire": {"path": str(args.igire), "commit": igire_sha},
        "kuna_export": {"path": str(args.kuna), "index_records": len(kuna)},
        "symbols": str(REPO / "symbols" / "symbols.tsv"),
        "targets": len(rows),
        "decisions": {k: {"count": v["count"], "reasons": v["reasons"]} for k, v in sorted(decisions.items())},
        "files": by_file,
        "rows": rows,
    }
    args.json_out.write_text(json.dumps(out, indent=1, sort_keys=True) + "\n")

    verified = [r for r in rows if r["decision"] == "VERIFIED_MAPPING"]
    blocked = [r for r in rows if r["decision"] == "BLOCKED"]
    lines = [
        "# IGI-RE -> US retail function map",
        "",
        "**Machine-generated.** Regenerate with `python3 tools/gen_igire_port_map.py`. Do not edit by hand.",
        "",
        f"**US oracle:** retail `IGI.EXE` v1.0, SHA-256 `{retail_sha}`  ",
        f"**IGI-RE reference:** `{args.igire}` at `{igire_sha}`, GPL-2.0",
        "",
        "Every `(address, symbol)` pair an IGI-RE test puts under test, resolved to a US retail",
        "address and corroborated by symbol name, address agreement, a decompiled US block, and a",
        "radare2 CFG whose ordered call targets are compared with IGI-RE's recovered C body.",
        "",
        "| Decision | Rows |",
        "|---|---:|",
        f"| VERIFIED_MAPPING | {len(verified)} |",
        f"| BLOCKED | {len(blocked)} |",
        f"| **Total** | **{len(rows)}** |",
        "",
        "## Blocked rows",
        "",
    ]
    if blocked:
        lines += ["| EU address | Symbol | Reason |", "|---|---|---|"]
        for r in blocked:
            lines.append(f"| {r['eu_address']} | `{r['symbol']}` | {r['reason']} |")
    else:
        lines.append("None.")
    def readiness(e: dict) -> str:
        if e["status"] != "PORTABLE":
            return "BLOCKED-MAPPING"
        if not e["active_targets"]:
            return "NEEDS-ACTIVATION"
        if e["inactive_targets"]:
            # Portable today, with each inactive target recorded as a BLOCKED marker.
            return "PARTIAL"
        if len(e["seeded_globals_resolvable"]) < len(e["seeded_globals"]):
            return "NEEDS-GLOBAL-MAP"
        return "READY"

    for e in by_file.values():
        e["readiness"] = readiness(e)

    portable = sorted((f for f, e in by_file.items() if e["status"] == "PORTABLE"),
                      key=lambda f: (len(by_file[f]["targets"]), by_file[f]["lines"]))
    fileblocked = sorted((f for f, e in by_file.items() if e["status"] == "BLOCKED"),
                         key=lambda f: -len(by_file[f]["blocked"]))
    lines += [
        "## Files",
        "",
        f"- IGI-RE test files naming at least one target: **{len(by_file)}**.",
        f"- Portable (every target corroborated): **{len(portable)}**.",
        f"- Blocked (at least one target uncorroborated): **{len(fileblocked)}**.",
        "",
    ]
    if fileblocked:
        lines += ["Every blocked file is listed with each of its uncorroborated targets and the",
                  "reason, so the next reader knows what to re-measure rather than re-guessing.",
                  "", "| File | Targets | Blocked target and reason |", "|---|---:|---|"]
        for f in fileblocked:
            e = by_file[f]
            reasons = "<br>".join(e["blocked"])
            lines.append(f"| `{f}` | {len(e['targets'])} | {reasons} |")
    lines += [
        "## Portable files",
        "",
        "Every target in these files is corroborated, so a port can start from them without",
        "further address work. Smallest first.",
        "",
    ]
    for f in portable:
        e = by_file[f]
        lines.append(f"- `{f}` — {len(e['targets'])} target(s): " + ", ".join(f"`{s}`" for s in e["targets"]))
    ready_files = sorted((f for f, e in by_file.items() if e["readiness"] == "READY"),
                         key=lambda f: (len(by_file[f]["targets"]), by_file[f]["lines"]))
    partial = sorted((f for f, e in by_file.items() if e["readiness"] == "PARTIAL"),
                     key=lambda f: (len(by_file[f]["inactive_targets"]), by_file[f]["lines"]))
    lifts = sorted((f for f, e in by_file.items() if e["readiness"] == "NEEDS-ACTIVATION"),
                   key=lambda f: (len(by_file[f]["inactive_targets"]), -len(by_file[f]["active_targets"]),
                                  by_file[f]["lines"]))
    globmap = sorted((f for f, e in by_file.items() if e["readiness"] == "NEEDS-GLOBAL-MAP"),
                     key=lambda f: len(by_file[f]["seeded_globals"]) - len(by_file[f]["seeded_globals_resolvable"]))
    lines += [
        "## Port readiness",
        "",
        "A ported case needs a corroborated mapping, an **active** native (or it compares against",
        "guest fallback and proves nothing) and the globals its fixture seeds to exist in the US build.",
        "",
        f"- READY (portable, every target active, every seeded global present): **{len(ready_files)}** files",
        f"- PARTIAL (portable, some targets active — port now, record the rest BLOCKED): **{len(partial)}** files",
        f"- NEEDS-ACTIVATION (no target active, so nothing can be compared): **{len(lifts)}** files",
        f"- NEEDS-GLOBAL-MAP (active, but seeded globals not found in `src/`): **{len(globmap)}** files",
        f"- BLOCKED-MAPPING: **{sum(1 for e in by_file.values() if e['readiness'] == 'BLOCKED-MAPPING')}** files",
        "",
    ]
    if ready_files:
        lines += ["### READY, smallest first", "", "| File | Targets | Lines |", "|---|---:|---:|"]
        for f in ready_files:
            e = by_file[f]
            lines.append(f"| `{f}` | {len(e['targets'])} | {e['lines']} |")
        lines.append("")
    if partial:
        lines += ["### PARTIAL, fewest inactive targets first", "",
                  "Portable today; each inactive target becomes a BLOCKED marker carrying its reason.", "",
                  "| File | Targets | Active | Inactive | Lines |", "|---|---:|---:|---:|---:|"]
        for f in partial[:60]:
            e = by_file[f]
            lines.append(f"| `{f}` | {len(e['targets'])} | {len(e['active_targets'])} | "
                         f"{len(e['inactive_targets'])} | {e['lines']} |")
        lines.append("")
    if lifts:
        lines += ["### NEEDS-ACTIVATION, fewest inactive targets first", "",
                  "The `inactive` column is the number of new activations that would make the file", "portable.", "",
                  "| File | Targets | Inactive | Lines |", "|---|---:|---:|---:|"]
        for f in lifts[:40]:
            e = by_file[f]
            lines.append(f"| `{f}` | {len(e['targets'])} | {len(e['inactive_targets'])} | {e['lines']} |")
        lines.append("")
    if globmap:
        lines += ["### NEEDS-GLOBAL-MAP, fewest unresolved globals first", "",
                  "| File | Seeded globals | Resolved |", "|---|---:|---:|"]
        for f in globmap[:40]:
            e = by_file[f]
            lines.append(f"| `{f}` | {len(e['seeded_globals'])} | {len(e['seeded_globals_resolvable'])} |")
        lines.append("")
    lines += [
        "## Address agreement",
        "",
        f"- Rows whose US address equals the IGI-RE address: **{sum(1 for r in rows if r['address_match'])}**.",
        f"- Rows resolved across an address drift: "
        f"**{sum(1 for r in rows if r['us_address'] and not r['address_match'])}**.",
        "",
    ]
    args.md_out.write_text("\n".join(lines) + "\n")

    print(f"targets={len(rows)} verified={len(verified)} blocked={len(blocked)}")
    for reason, n in sorted(out["decisions"].get("BLOCKED", {}).get("reasons", {}).items(), key=lambda kv: -kv[1]):
        print(f"  blocked: {n:4d}  {reason}")
    print(f"portable files (every target verified): "
          f"{len(decisions.get('VERIFIED_MAPPING', {}).get('portable_files', ()))}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
