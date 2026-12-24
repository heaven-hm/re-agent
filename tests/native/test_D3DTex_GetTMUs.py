"""Dedicated differential test for D3DTex_GetTMUs (US retail VA 0x0050BB80).

Exactly one src function under test: ``D3DTex_GetTMUs`` (src/core/D3DTex_GetTMUs.c).
Retail compares the high 16-bit word at 0x00BCACB8+2 against the low word at 0x00BCACB8 and
stores the smaller into the caller's out slot. Cases cover hi<lo, hi==lo, hi>lo and the
16-bit boundaries so both branches are exercised.
"""
from __future__ import annotations

import struct

GLOBAL = 0x00BCACB8


def test_D3DTex_GetTMUs(h) -> None:
    for low, high in ((4, 2), (4, 4), (4, 6), (0, 1), (0xFFFF, 0), (0, 0xFFFF)):
        made: dict[str, int] = {}

        def setup(harness, low=low, high=high):
            out = harness.alloc(b"\xA5" * 16)
            harness.write(GLOBAL, struct.pack("<HH", low, high))
            made["out"] = out
            return [out]

        h.check("D3DTex_GetTMUs", setup=setup)
        expected = high if high < low else low
        assert h.emu.read(made["out"], 4) == struct.pack("<I", expected), (
            f"low={low:#06x} high={high:#06x}: out={h.emu.read(made['out'], 4).hex()}"
        )
