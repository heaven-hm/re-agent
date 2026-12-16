#!/usr/bin/env python3
"""Audit project-igi-decomp signatures against IGI-RE and IGI-RECOMP.

Primary key: original executable address.  Emits JSON and Markdown reports.
This tool only audits; applying verified signatures is done by
`tools/apply_igire_signatures.py`.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

from igire_reference import (
    compare, load_ours, load_reference, summarize_markdown,
)


def main() -> int:
    root = Path(__file__).resolve().parent.parent
    ap = argparse.ArgumentParser()
    ap.add_argument("--igire", default=str(root.parent / "IGI-RE"))
    ap.add_argument("--recomp", default=str(root.parent / "igi-recomp"))
    ap.add_argument("--symbols", default=str(root / "symbols" / "symbols.tsv"))
    ap.add_argument("--src", default=str(root / "src"))
    ap.add_argument("--json-out", default=str(root / "build" / "reports" / "igire_signature_audit.json"))
    ap.add_argument("--md-out", default=str(root / "docs" / "IGI_RE_SIGNATURE_AUDIT.md"))
    args = ap.parse_args()

    igire = Path(args.igire)
    if not igire.is_dir():
        raise SystemExit(f"IGI-RE checkout not found: {igire}")
    recomp = Path(args.recomp) if args.recomp and Path(args.recomp).is_dir() else None

    print(f"Loading IGI-RE reference from {igire} ...")
    ref = load_reference(igire, recomp)
    print(f"Loaded {len(ref.hooks)} hooks, {len(ref.signatures)} signatures, "
          f"{len(ref.types)} type declarations, {len(ref.globals)} typed globals.")
    print("Loading project signatures ...")
    data_root = Path(args.src).resolve().parent
    ours = load_ours(data_root)
    # `load_ours` reads symbols from the repository root; keep CLI override for
    # custom layouts by reloading rows from --symbols if needed.
    if Path(args.symbols).resolve() != (data_root / "symbols" / "symbols.tsv").resolve():
        import csv
        from igire_reference import OurRow
        ours.rows.clear()
        with Path(args.symbols).open() as fh:
            for row in csv.DictReader(fh, delimiter="\t"):
                try:
                    addr = int(row["address"], 16)
                except (ValueError, KeyError):
                    continue
                ours.rows[addr] = OurRow(
                    addr=addr, name=row.get("name", ""), signature=row.get("signature", ""),
                    module=row.get("module", ""), gate=row.get("gate", ""),
                    confidence=row.get("confidence", ""),
                    verification=row.get("verification", ""),
                    callgraph_score=row.get("callgraph_score", ""),
                    catalog_name=row.get("catalog_name", ""),
                    reference_name=row.get("reference_name", ""),
                    origin=row.get("origin", ""), raw=dict(row),
                )

    report = compare(ours, ref)
    json_path = Path(args.json_out)
    json_path.parent.mkdir(parents=True, exist_ok=True)
    json_path.write_text(json.dumps(report, indent=2) + "\n")
    md_path = Path(args.md_out)
    md_path.parent.mkdir(parents=True, exist_ok=True)
    md_path.write_text(summarize_markdown(report))
    s = report["summary"]
    print("Audit complete:")
    for key in ("our_functions", "ref_hooked_functions", "both_by_address",
                "only_ours", "only_ref", "same_address_different_name",
                "same_name_different_address", "signature_agree",
                "signature_disagree", "signature_unresolved",
                "our_internal_issues"):
        print(f"  {key}: {s[key]}")
    print(f"  JSON: {json_path}")
    print(f"  Markdown: {md_path}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
