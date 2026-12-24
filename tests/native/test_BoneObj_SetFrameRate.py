"""Differential test for BoneObj_SetFrameRate (US retail VA 0x004D2D30).

Retail: `fld dword ptr [0x534b14]` (4800.0), `fdiv dword ptr [esp+4]`,
`fstp dword ptr [0xa54658]`, `ret`. The cases cover a frame rate below, above
and equal to the 4800 scale, a negative rate, and a NaN/zero denominator.
"""
from __future__ import annotations

import struct

FRAME_RATE_GLOBAL = 0x00A54658


def test_BoneObj_SetFrameRate(h) -> None:
    for bits in (0x41700000, 0x45960000, 0x41200000, 0xBF800000, 0x00000000, 0x7FC00000):
        mem = {FRAME_RATE_GLOBAL: struct.pack("<I", 0x11223344)}
        res = h.check("BoneObj_SetFrameRate", args=[bits], mem=mem, watch={FRAME_RATE_GLOBAL: 4})
        assert res.status == "IDENTICAL"
