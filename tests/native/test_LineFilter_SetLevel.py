"""Differential test for LineFilter_SetLevel (US retail VA 0x004A4FF0).

Retail copies the float argument through the x87 stack: `fld dword ptr [esp+8]`,
`mov eax, dword ptr [esp+4]`, `fstp dword ptr [eax+0x30]`, `ret`.
"""
from __future__ import annotations

import struct

TASK = 0x00B00000
TARGET = TASK + 0x30


def test_LineFilter_SetLevel(h) -> None:
    for bits in (0x3F800000, 0xBF000000, 0x7FC00000, 0x00000000, 0x7F800001):
        mem = {TASK + 0x2C: struct.pack("<I", 0x11223344), TARGET: struct.pack("<I", 0xFFFFFFFF),
               TASK + 0x34: struct.pack("<I", 0x55667788)}
        res = h.check("LineFilter_SetLevel", args=[TASK, bits], mem=mem, watch={TASK + 0x2C: 12})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<I", h.emu.read(TARGET, 4))[0] == bits
