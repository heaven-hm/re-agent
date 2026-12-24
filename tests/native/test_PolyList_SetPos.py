"""Dedicated differential test for PolyList_SetPos (US retail VA 0x0049A430).

Source under test: src/render/PolyList_SetPos.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies six dwords from the position argument into polyList+0x20.
"""
from __future__ import annotations

from tests.harness import u32

POLY_LIST = 0x00B17000
SOURCE = 0x00B17100
SPAN = 0x50
WORDS = [0x0A0B0C0D, 0x11121314, 0x15161718, 0x191A1B1C, 0x1D1E1F20, 0x21222324]


def test_PolyList_SetPos_copies_six_words(h) -> None:
    assert h.emu.has_func("PolyList_SetPos"), "PolyList_SetPos left the active table"
    mem = {
        POLY_LIST: bytes([0xA5]) * SPAN,
        SOURCE: b"".join(u32(word) for word in WORDS),
    }
    result = h.check(
        "PolyList_SetPos",
        [POLY_LIST, SOURCE],
        mem=mem,
        watch={POLY_LIST: SPAN, SOURCE: 0x18},
    )
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(POLY_LIST + 0x20, 0x18) == b"".join(u32(word) for word in WORDS), (
        f"list block is {h.emu.read(POLY_LIST + 0x20, 0x18).hex()}"
    )
    assert h.emu.read(POLY_LIST, 4) == bytes([0xA5]) * 4, "the list header changed"
    assert h.emu.read(POLY_LIST + 0x38, 4) == bytes([0xA5]) * 4, "the word above the copy changed"
