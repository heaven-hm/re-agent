#!/usr/bin/env python3
"""Build the final symbol table for project-igi-decomp.

Naming policy
-------------
1. A name from this project's own catalog is kept unless it is still a
   placeholder (trailing number, address suffix, reused name, FUN_/sub_).
2. A placeholder is replaced by the address-matched reference name.
3. A catalog name that disagrees with the reference is replaced only when the
   function's call graph in *this* binary corroborates the candidate
   (Jaccard >= 0.80). The reference is never adopted on address alone.
4. Script-registrar names recovered from this binary override everything at
   their address.

Inputs:
  --catalog     IGINatives_VERIFIED.json
  --natives     natives/ directory (area layout)
  --reference   reference_names.tsv from the external symbol table
  --verify      name_verification.json (call-graph agreement)
  --registrar   registrar pairs JSON (addr int -> name) [optional]
"""
import argparse
import json
import re
import sys
from pathlib import Path

from generate_sources import derive_module

PLACEHOLDER = [
    re.compile(r"_\d+$"),
    re.compile(r"_[0-9A-Fa-f]{5,6}$"),
    re.compile(r"^FUN_"),
    re.compile(r"^sub_"),
    re.compile(r"unknown", re.I),
    re.compile(r"^Unresolved_"),
]
THRESHOLD = 0.80


def is_placeholder(name: str) -> bool:
    return any(p.search(name) for p in PLACEHOLDER)


def load_area_map(natives_dir: Path):
    areas = {}
    if not natives_dir.is_dir():
        return areas
    for sub in natives_dir.iterdir():
        if not sub.is_dir() or sub.name == "CLEAN":
            continue
        for f in sub.iterdir():
            if f.suffix in {".c", ".md"}:
                head = f.name.split("-", 1)[0]
                if re.fullmatch(r"[0-9A-Fa-f]{8}", head):
                    areas[int(head, 16)] = sub.name
    return areas


def load_tsv_names(path: Path):
    ref = {}
    if not path or not path.is_file():
        return ref
    for line in path.read_text(errors="replace").splitlines():
        parts = line.split("\t")
        if len(parts) < 2:
            continue
        try:
            ref[int(parts[0], 16)] = parts[1].strip()
        except ValueError:
            continue
    return ref


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--catalog", required=True)
    ap.add_argument("--natives", required=True)
    ap.add_argument("--reference", required=True)
    ap.add_argument("--verify", required=True)
    ap.add_argument("--registrar", default="")
    ap.add_argument("--out", required=True)
    args = ap.parse_args()

    out = Path(args.out)
    out.mkdir(parents=True, exist_ok=True)

    catalog = json.loads(Path(args.catalog).read_text())["natives"]
    areas = load_area_map(Path(args.natives))
    ref = load_tsv_names(Path(args.reference))
    verify = {int(k): v for k, v in json.loads(Path(args.verify).read_text()).items()}
    registrar = {}
    if args.registrar and Path(args.registrar).is_file():
        raw = json.loads(Path(args.registrar).read_text())
        registrar = {int(k, 0): v for k, v in raw.items()} if isinstance(raw, dict) else {}
        if isinstance(raw, list):
            registrar = {fn: name for fn, name in raw}

    entries = []
    for e in catalog:
        entries.append(
            {
                "addr": e["addr"],
                "entry": e["hash"],
                "catalog_name": e["name"],
                "proto": e.get("proto", ""),
                "cc": e.get("cc", "cdecl"),
                "blocks": int(e.get("blocks") or 0),
                "low": e.get("low", ""),
                "high": e.get("high", ""),
                "gate": e.get("gate", ""),
                "score": e.get("score"),
                "src": e.get("src", ""),
                "confidence": e.get("confidence", ""),
                "layers": e.get("layers", {}),
                "area": areas.get(e["addr"], "unclassified"),
            }
        )

    counts = {}
    for e in entries:
        counts[e["catalog_name"]] = counts.get(e["catalog_name"], 0) + 1

    named = verified = unverified = unresolved = 0
    for e in entries:
        a = e["addr"]
        own = e["catalog_name"]
        v = verify.get(a, {})
        score = v.get("score")
        candidate = ref.get(a)
        e["callgraph_score"] = score
        e["reference_name"] = candidate
        e["verification"] = "catalog"

        # Authoritative: a script registration string read from this binary.
        if a in registrar and registrar[a] == own:
            e["name"] = own
            e["origin"] = "registrar-verified"
            e["verification"] = "registrar"
            named += 1
            verified += 1
            continue

        placeholder = is_placeholder(own) or counts[own] > 1
        if not placeholder:
            if candidate and candidate != own and score is not None and score >= THRESHOLD:
                e["name"] = candidate
                e["origin"] = "reference-verified-callgraph"
                e["verification"] = "callgraph"
                named += 1
                verified += 1
            else:
                e["name"] = own
                e["origin"] = "catalog"
                e["verification"] = "catalog-only" if candidate and candidate != own else "name-agrees"
                named += 1
                if e["verification"] == "name-agrees":
                    verified += 1
                else:
                    unverified += 1
            continue

        if candidate and not is_placeholder(candidate):
            e["name"] = candidate
            e["origin"] = "reference-placeholder-resolution"
            if score is not None and score >= THRESHOLD:
                e["verification"] = "callgraph"
                verified += 1
            elif score is not None:
                e["verification"] = "callgraph-weak"
                unverified += 1
            else:
                e["verification"] = "address-only"
                unverified += 1
            named += 1
        else:
            e["name"] = f"Unresolved_{e['entry']}"
            e["origin"] = "unresolved"
            e["verification"] = "none"
            unresolved += 1

    # Ensure names are unique.
    seen = {}
    for e in entries:
        n = e["name"]
        if n in seen:
            e["name"] = f"{n}_{e['entry']}"
            e["origin"] += "+disambiguated"
        else:
            seen[n] = e["addr"]

    entries.sort(key=lambda x: x["addr"])

    prefix_counts = {}
    for e in entries:
        prefix = re.split(r"[_0-9]", e["name"], maxsplit=1)[0].lower()
        prefix_counts[prefix] = prefix_counts.get(prefix, 0) + 1
    for e in entries:
        e["module"] = derive_module(e["name"], prefix_counts)

    (out / "symbols.json").write_text(json.dumps(entries, indent=1) + "\n")
    with (out / "symbols.tsv").open("w") as fh:
        fh.write(
            "address\tname\tsignature\tmodule\tgate\tconfidence\t"
            "verification\tcallgraph_score\tcatalog_name\treference_name\torigin\n"
        )
        for e in entries:
            fh.write(
                f"{e['entry']}\t{e['name']}\t{e['proto']}\t{e['module']}\t"
                f"{e['gate']}\t{e['confidence']}\t{e['verification']}\t"
                f"{e['callgraph_score'] if e['callgraph_score'] is not None else ''}\t"
                f"{e['catalog_name']}\t{e['reference_name'] or ''}\t{e['origin']}\n"
            )
    with (out / "names_seed.tsv").open("w") as fh:
        for e in entries:
            fh.write(f"{e['entry']}\t{e['name']}\n")

    gates = {}
    for e in entries:
        gates[e["gate"]] = gates.get(e["gate"], 0) + 1
    origins = {}
    for e in entries:
        origins[e["origin"]] = origins.get(e["origin"], 0) + 1
    checks = {}
    for e in entries:
        checks[e["verification"]] = checks.get(e["verification"], 0) + 1
    stats = {
        "total": len(entries),
        "named": named,
        "unresolved": unresolved,
        "verified": verified,
        "unverified": unverified,
        "areas": len({e["area"] for e in entries}),
        "gates": gates,
        "origins": origins,
        "verification": checks,
        "reference_symbols_available": len(ref),
        "callgraph_threshold": THRESHOLD,
    }
    (out / "stats.json").write_text(json.dumps(stats, indent=2) + "\n")
    print(json.dumps(stats, indent=2))
    return 0


if __name__ == "__main__":
    sys.exit(main())
