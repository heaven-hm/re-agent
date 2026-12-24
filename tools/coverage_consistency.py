"""Keep the published coverage page honest against the review ledger.

The coverage page (`docs/C11_NATIVE_TEST_COVERAGE.md`) is what a reader checks
when asking "how much is verified". Its `VERIFIED` count is derived from the
independent review ledger, and nothing regenerated the page when the ledger
moved: on 2026-12-23 the page claimed 15 while the ledger carried 61, a 46
certification under-report that stood on `develop` until someone read both.

This module is the cheap guard against that drift. Two numbers, one comparison:

- the page's figure for the review ledger;
- the number of `VERIFIED` records in `docs/c11_native_independent_review.json`.

The page reports two universes and must never be read as one: its coverage table
classifies the runtime inventory (today 186 natives with a runtime hook entry),
while the review ledger classifies every record it holds (today 1,467). The
ledger figure is the one compared here, because that is the certification claim;
a page that only published the inventory figure would under-report verification
by the records whose natives never entered the runtime inventory.

They must agree. Disagreement is allowed only when the page says why, with a
named tolerance, in a marker comment:

    <!-- coverage-consistency: tolerance=11 reason="snapshot at 9e262eafa; the ledger has moved since" -->

so an acknowledged snapshot stays honest and an unacknowledged drift fails.
"""
from __future__ import annotations

import json
import re
from pathlib import Path

PAGE = Path("docs") / "C11_NATIVE_TEST_COVERAGE.md"
LEDGER = Path("docs") / "c11_native_independent_review.json"
MARKER = re.compile(r"<!--\s*coverage-consistency:\s*tolerance=(\d+)\s*reason=\"([^\"]*)\"\s*-->")
PUBLISHED = (
    re.compile(r"^-\s*VERIFIED:\s*(\d+)\s*/\s*(\d+)", re.M),
    re.compile(r"^\|\s*VERIFIED\s*\|\s*(\d+)\s*\|", re.M),
    re.compile(r"^\|\s*`?VERIFIED`?\s*\|\s*(\d+)\s*\|", re.M),
)
LEDGER_ROW = re.compile(r"^\|\s*review ledger records[^|]*\|\s*(\d+)\s*\|", re.M | re.I)
CONFLICT_MARKERS = re.compile(r"^(?:<{7}(?: .*)?|={7}|>{7}(?: .*)?)$", re.M)


def published_verified(page_text: str) -> int | None:
    """The page's verdict on its own runtime inventory, when it states one."""
    for pattern in PUBLISHED:
        found = pattern.search(page_text)
        if found:
            return int(found.group(1))
    return None


def published_ledger_verified(page_text: str) -> int | None:
    """The page's figure for the review ledger's own records, when it states one."""
    found = LEDGER_ROW.search(page_text)
    return int(found.group(1)) if found else None


def ledger_verified(ledger: dict) -> int:
    return sum(1 for record in ledger.get("functions", []) if record.get("status") == "VERIFIED")


def check(root: Path) -> list[str]:
    """Problems worth failing on; empty means the page matches its ledger."""
    page_path = root / PAGE
    ledger_path = root / LEDGER
    if not page_path.is_file() or not ledger_path.is_file():
        return []          # the audit only judges a pair it can see
    page_text = page_path.read_text()
    markers = CONFLICT_MARKERS.findall(page_text)
    if markers:
        return [
            f"{PAGE} contains {len(markers)} merge conflict marker(s); "
            "regenerate the page instead of resolving conflicts by hand"
        ]
    surface = "review ledger"
    published = published_ledger_verified(page_text)
    if published is None:
        surface = "VERIFIED"
        published = published_verified(page_text)
    if published is None:
        return [f"{PAGE} states no VERIFIED count"]
    ledger = json.loads(ledger_path.read_text())
    actual = ledger_verified(ledger)
    marker = MARKER.search(page_text)
    tolerance = int(marker.group(1)) if marker else 0
    reason = marker.group(2) if marker else ""
    if abs(published - actual) <= tolerance:
        return []
    return [
        f"{PAGE} publishes {surface} {published} but {LEDGER} carries {actual} "
        f"(difference {actual - published}, tolerance {tolerance}"
        + (f", stated reason: {reason}" if reason else ", no reason stated")
        + ")"
    ]
