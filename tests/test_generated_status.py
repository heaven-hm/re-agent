"""The README's status table must be generated, and must match the tree it describes.

The table had drifted: it said 1 665 active natives while the build carried 1 710, and it
will drift again the moment a native is activated. It is rendered from the generated
dispatch table and the review ledger (whose `summary` block has one owner,
`tools/independent_review.py --resummarize`), and this check fails when the counts move.

The command a lane runs:

    python3 tools/gen_status_table.py --check

The ledger's `summary` block is deliberately *read* here rather than recounted: two
counters over the same JSON disagree within a week, which is the defect the table was
written to stop. A stale block therefore shows up as a stale table, which is what this
check fails on.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path


ROOT = Path(__file__).resolve().parent.parent


def _run(script: str, *args: str) -> subprocess.CompletedProcess:
    return subprocess.run([sys.executable, str(ROOT / "tools" / script), *args],
                          capture_output=True, text=True, cwd=ROOT)


def test_the_readme_status_table_matches_the_build() -> None:
    """The table's counts come from the dispatch table and the ledger, never from a typist."""
    proc = _run("gen_status_table.py", "--check")
    assert proc.returncode == 0, proc.stdout + proc.stderr
