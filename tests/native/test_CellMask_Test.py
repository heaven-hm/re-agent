"""Differential test for CellMask_Test (retail VA 0x004E5580).

Exactly one src function under test: ``CellMask_Test``
(src/ai/CellMask_Test.c). Tests one bit of a GuestCellMask bitfield:
byte index = ((y << (shift & 31)) + (x & ~7)) >> 3, bit index = x & 7.
This case seeds the header and a 256-byte bitfield with alternating boundary
patterns and sweeps shifts 0-5, x across byte boundaries, and several y
against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

BIT_BYTES = 256
PATTERNS = (0xA5, 0x3C, 0xFF)
SHIFTS = (0, 1, 3, 5)
XS = (0, 7, 8, 15, 31)
YS = (0, 1, 3)


def _mask_bytes(pattern: int) -> bytes:
    return bytes(pattern ^ (i & 0xFF) for i in range(BIT_BYTES))


def _expected(shift: int, x: int, y: int, bits: bytes) -> int:
    shift &= 0x1F
    offset = (((y << shift) & 0xFFFFFFFF) + (x & 0xFFFFFFF8)) >> 3
    return (bits[offset] >> (x & 7)) & 1


def test_CellMask_Test(h) -> None:
    for pattern in PATTERNS:
        bits = _mask_bytes(pattern)
        header = struct.pack("<3I", 0x11111111, 0, len(bits))
        for shift in SHIFTS:
            for x in XS:
                for y in YS:
                    expected = _expected(shift, x, y, bits)

                    def _setup(h, header=header, bits=bits, shift=shift, x=x, y=y):
                        header = struct.pack("<3I", 0x11111111, shift, len(bits))
                        buf = h.alloc(header + bits)
                        return [buf, x, y]

                    res = h.check("CellMask_Test", setup=_setup)
                    assert (res.eax & 0xFFFFFFFF) == expected, (
                        f"pattern={pattern:#04x} shift={shift} x={x} y={y}: "
                        f"eax={res.eax & 0xFFFFFFFF}, expected {expected}"
                    )
