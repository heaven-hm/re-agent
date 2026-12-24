"""Dedicated differential test for DiscardTerrain_Draw (US retail VA 0x0052BFF0).

Source under test: src/discardterrain/DiscardTerrain_Draw.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail is a single tail jump into Level_IsRunning (0x004F1160): the caller's result is
whatever that function returns, 0 when the level is paused (flagBE clear and flagBD set)
and 1 otherwise.
"""
from __future__ import annotations

FLAGS = 0x00A758BD

CASES = [
    (0, 0, 1),
    (1, 0, 0),
    (1, 1, 1),
    (0, 1, 1),
]


def test_DiscardTerrain_Draw_returns_the_level_running_flag(h) -> None:
    assert h.emu.has_func("DiscardTerrain_Draw"), "DiscardTerrain_Draw left the active table"
    for flag_bd, flag_be, expected in CASES:
        mem = {FLAGS: bytes([flag_bd, flag_be])}
        result = h.check("DiscardTerrain_Draw", [], mem=mem, watch={FLAGS: 2})
        assert result.status == "IDENTICAL", (
            f"bd={flag_bd} be={flag_be}: {result.status}"
        )
        assert (result.eax & 0xFFFFFFFF) == expected, (
            f"bd={flag_bd} be={flag_be}: eax={result.eax:#x}, expected {expected}"
        )
