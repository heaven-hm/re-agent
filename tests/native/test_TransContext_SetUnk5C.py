"""Differential test for TransContext_SetUnk5C (US retail VA 0x00497E60).

Retail copies the float argument through the x87 stack: `fld dword ptr [esp+8]`,
`mov eax, dword ptr [esp+4]`, `fstp dword ptr [eax+0x5c]`, `ret`. The cases seed
the surrounding dwords so a wrong offset or a converted (non-bit) store shows.
"""
from __future__ import annotations

import struct

CTX = 0x00B00000
TARGET = CTX + 0x5C


def test_TransContext_SetUnk5C(h) -> None:
    for bits in (0x3F800000, 0xBF000000, 0x7FC00000, 0x00000000, 0x7F800001):
        mem = {CTX + 0x58: struct.pack("<I", 0x11223344), TARGET: struct.pack("<I", 0xFFFFFFFF),
               CTX + 0x60: struct.pack("<I", 0x55667788)}
        res = h.check("TransContext_SetUnk5C", args=[CTX, bits], mem=mem, watch={CTX + 0x58: 12})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<I", h.emu.read(TARGET, 4))[0] == bits
