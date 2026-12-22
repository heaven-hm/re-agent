"""Dedicated differential test for ExplodeObject_GetParams (retail VA 0x00481350).

Exactly one src function under test: ``ExplodeObject_GetParams`` (src/fx/ExplodeObject_GetParams.c).
It resolves the 32-bit guest pointer stored at 0x005C1184 through igi_ptr and returns it.
Zero, boundary and plausible guest addresses are compared against US retail
through igi1 DIFF + Unicorn, asserting eax and that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C1184
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00A00000, 0xA5A5A5A5)


def test_ExplodeObject_GetParams(h) -> None:
    for value in VALUES:
        res = h.check(
            "ExplodeObject_GetParams",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        expected = value
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
