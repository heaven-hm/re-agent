"""Differential test for GunShot_SetMuzzlePos (US retail VA 0x0047B270).

Retail copies six dwords from the position vector into gunShot+0x78
(`rep movsd`).
"""
from __future__ import annotations

import struct

GUNSHOT = 0x00B00000
POSITION = 0x00B01000


def test_GunShot_SetMuzzlePos(h) -> None:
    for values in ((0x3F800000, 0x40000000, 0x40400000, 0, 0, 0),
                   (0xBF800000, 0xC0000000, 0xC0400000, 0x11111111, 0x22222222, 0x33333333)):
        mem = {GUNSHOT + 0x78: b"\xA5" * 24, POSITION: struct.pack("<6I", *values)}
        res = h.check("GunShot_SetMuzzlePos", args=[GUNSHOT, POSITION], mem=mem,
                      watch={GUNSHOT + 0x78: 24})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<6I", h.emu.read(GUNSHOT + 0x78, 24)) == values
