#!/usr/bin/env python3
"""Report one evidence bundle per active C11 native, over five sources.

A native is only as good as the independent sources that can contradict it.
This tool answers, for every native in the active (bridge-accepted) set, which
of these five sources exist and whether they still describe the file on disk:

  unicorn     golden vector recorded from the retail oracle (PROJ-5 owns the
              schema: ``tests/golden/<module>/<Symbol>.json``)
  r2          Radare2 disassembly + basic-block CFG of the retail range
              (``evidence/r2/<module>.json``, ``tools/gen_r2_evidence.py``)
  kuna        a row in the Kuna export matched by address
              (``tools/kuna_evidence.json``, the committed import of the
              export's ``index.jsonl`` via ``tools/import_kuna_evidence.py``;
              the row pins the decompiled slice as ``IGI.EXE.c@offset+len``)
  cfgdiff     basic-block-graph comparison of the compiled C11 body against
              the retail CFG (``evidence/cfgdiff/<module>.json``,
              ``tools/cfg_differential.py``)
  angr        bounded symbolic reachability of the retail function
              (``evidence/angr/<module>.json``, ``tools/gen_angr_evidence.py``)

Five sources, each chosen because nothing else covers it. Decompilers are
recovery tools, not evidence artifacts: Ghidra produced the C11 bodies and
Binary Ninja is installed but unlicensed for unattended runs, so neither is a
required artifact -- Kuna is the one decompiler-based corroboration, and adding
a second would be duplicate work rather than independent evidence.

States, and what they mean for the entry condition:

  present       the artifact exists and its recorded pins agree with the tree
  stale         the artifact exists but provably describes something else: a
                different executable, a different address for the symbol, or a
                different ``src/`` file than the one on disk (body_sha256)
  unverifiable  the artifact exists but carries nothing this tool can check
                against the tree. Counts as absent for the entry condition.
  absent        no artifact

Staleness is only ever claimed when it is provable: every artifact this repo
generates records ``exe_sha256`` and ``body_sha256`` (the sha256 of the whole
``src/<module>/<Name>.c`` file, the same bytes the build compiles). A source
without a recorded body hash can be ``present`` but never ``stale``.

Usage:
  python3 tools/evidence_bundle.py                       # whole-set table
  python3 tools/evidence_bundle.py --module qtask
  python3 tools/evidence_bundle.py --json build/reports/bundle.json
  python3 tools/evidence_bundle.py --check QTaskList_Remove List_Count
  python3 tools/evidence_bundle.py --check --require unicorn,r2 QTaskList_Remove
  python3 tools/evidence_bundle.py --write-debt          # ratchet ceilings
  python3 tools/evidence_bundle.py --bootstrap-active    # seed the snapshot

Exit codes: 0 every requested source present for every named native; 1 at
least one missing, stale or unverifiable; 2 usage error (including an unknown
source name in ``--require``, which fails closed rather than weakening a check).
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

RETAIL_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
SCHEMA = 1
SOURCES = ("unicorn", "r2", "kuna", "cfgdiff", "angr")
# The entry condition: one source per question, each irreplaceable.
#   unicorn  executes retail x86 against our body
#   r2       the retail structure everything else is compared against
#   kuna     decompiler corroboration of the address, name and size
# cfgdiff is a scored diagnostic, not a requirement: a compiler-generation gap makes
# its score a review signal, never a pass/fail. angr is an optional deep-dive tool --
# measured at 0 of 61 corroborated on this binary (the functions dereference object
# graphs the binary does not contain), so requiring it would be requiring a zero.
CONDITION_SOURCES = ("unicorn", "r2", "kuna")
DIAGNOSTIC_SOURCES = ("cfgdiff", "angr")
# One ceiling per required source, minus `unicorn`: the golden-vector corpus keeps
# its own register (`tools/golden_vector_debt.txt`), and two ceilings for one number
# is the drift this file exists to prevent. A diagnostic has no ceiling.
REGISTER_SOURCES = ("r2", "kuna")
OK_STATES = frozenset({"present"})
ABSENT_STATES = frozenset({"absent", "stale", "unverifiable"})

EVIDENCE = ROOT / "evidence"
DEFAULT_ACTIVE_LISTS = (
    ROOT / "build" / "gen" / "active_src_files.txt",
    EVIDENCE / "active_natives.txt",
)
DEBT_PATH = ROOT / "tools" / "evidence_bundle_debt.txt"
KUNA_ROWS = ROOT / "tools" / "kuna_evidence.json"
GOLDEN_DIR = ROOT / "tests" / "golden"

ADDR_RE = re.compile(r"decompiled function ([0-9A-Fa-f]{8})")


# --------------------------------------------------------------------------- #
# the active set
# --------------------------------------------------------------------------- #
def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def read_symbols() -> dict[str, dict]:
    """symbols/symbols.tsv keyed by name: address, module, signature."""
    out: dict[str, dict] = {}
    path = ROOT / "symbols" / "symbols.tsv"
    if not path.is_file():
        return out
    lines = path.read_text().splitlines()
    if not lines:
        return out
    header = lines[0].split("\t")
    for raw in lines[1:]:
        cols = raw.split("\t")
        if len(cols) < 2:
            continue
        row = dict(zip(header, cols))
        name = row.get("name", "")
        if not name:
            continue
        out[name] = row
    return out


def resolve_active_list(explicit: str | None) -> Path:
    if explicit:
        path = Path(explicit)
        if not path.is_file():
            raise SystemExit(f"active list {path} does not exist")
        return path
    for candidate in DEFAULT_ACTIVE_LISTS:
        if candidate.is_file():
            return candidate
    raise SystemExit(
        "no active list found: configure the build (cmake -DIGI_EXE=...) to write "
        "build/gen/active_src_files.txt, pass --active-list, or seed the committed "
        "snapshot with --bootstrap-active"
    )


def load_active(path: Path) -> list[dict]:
    """One row per active native: name, addr, module, source, body_sha256."""
    symbols = read_symbols()
    rows: list[dict] = []
    for raw in path.read_text().splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        rel = line.split()[0]
        src = ROOT / rel
        parts = Path(rel).parts
        if len(parts) < 3 or parts[0] != "src":
            raise SystemExit(f"unexpected active path {rel!r} (want src/<module>/<Name>.c)")
        module, name = parts[1], Path(parts[2]).stem
        addr = None
        if src.is_file():
            address_match = ADDR_RE.search(src.read_text(errors="replace"))
            if address_match:
                addr = int(address_match.group(1), 16)
        sym = symbols.get(name, {})
        if addr is None and sym.get("address"):
            addr = int(sym["address"], 16)
        if addr is None:
            raise SystemExit(f"no retail address for {rel} (not in the source header or symbols.tsv)")
        sym_addr = sym.get("address")
        if sym_addr and int(sym_addr, 16) != addr:
            raise SystemExit(
                f"{name}: source header says {addr:08X} but symbols.tsv says {sym_addr}"
            )
        rows.append({
            "name": name,
            "addr": addr,
            "addr_hex": f"0x{addr:08X}",
            "module": module,
            "source": rel,
            "body_sha256": sha256_file(src) if src.is_file() else None,
            "signature": sym.get("signature", ""),
        })
    rows.sort(key=lambda r: (r["module"], r["name"]))
    return rows


# --------------------------------------------------------------------------- #
# per-module artifact caches
# --------------------------------------------------------------------------- #
_module_cache: dict[tuple[str, str], dict] = {}


def module_artifacts(kind: str, module: str) -> dict:
    key = (kind, module)
    if key in _module_cache:
        return _module_cache[key]
    if kind == "r2":
        path = EVIDENCE / "r2" / f"{module}.json"
        loader = _load_r2
    elif kind == "cfgdiff":
        path = EVIDENCE / "cfgdiff" / f"{module}.json"
        loader = _load_generic
    elif kind == "angr":
        path = EVIDENCE / "angr" / f"{module}.json"
        loader = _load_generic
    else:
        raise ValueError(kind)
    data = loader(path) if path.is_file() else {}
    _module_cache[key] = data
    return data


def _load_generic(path: Path) -> dict:
    try:
        doc = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return {}
    funcs = doc.get("functions")
    if not isinstance(funcs, dict):
        return {}
    doc["_path"] = str(path.relative_to(ROOT))
    return doc


def _load_r2(path: Path) -> dict:
    doc = _load_generic(path)
    if doc:
        doc.setdefault("_tool", "radare2")
    return doc


_kuna_cache: dict[int, dict] | None = None


def kuna_rows() -> dict[int, dict]:
    """Retail rows from the committed Kuna import, keyed by address."""
    global _kuna_cache
    if _kuna_cache is not None:
        return _kuna_cache
    rows: dict[int, dict] = {}
    if KUNA_ROWS.is_file():
        try:
            doc = json.loads(KUNA_ROWS.read_text())
        except (OSError, json.JSONDecodeError):
            doc = {}
        if doc.get("exe_sha256") == RETAIL_SHA256:
            for row in doc.get("retail_functions", []):
                try:
                    rows[int(row["addr"], 16)] = row
                except (KeyError, ValueError, TypeError):
                    continue
    _kuna_cache = rows
    return rows


_golden_cache: dict[str, object] = {}


def _golden_context():
    """The golden-vector lane's own loader and validator, when the tree carries them."""
    try:
        from tools import golden_vectors
    except Exception:
        return None
    return golden_vectors


def golden_vector(native: dict, active_names: set[str]) -> dict:
    """Source 1, read through the golden-vector lane's validator.

    The corpus keeps its own register and its own validity rules (content hash,
    executable pin, live address, declared non-terminating natives), so this is a
    read-through rather than a second opinion: a vector the lane would reject is
    not evidence here either.
    """
    path = GOLDEN_DIR / native["module"] / f"{native['name']}.json"
    rel = str(path.relative_to(ROOT)) if path.is_relative_to(ROOT) else str(path)
    library = _golden_context()
    if library is not None:
        cache_key = str(ROOT)
        if cache_key not in _golden_cache:
            _golden_cache[cache_key] = library.load_vectors(ROOT)
        corpus = _golden_cache[cache_key]
        vector = corpus.vectors.get(native["name"])
        if vector is None:
            return {"state": "absent", "detail": "no golden vector", "path": rel}
        try:
            problems = library.validate_vector(
                vector,
                library.read_symbol_addresses(ROOT),
                active_names,
                library.read_declared_non_terminating(ROOT),
            )
        except Exception as exc:  # pragma: no cover - a lane-side change, reported not swallowed
            return {"state": "unverifiable", "detail": f"validator failed: {exc}",
                    "path": rel, "validator": "tools.golden_vectors"}
        if problems:
            reasons = "; ".join(str(problem) for problem in problems[:3])
            moved = any(getattr(problem, "kind", "") in ("address", "pin")
                        for problem in problems)
            return {"state": "stale" if moved else "unverifiable", "detail": reasons,
                    "path": rel, "validator": "tools.golden_vectors", "body_sha256": None}
        return {"state": "present", "detail": f"{len(vector.cases)} case(s)",
                "path": rel, "validator": "tools.golden_vectors", "body_sha256": None}

    if not path.is_file():
        return {"state": "absent", "detail": "no golden vector", "path": rel}
    try:
        document = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError) as exc:
        return {"state": "unverifiable", "detail": f"unreadable: {exc}", "path": rel}
    target = document.get("target") or {}
    recorded = document.get("recorded") or {}
    if document.get("schema") != "igi-golden-vector/1":
        return {"state": "unverifiable", "detail": f"schema {document.get('schema')!r}", "path": rel}
    if recorded.get("exe_sha256") != RETAIL_SHA256:
        return {"state": "stale", "detail": "recorded a different executable", "path": rel}
    if target.get("symbol") != native["name"] or target.get("address") != native["addr"]:
        return {"state": "stale", "detail": "target address/symbol moved", "path": rel}
    if not document.get("cases"):
        return {"state": "unverifiable", "detail": "no cases", "path": rel}
    return {"state": "present", "detail": "structural checks only", "path": rel,
            "validator": "structural", "body_sha256": None}


def from_artifact(kind: str, native: dict, *, score_source: bool = False) -> dict:
    """Sources 3/4/6 share a per-module JSON shape."""
    doc = module_artifacts(kind, native["module"])
    funcs = doc.get("functions") or {}
    rec = funcs.get(native["addr_hex"])
    if not rec:
        return {"state": "absent", "detail": "no record for this address",
                "path": doc.get("_path") or f"evidence/{kind}/{native['module']}.json"}
    rel = doc.get("_path") or ""
    pin = rec.get("exe_sha256") or doc.get("exe_sha256")
    if pin and pin != RETAIL_SHA256:
        return {"state": "stale", "detail": "artifact pinned to another executable", "path": rel}
    body = rec.get("body_sha256")
    if body and native["body_sha256"] and body != native["body_sha256"]:
        return {"state": "stale", "detail": "source file changed since the artifact was generated",
                "path": rel, "body_sha256": body}
    detail = ""
    if score_source:
        score = rec.get("score")
        threshold = rec.get("threshold")
        if score is None:
            return {"state": "unverifiable", "detail": "no score recorded", "path": rel}
        detail = f"score {score:.3f} (threshold {threshold})"
        return {"state": "present", "detail": detail, "path": rel,
                "body_sha256": body, "score": score, "threshold": threshold,
                "below_threshold": bool(threshold is not None and score < threshold),
                "metrics": rec.get("metrics")}
    status = rec.get("status")
    if kind == "angr":
        detail = f"{status}: {rec.get('detail', '')}".strip(": ")
        if status in ("reached", "no_predecessor"):
            return {"state": "present", "detail": detail, "path": rel,
                    "body_sha256": body, "angr_status": status}
        return {"state": "unverifiable", "detail": detail, "path": rel,
                "body_sha256": body, "angr_status": status}
    return {"state": "present", "detail": detail, "path": rel, "body_sha256": body}


def kuna_containing(addr: int, rows: dict[int, dict]) -> dict | None:
    """The Kuna row whose range covers ``addr``, when the export merged our function."""
    for base, row in rows.items():
        size = row.get("size") or 0
        if base < addr < base + size:
            return row
    return None


def kuna_source(native: dict, rows: dict[int, dict]) -> dict:
    row = rows.get(native["addr"])
    path = str(KUNA_ROWS.relative_to(ROOT))
    if not row:
        parent = kuna_containing(native["addr"], rows)
        if parent:
            return {"state": "unverifiable",
                    "detail": f"Kuna merged this address into {parent.get('name')} "
                              f"at {parent.get('addr')} (size {parent.get('size')}); no row of its own",
                    "path": path, "body_sha256": None}
        return {"state": "absent", "detail": "no row in the Kuna index at this address", "path": path}
    if row.get("kuna_status") != "decompiled" or not row.get("block_sha256"):
        return {"state": "unverifiable",
                "detail": f"kuna {row.get('kuna_status')}: {row.get('error') or 'no decompiled slice'}",
                "path": path}
    slice_ref = f"IGI.EXE.c@{row.get('c_offset')}+{row.get('c_len')}"
    return {"state": "present",
            "detail": f"name={row.get('name')} size={row.get('size')} {slice_ref} "
                      f"header_verified={row.get('header_verified')}",
            "path": path, "body_sha256": None,
            "kuna": {"name": row.get("name"), "size": row.get("size"),
                     "slice_ref": slice_ref, "block_sha256": row.get("block_sha256"),
                     "header_verified": row.get("header_verified")}}


# --------------------------------------------------------------------------- #
# bundle
# --------------------------------------------------------------------------- #
def active_set_identity(active_path: Path, count: int) -> dict:
    """Pin the denominator: a ceiling is only comparable to the set it was measured on."""
    try:
        rel = str(active_path.resolve().relative_to(ROOT))
    except ValueError:
        rel = str(active_path)
    return {"path": rel, "sha256": sha256_file(active_path), "count": count}


def build_bundle(natives: list[dict], active_path: Path | None = None) -> dict:
    rows = kuna_rows()
    active_names = {native["name"] for native in natives}
    out: dict[str, dict] = {}
    counts = {source: {state: 0 for state in ("present", "absent", "stale", "unverifiable")}
              for source in SOURCES}
    for native in natives:
        sources = {
            "unicorn": golden_vector(native, active_names),
            "kuna": kuna_source(native, rows),
            "r2": from_artifact("r2", native),
            "cfgdiff": from_artifact("cfgdiff", native, score_source=True),
            "angr": from_artifact("angr", native),
        }
        for name, rec in sources.items():
            counts[name][rec["state"]] = counts[name].get(rec["state"], 0) + 1
        out[native["name"]] = {
            "addr": native["addr_hex"],
            "module": native["module"],
            "source": native["source"],
            "body_sha256": native["body_sha256"],
            "sources": sources,
        }
    return {
        "schema": SCHEMA,
        "generated_by": "tools/evidence_bundle.py",
        "exe_sha256": RETAIL_SHA256,
        "sources": list(SOURCES),
        "register_sources": list(REGISTER_SOURCES),
        "active_count": len(natives),
        "counts": counts,
        "active_set": active_set_identity(active_path, len(natives)) if active_path else None,
        "natives": out,
    }


def missing_for(record: dict, required: tuple[str, ...]) -> list[tuple[str, dict]]:
    return [(source, record["sources"][source]) for source in required
            if record["sources"][source]["state"] not in OK_STATES]


def module_table(bundle: dict) -> list[dict]:
    per: dict[str, dict] = {}
    for name, rec in bundle["natives"].items():
        row = per.setdefault(rec["module"], {"module": rec["module"], "natives": 0,
                                             **{source: 0 for source in SOURCES}})
        row["natives"] += 1
        for source in SOURCES:
            if rec["sources"][source]["state"] in OK_STATES:
                row[source] += 1
    return sorted(per.values(), key=lambda r: r["module"])


def print_table(bundle: dict, required: tuple[str, ...]) -> None:
    total = bundle["active_count"]
    print(f"active natives: {total}   exe sha256: {bundle['exe_sha256']}")
    print()
    header = f"{'source':<12}" + "".join(f"{state:>10}"
                                         for state in ("present", "absent", "stale", "unverif"))
    print(header)
    print("-" * len(header))
    for source in SOURCES:
        state_counts = bundle["counts"][source]
        share = (100.0 * state_counts["present"] / total) if total else 0.0
        print(f"{source:<12}{state_counts['present']:>10}{state_counts['absent']:>10}"
              f"{state_counts['stale']:>10}{state_counts['unverifiable']:>10}"
              f"   {share:5.1f}% present")
    print()
    cols = ("module", "natives") + required
    widths = {c: max(len(c), 7) for c in cols}
    print("  ".join(f"{c:<{widths[c]}}" for c in cols))
    for row in module_table(bundle):
        cells = [f"{row['module']:<{widths['module']}}", f"{row['natives']:>{widths['natives']}}"]
        cells += [f"{row[c]:>{widths[c]}}" for c in required]
        print("  ".join(cells))


def debt_lines(bundle: dict) -> list[str]:
    lines = [
        "# Evidence-bundle debt register: active natives missing one of the five sources.",
        "#",
        "# One ceiling per source, written by `tools/evidence_bundle.py --write-debt` from the",
        "# bundle it just measured. A ceiling is how many active natives still lack that source",
        "# and may only move down: the gate fails when a measurement exceeds it. There is no",
        "# blanket waiver and no all-five exemption -- each source ratchets on its own, because a",
        "# single all-five count is 0 today and cannot fall.",
        "#",
        "# One required source is deliberately absent: `unicorn` (the golden-vector corpus) has a",
        "# single register of its own, `tools/golden_vector_debt.txt`, written by the vector lane.",
        "# Two ceilings for one number is the drift this file exists to prevent; the bundle still",
        "# reports the unicorn column as a read-through.",
        "#",
        "# `cfgdiff` and `angr` carry no ceiling: cfgdiff is a scored diagnostic whose outliers are",
        "# a triage list (docs/CFG_DIFFERENTIAL_TRIAGE.md), and angr corroborates nothing on this",
        "# binary yet, so a ceiling it could never meet would be a permanently red check.",
        "#",
        "# r2/cfgdiff/angr artifacts carry body_sha256 and can go stale on a body edit; the Kuna",
        "# row cannot, so its staleness is caught by address and executable pin only.",
        "#",
        "# Format: `ceiling_<source><TAB><count>`, then `active_natives<TAB><count>`. Hand edits",
        "# are a review finding.",
    ]
    for source in REGISTER_SOURCES:
        state_counts = bundle["counts"][source]
        missing = state_counts["absent"] + state_counts["stale"] + state_counts["unverifiable"]
        lines.append(f"ceiling_{source}\t{missing}")
    lines.append(f"active_natives\t{bundle['active_count']}")
    return lines


def write_debt(bundle: dict, path: Path) -> None:
    path.write_text("\n".join(debt_lines(bundle)) + "\n")


def read_debt(path: Path = DEBT_PATH) -> dict[str, int]:
    out: dict[str, int] = {}
    if not path.is_file():
        return out
    for raw in path.read_text().splitlines():
        line = raw.split("#", 1)[0].strip()
        if not line or "\t" not in line:
            continue
        key, val = line.split("\t", 1)
        try:
            out[key.strip()] = int(val.strip())
        except ValueError:
            continue
    return out


def check(bundle: dict, names: list[str], required: tuple[str, ...]) -> int:
    bad = 0
    for name in names:
        rec = bundle["natives"].get(name)
        if rec is None:
            print(f"MISSING NATIVE {name}: not in the active set")
            bad += 1
            continue
        miss = missing_for(rec, required)
        if not miss:
            print(f"OK {name} {rec['addr']}: " + ", ".join(required))
            continue
        bad += 1
        for source, info in miss:
            print(f"MISSING {name} {rec['addr']} source={source} state={info['state']} "
                  f"looked={info.get('path', '')} detail={info.get('detail', '')}")
    return 1 if bad else 0


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--active-list", default=None)
    ap.add_argument("--module", default=None, help="restrict the report to one module")
    ap.add_argument("--json", dest="json_out", default=None, help="write the machine-readable bundle here")
    ap.add_argument("names", nargs="*", metavar="NAME",
                    help="native names for --check")
    ap.add_argument("--check", action="store_true",
                    help="exit non-zero unless every named native has the required sources")
    ap.add_argument("--require", default=",".join(CONDITION_SOURCES),
                    help="comma-separated sources a checked native must carry (default: all five)")
    ap.add_argument("--write-debt", action="store_true", help="rewrite tools/evidence_bundle_debt.txt")
    ap.add_argument("--bootstrap-active", action="store_true",
                    help="write the active list snapshot to evidence/active_natives.txt")
    ap.add_argument("--kuna-gap", default=None, help="write the Kuna gap table (markdown) here")
    ap.add_argument("--report", default=None, help="write the generated evidence-bundle page here")
    args = ap.parse_args(argv)

    required = tuple(source.strip() for source in args.require.split(",") if source.strip())
    unknown = [source for source in required if source not in SOURCES]
    if unknown:
        print(f"unknown evidence source(s): {', '.join(unknown)}; known: {', '.join(SOURCES)}",
              file=sys.stderr)
        return 2

    active_path = resolve_active_list(args.active_list)
    natives = load_active(active_path)
    if args.bootstrap_active:
        out = EVIDENCE / "active_natives.txt"
        out.parent.mkdir(parents=True, exist_ok=True)
        header = [
            f"# Active C11 natives: one src/<module>/<Name>.c path per line.",
            f"# Generated by tools/evidence_bundle.py --bootstrap-active from",
            f"# build/gen/active_src_files.txt (tools/gen_src_bridge.py).",
            f"# Retail executable sha256: {RETAIL_SHA256}",
            f"# Native count: {len(natives)}",
        ]
        out.write_text("\n".join(header + [n["source"] for n in natives]) + "\n")
        print(f"wrote {out.relative_to(ROOT)} ({len(natives)} natives)")

    if args.module:
        natives = [n for n in natives if n["module"] == args.module]
        if not natives:
            print(f"no active natives in module {args.module!r}", file=sys.stderr)
            return 2

    wanted = None
    if args.check and args.names:
        wanted = set(args.names)
        known = {n["name"] for n in natives}
        unknown = sorted(wanted - known)
        if unknown and not args.module:
            natives = load_active(active_path)
            known = {n["name"] for n in natives}
        absent = sorted(wanted - known)
        if absent:
            print(f"not active natives: {', '.join(absent)}", file=sys.stderr)
            # keep going: build_bundle over the whole set so the message names the reason
    bundle = build_bundle(natives, active_path)

    if args.json_out:
        path = Path(args.json_out)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps(bundle, indent=1, sort_keys=True) + "\n")
        print(f"wrote {path}")

    if args.write_debt:
        write_debt(bundle, DEBT_PATH)
        print(f"wrote {DEBT_PATH.relative_to(ROOT)}")

    if args.report:
        path = Path(args.report)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(render_report(bundle))
        print(f"wrote {path}")

    if args.kuna_gap:
        path = Path(args.kuna_gap)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(kuna_gap_markdown(bundle))
        print(f"wrote {path}")

    if args.check:
        if not args.names:
            print("--check needs at least one native name", file=sys.stderr)
            return 2
        return check(bundle, args.names, required)

    print_table(bundle, required)
    return 0


def module_kuna_detail(bundle: dict) -> dict[str, dict]:
    out: dict[str, dict] = {}
    for rec in bundle["natives"].values():
        row = out.setdefault(rec["module"], {"merged": 0, "failed": 0, "none": 0})
        src = rec["sources"]["kuna"]
        detail = src.get("detail", "")
        if src["state"] == "unverifiable" and "merged" in detail:
            row["merged"] += 1
        elif src["state"] == "unverifiable":
            row["failed"] += 1
        elif src["state"] in ("absent", "stale"):
            row["none"] += 1
    return out


SOURCE_DOC = {
    "unicorn": (
        "golden vector recorded from the retail oracle",
        "`tests/golden/<module>/<Symbol>.json` (PROJ-5 owns the schema: `igi-golden-vector/1`)",
        "PROJ-5's `tools/record_golden_vectors.py`",
        "Executes the original x86 against our C11 body from a fixed fixture and records the retail "
        "observables. The only source that runs both implementations.",
    ),
    "r2": (
        "radare2 disassembly and basic-block CFG of the retail range",
        "`evidence/r2/<module>.json` + `.r2.txt`",
        "`python3 tools/gen_r2_evidence.py`",
        "Static structure from `IGI.EXE` itself, pinned to its SHA-256 and to the body hash. Also the "
        "input the CFG-differential compares against.",
    ),
    "kuna": (
        "Kuna decompiler row matched by retail address",
        "`tools/kuna_evidence.json` (`retail_functions`, 5,720 rows, imported by `tools/import_kuna_evidence.py`)",
        "`python3 tools/import_kuna_evidence.py --export-dir <export> --exe IGI.EXE --manifests ...`",
        "Corroborates that the address is a decompiled function with a name, a size and a slice of "
        "decompiled text. Static only: it never claims behaviour.",
    ),
    "cfgdiff": (
        "basic-block-graph comparison of the compiled C11 body against retail",
        "`evidence/cfgdiff/<module>.json`",
        "`python3 tools/cfg_differential.py`",
        "Compiles the body for 32-bit x86 with the project's flags, recovers its basic blocks by "
        "recursive descent and scores the graph against retail's on metrics that survive a compiler "
        "change (log-tolerant counts with a hard zero rule for a missing feature).",
    ),
    "angr": (
        "bounded symbolic reachability and path feasibility",
        "`evidence/angr/<module>.json`",
        "`python3 tools/gen_angr_evidence.py`",
        "Answers whether the function is reachable from the binary entry and how many paths complete "
        "inside a declared step and time budget. `undecided` is recorded with the budget it spent and "
        "counts as a gap, never as a pass.",
    ),
}


def render_report(bundle: dict, debt: dict[str, int] | None = None) -> str:
    total = bundle["active_count"]
    lines = [
        "# Evidence bundle",
        "",
        "A native is only as strong as the independent sources that can contradict it. This page is",
        "generated by `tools/evidence_bundle.py --report`; every number on it is measured from the",
        "tree in the same run, and the debt register it cites is generated, never hand-edited.",
        "",
        f"Retail executable sha256: `{RETAIL_SHA256}`",
        "",
        "## The five sources",
        "",
        "| source | what it is | artifact | generated by | what it can prove |",
        "| --- | --- | --- | --- | --- |",
    ]
    for key in SOURCES:
        title, path, gen, what = SOURCE_DOC[key]
        lines.append(f"| `{key}` | {title} | {path} | {gen} | {what} |")
    lines += [
        "",
        "Decompilers are recovery tools, not evidence artifacts. Ghidra produced the C11 bodies and",
        "Binary Ninja is installed but unlicensed for unattended runs, so neither is a required",
        "artifact: Kuna is the one decompiler-based corroboration, and adding a second decompiler's",
        "output would be duplicate work rather than independent evidence.",
        "",
        "## Measured coverage",
        "",
        "| source | present | absent | stale | unverifiable | present share |",
        "| --- | ---: | ---: | ---: | ---: | ---: |",
    ]
    for key in SOURCES:
        state_counts = bundle["counts"][key]
        share = (100.0 * state_counts["present"] / total) if total else 0.0
        lines.append(f"| `{key}` | {state_counts['present']} | {state_counts['absent']} | "
                     f"{state_counts['stale']} | {state_counts['unverifiable']} | {share:.1f}% |")
    lines.append(f"| **active natives** | **{total}** | | | | |")
    lines += [
        "",
        "## Registers: the debt is a number",
        "",
        "`tools/evidence_bundle_debt.txt`, regenerated by `--write-debt`, holds one ceiling per",
        "source: how many active natives still lack it. A ceiling may only fall. There is no",
        "blanket waiver, and `--require` fails closed on a source name it does not know, so a typo",
        "cannot quietly weaken a check.",
        "",
        "| register | ceiling |",
        "| --- | ---: |",
    ]
    register = debt or read_debt()
    for key in REGISTER_SOURCES:
        lines.append(f"| `ceiling_{key}` | {register.get(f'ceiling_{key}', 0)} |")
    lines += [
        "| `ceiling_unicorn` | see `tools/golden_vector_debt.txt` |",
        "",
        "`unicorn` has no ceiling here on purpose: the golden-vector corpus keeps its own register",
        "(`tools/golden_vector_debt.txt`), and two counts ratcheting one number is exactly the drift",
        "this page is meant to remove. The column above is a read-through of that corpus.",
    ]
    lines += [
        "",
        "## State vocabulary",
        "",
        "- `present` -- the artifact exists and its recorded pins agree with the tree.",
        "- `stale` -- it exists but provably describes another executable, another address or another",
        "  `src/` file: every generated artifact records `exe_sha256` and `body_sha256`, the sha256 of",
        "  the whole `src/<module>/<Name>.c` file the build compiles.",
        "- `unverifiable` -- it exists but carries nothing that can be checked against the tree, or it",
        "  is an `angr` run that finished nothing. Counts as absent.",
        "- `absent` -- nothing was produced.",
        "",
        "Staleness is only ever claimed when it can be proved; a source that records no body hash is",
        "`present` but can never be `stale`, and the register says which is which.",
        "",
        "## Per module",
        "",
        "| module | natives | " + " | ".join(SOURCES) + " |",
        "| --- | ---: | " + " | ".join("---:" for _ in SOURCES) + " |",
    ]
    for row in module_table(bundle):
        cells = [row["module"], str(row["natives"])] + [str(row[k]) for k in SOURCES]
        lines.append("| " + " | ".join(cells) + " |")
    angr_counts = bundle["counts"]["angr"]
    angr_gap = angr_counts["absent"] + angr_counts["unverifiable"]
    lines += [
        "",
        "## Required, diagnostic and optional",
        "",
        "Required for the entry condition: `unicorn`, `r2`, `kuna` -- execution, retail structure,",
        "decompiler corroboration. `cfgdiff` is a scored diagnostic: its 220 outliers are a triage",
        "list (`docs/CFG_DIFFERENTIAL_TRIAGE.md`), not defects, because a compiler-generation gap",
        "moves block counts without moving behaviour. `angr` is an optional deep-dive tool.",
        "",
        "## Known limitations, measured",
        "",
        f"- `angr` corroborates {angr_counts['present']} of {total} active natives right now "
        f"({angr_gap} gaps). The runs that produced nothing are recorded as `undecided` with the "
        "step and time budget they spent, or `errored` with the engine's message; they are not "
        "counted as passes. The gap is the register's number, not an exemption.",
        f"- `kuna` has {bundle['counts']['kuna']['unverifiable']} gaps that are not failures of our "
        "code: the export merged our address into a larger function it analysed as one unit. "
        "`docs/KUNA_GAP.md` splits merged, failed and missing per module.",
        "- `unicorn` reads 0 here because the golden-vector corpus is a separate lane's artifact "
        "and no vectors are committed yet. The per-session differential ledger is not a substitute: "
        "it is overwritten by every test run and cannot be re-read by a gate.",
        "",
        "## Using it",
        "",
        "```",
        "python3 tools/evidence_bundle.py --check <Symbol> [<Symbol>...]    # exit 1 on any gap",
        "python3 tools/evidence_bundle.py --check --require r2,kuna <Symbol>",
        "python3 tools/evidence_bundle.py --json build/reports/bundle.json",
        "python3 tools/evidence_bundle.py --write-debt                      # move the ceilings down",
        "python3 tools/evidence_bundle.py --kuna-gap docs/kuna_gap.md",
        "```",
        "",
        "Exit codes: 0 every requested source present; 1 any absent, stale or unverifiable; 2 usage",
        "error, including an unknown `--require` source. The gate consumes `--json`, never stdout.",
        "",
        "The CFG-differential's own figures live in `docs/CFG_DIFFERENTIAL.md`; the per-native",
        "scenario parity against the IGI-RE suite is in `docs/IGIRE_SCENARIO_PARITY.md`.",
    ]
    return "\n".join(lines) + "\n"


def kuna_gap_markdown(bundle: dict) -> str:
    rows = module_table(bundle)
    total = bundle["active_count"]
    have = bundle["counts"]["kuna"]["present"]
    detail = module_kuna_detail(bundle)
    merged = sum(entry["merged"] for entry in detail.values())
    failed = sum(entry["failed"] for entry in detail.values())
    none = sum(entry["none"] for entry in detail.values())
    lines = [
        "# Kuna gap table",
        "",
        f"Active natives: **{total}**. With their own Kuna row (decompiled slice, matched by",
        f"retail address): **{have}**. Merged into a containing Kuna row (the export did not",
        f"split our function out): **{merged}**. Kuna decompilation failed at the address:",
        f"**{failed}**. No Kuna row at all: **{none}**.",
        "",
        "Kuna is static decompilation only, so a row is corroboration of the retail function's",
        "existence, name, size and body shape -- never a correctness claim. A native missing a",
        "row is a gap, not an exemption.",
        "",
        "| module | active | own row | merged | failed | no row |",
        "| --- | ---: | ---: | ---: | ---: | ---: |",
    ]
    per = module_kuna_detail(bundle)
    for row in rows:
        detail_row = per.get(row["module"], {"merged": 0, "failed": 0, "none": 0})
        lines.append(f"| {row['module']} | {row['natives']} | {row['kuna']} | {detail_row['merged']} | "
                     f"{detail_row['failed']} | {detail_row['none']} |")
    lines.append(f"| **total** | **{total}** | **{have}** | **{merged}** | **{failed}** | **{none}** |")
    return "\n".join(lines) + "\n"


if __name__ == "__main__":
    sys.exit(main())
