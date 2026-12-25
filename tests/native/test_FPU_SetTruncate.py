"""Dedicated differential test for ``FPU_SetTruncate`` (``src/misc/FPU_SetTruncate.c``).

Retail at 0x00498460 is `fnstcw [0x006E5BC4]; or word [0x006E5BC4], 0xC00; fldcw
[0x006E5BC4]` — it sets the truncate rounding bits on both the live x87 control word and
the saved global, with no change to the x87 stack.

The function is currently **withdrawn** from `tools/x87_verified_functions.txt` pending the
independent review AGENTS.md §11 requires, and the bridge rejects its body at `stage=abi
uses-x87` unless that row is present, so it is not in the active table and there is nothing
to compare. While it is withdrawn this file asserts the withdrawal itself rather than
describing a function that is not there; restore the manifest row and the differential
comparison below runs again with no edit.
"""
from __future__ import annotations

import struct
from pathlib import Path

RETURN_TAIL = 0x0F7F
SAVED_CW = 0x006E5BC4


def test_FPU_SetTruncate_sets_truncate_rounding(h) -> None:
    repo = Path(__file__).resolve().parents[2]
    if "FPU_SetTruncate" not in h.emu._funcs_by_name:
        assert "FPU_SetTruncate" not in (repo / "tools" / "x87_verified_functions.txt").read_text(), (
            "FPU_SetTruncate is inactive although its x87 manifest row is present, so the "
            "bridge should have accepted it and the withdrawal guard is masking a bridge "
            "failure"
        )
        assert "## FPU_SetTruncate — 0x00498460 — BLOCKED" in (
            repo / "docs" / "US_VERIFIED_BLOCKED.md").read_text(), (
            "FPU_SetTruncate is inactive and withdrawn, but no BLOCKED record accounts for "
            "it, which is exactly what the evidence gate exists to catch"
        )
        return

    mem = {SAVED_CW: struct.pack("<H", 0x037F)}
    h.check("FPU_SetTruncate", [], mem=mem, watch={SAVED_CW: 2})
    assert h.emu.read(SAVED_CW, 2) == struct.pack("<H", RETURN_TAIL)
    # h.check compares the saved global and the C11-vs-recompiled body; the live control
    # word is only exposed by CALL_SRC on the C11 side and captured from Unicorn after the
    # retail run, so both are checked here.
    h.emu.reset()
    h.emu.write(SAVED_CW, struct.pack("<H", 0x037F))
    res = h.emu.call_src(0x00498460)
    assert res.fcw == RETURN_TAIL, f"live FPCW after C11 call: {res.fcw!r}"
    ref, _ = h.oracle.run(0x00498460, [], mem, 0)
    assert ref.status == "OK"
    assert ref.fcw == RETURN_TAIL, f"live FPCW after retail x86: {ref.fcw!r}"
