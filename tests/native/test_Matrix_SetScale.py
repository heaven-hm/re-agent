"""Differential test for Matrix_SetScale (US retail VA 0x004B3C20).

Retail loads the X scale with `fld dword ptr [esp+8]` and stores it with
`fstp dword ptr [eax]`, writes the Y and Z scale dwords into +0x10 and +0x20
and zeroes the eight off-diagonal dwords. Cases seed a non-zero matrix first so
every cleared dword is compared.
"""
from __future__ import annotations

import struct

MATRIX = 0x00B00000


def test_Matrix_SetScale(h) -> None:
    for scale_x, scale_y, scale_z in ((0x3F800000, 0x40000000, 0x40400000),
                                      (0x00000000, 0xBF800000, 0x45960000),
                                      (0x7FC00000, 0x7F800001, 0xFF800000)):
        mem = {MATRIX: struct.pack("<10I", *([0xA5A5A5A5] * 10))}
        res = h.check("Matrix_SetScale", args=[MATRIX, scale_x, scale_y, scale_z],
                      mem=mem, watch={MATRIX: 40})
        assert res.status == "IDENTICAL"
        expected = (scale_x, 0, 0, 0, scale_y, 0, 0, 0, scale_z, 0)
        assert struct.unpack("<10I", h.emu.read(MATRIX, 40)) == expected
