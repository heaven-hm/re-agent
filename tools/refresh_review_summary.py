"""Recount the review ledger's own summary block from the records it summarises.

`docs/c11_native_independent_review.json` carries per-symbol records under `functions`
and a `summary` block beside them. `independent_review.py` writes both, so a promotion
merged from another lane updates the records and leaves the block behind: measured
2026-12-23 the block said `VERIFIED 57` while the records carried 64, and
`INSUFFICIENT_EVIDENCE 1406` against 1402. Two surfaces in one file disagreeing is the
same defect as the page disagreeing with the ledger, one level down.

This tool rewrites only the counters, from the records. It never promotes, demotes or
reclassifies a record, and it reproduces the generator's own formatting (`indent=1` plus a
trailing newline), which round-trips the committed file byte-for-byte — so the diff of a
refresh is the numbers and nothing else.

    python3 tools/refresh_review_summary.py            # rewrite the counters
    python3 tools/refresh_review_summary.py --check    # exit 1 if they are stale

`--check` is what a test or a gate should call: a summary block that disagrees with the
records it summarises is a stale claim, not a formatting question.
"""
from __future__ import annotations

import argparse
import collections
import json
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
LEDGER = Path("docs") / "c11_native_independent_review.json"

# Every status the ledger can carry. The block keeps its existing key order and any extra
# key it already had, so this is a recount rather than a schema change.
STATUSES = ("VERIFIED", "REVIEW_FAILED", "INSUFFICIENT_EVIDENCE", "BLOCKED",
            "NOT_REVIEWED", "ENTRY_POINT_BLOCKED")


def ledger_path(root: Path) -> Path:
    return root / LEDGER


def recounted(data: dict) -> dict:
    """The `summary` block the records imply, for every status key the block already has."""
    counts = collections.Counter(f.get("status") for f in data.get("functions") or [])
    summary = dict(data.get("summary") or {})
    for status in STATUSES:
        if status in summary or counts.get(status):
            summary[status] = counts.get(status, 0)
    return summary


def stale_keys(data: dict) -> list[str]:
    """``Key: stated -> recorded`` for every counter that disagrees with the records."""
    stated = data.get("summary") or {}
    actual = recounted(data)
    return [f"{key}: {stated.get(key)} -> {actual[key]}"
            for key in actual if stated.get(key) != actual[key]]


def serialise(data: dict) -> str:
    """The ledger's own formatting: `indent=1` and one trailing newline.

    Measured: this reproduces the committed file byte-for-byte, so a refresh diffs as
    numbers only. `ensure_ascii` stays on (the default) for the same reason.
    """
    return json.dumps(data, indent=1) + "\n"


def refresh(root: Path, check_only: bool = False) -> int:
    path = ledger_path(root)
    if not path.is_file():
        print(f"{LEDGER} is absent, so there is nothing to recount", file=sys.stderr)
        return 1
    data = json.loads(path.read_text())
    stale = stale_keys(data)
    if not stale:
        print(f"{LEDGER}: the summary block matches its {len(data.get('functions') or [])} records")
        return 0
    if check_only:
        print(f"{LEDGER}: the summary block is stale -- " + "; ".join(stale), file=sys.stderr)
        print("run `python3 tools/refresh_review_summary.py` to recount it", file=sys.stderr)
        return 1
    data["summary"] = recounted(data)
    path.write_text(serialise(data))
    print(f"{LEDGER}: recounted -- " + "; ".join(stale))
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true",
                        help="report a stale summary block and exit 1, changing nothing")
    parser.add_argument("--root", default="", help="repository root (defaults to the script's parent)")
    args = parser.parse_args(argv)
    root = Path(args.root) if args.root else REPO_ROOT
    return refresh(root, check_only=args.check)


if __name__ == "__main__":
    raise SystemExit(main())
