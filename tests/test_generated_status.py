"""The README's status table and the review ledger's summary block must be generated.

Both are counts a reader trusts, and both have drifted: the README table said 1 665 active
natives while the build carried 1 710, and the review ledger's `summary` block said
`VERIFIED 57` while its records carried 64. A hand-maintained count is a number waiting to
be wrong, so each has a generator and each generator has this check.

The commands are the same ones a lane runs:

    python3 tools/gen_status_table.py --check
    python3 tools/refresh_review_summary.py --check
"""
from __future__ import annotations

import json
import subprocess
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent


def _run(script: str, *args: str) -> subprocess.CompletedProcess:
    return subprocess.run([sys.executable, str(ROOT / "tools" / script), *args],
                          capture_output=True, text=True, cwd=ROOT)


def test_the_readme_status_table_matches_the_build() -> None:
    """The table's counts come from the dispatch table and the ledger, never from a typist."""
    proc = _run("gen_status_table.py", "--check")
    assert proc.returncode == 0, proc.stdout + proc.stderr


def test_the_review_summary_block_matches_its_records() -> None:
    """A summary that disagrees with the records it summarises is a stale claim, not formatting."""
    proc = _run("refresh_review_summary.py", "--check")
    assert proc.returncode == 0, proc.stdout + proc.stderr


def test_the_recount_reads_the_records_not_the_stated_block() -> None:
    """The recount has to survive a block that is wrong in the direction that matters."""
    sys.path.insert(0, str(ROOT / "tools"))
    import refresh_review_summary as refresh

    data = {
        "summary": {"VERIFIED": 57, "INSUFFICIENT_EVIDENCE": 1406, "ENTRY_POINT_BLOCKED": 0},
        "functions": ([{"status": "VERIFIED"}] * 64
                      + [{"status": "INSUFFICIENT_EVIDENCE"}] * 1402
                      + [{"status": "ENTRY_POINT_BLOCKED"}]),
    }
    assert refresh.recounted(data) == {"VERIFIED": 64,
                                       "INSUFFICIENT_EVIDENCE": 1402,
                                       "ENTRY_POINT_BLOCKED": 1}
    stale = refresh.stale_keys(data)
    assert "VERIFIED: 57 -> 64" in stale
    assert "INSUFFICIENT_EVIDENCE: 1406 -> 1402" in stale


def test_the_ledger_round_trips_without_reformatting() -> None:
    """A refresh must diff as numbers: the generator's `indent=1` is reproduced exactly."""
    sys.path.insert(0, str(ROOT / "tools"))
    import refresh_review_summary as refresh

    ledger = ROOT / "docs" / "c11_native_independent_review.json"
    original = ledger.read_text()
    assert refresh.serialise(json.loads(original)) == original
