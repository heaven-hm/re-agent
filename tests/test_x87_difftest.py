"""Instruction-level x87 differential test: generated C11 vs Unicorn.

Runs tools/recomp/difftest.py in x87-only mode: every x87 instruction form used
by IGI.EXE is recompiled on its own and executed both in the generated C and in
Unicorn (a real x86 CPU model) from identical random FPU/register/memory states.
Stack depth, status/condition codes, register values and touched memory are
compared. See docs/X87_SUPPORT.md for the support matrix and known limits.
"""
from __future__ import annotations

import shutil
import subprocess
import sys
from pathlib import Path

import pytest
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent


def test_x87_instruction_translation_matches_unicorn(tmp_path: Path) -> None:
    pytest.importorskip("unicorn")
    pytest.importorskip("capstone")
    if shutil.which("cc") is None:
        pytest.skip("no host C compiler")
    from tests.emu import find_retail_exe

    try:
        exe = find_retail_exe()
    except FileNotFoundError as exc:
        pytest.skip(str(exc))
    proc = subprocess.run(
        [sys.executable, str(ROOT / "tools" / "recomp" / "difftest.py"),
         str(exe), str(tmp_path / "x87-diff"), "1", "3", "--x87-only"],
        capture_output=True, text=True, timeout=1800,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert "failing instructions: 0" in proc.stdout, proc.stdout
