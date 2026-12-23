#!/usr/bin/env python3
"""Summarize the runtime differential coverage ledger.

Reads build/reports/diff_function_coverage.json (written by pytest through
tests/coverage_registry.py) and prints aggregate per-function status counts
together with any mismatches, oracle-blocked cases and untested functions.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_REPORT = ROOT / "build" / "reports" / "diff_function_coverage.json"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--report", default=str(DEFAULT_REPORT))
    ap.add_argument("--list", choices=("not_tested", "faults", "mismatches", "blocked_oracle", "partial"),
                    action="append", default=[])
    ap.add_argument("--module", default="")
    args = ap.parse_args()

    path = Path(args.report)
    if not path.is_file():
        print(f"missing coverage ledger: {path}")
        return 1
    data = json.loads(path.read_text())
    totals = data["totals"]
    print("Differential function coverage ledger")
    for key in (
        "active_functions", "oracle_verified", "harness_identical", "blocked_oracle",
        "fault", "mismatch", "not_tested", "with_dedicated_tests",
        "with_generated_fixtures_only",
    ):
        print(f"  {key:32s} {totals.get(key, 0)}")

    lists = {
        "not_tested": data.get("not_tested", []),
        "faults": data.get("faults", []),
        "mismatches": data.get("mismatches", []),
        "blocked_oracle": data.get("blocked_oracle", []),
        "partial": [n for n, f in data["functions"].items()
                    if n in data.get("partial_faults", []) or f.get("oracle_partially_blocked")],
    }
    for which in args.list:
        names = lists[which]
        if args.module:
            names = [n for n in names if data["functions"][n]["module"] == args.module]
        print(f"\n{which} ({len(names)}):")
        for name in names:
            fn = data["functions"][name]
            c = fn["counts"]
            detail = fn.get("detail", "")
            print(f"  {fn['addr']} {fn['module']}/{name} "
                  f"diff_id={c['diff_identical']} src_id={c['src_identical']} "
                  f"diff={c['diff_different'] + c['src_different']} "
                  f"fault={c['diff_fault'] + c['src_fault']} "
                  f"oracle_ok={c['oracle_ok']} "
                  f"oracle_blocked={c['oracle_unsupported'] + c['oracle_fault']} "
                  f"{detail}".rstrip())
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
