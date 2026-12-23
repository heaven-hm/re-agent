"""Dedicated differential test for Human_GetParamTable (retail VA 0x00460C50).

Exactly one src function under test: ``Human_GetParamTable``
(src/human/Human_GetParamTable.c). It resolves the 32-bit guest pointer stored at
0x005BDC18 through igi_ptr and returns it. This case seeds zero, boundary
and plausible guest addresses against US retail through igi1 DIFF + Unicorn and
asserts eax plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005BDC18
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00A00000, 0xA5A5A5A5)


def test_Human_GetParamTable(h) -> None:
    for value in VALUES:
        res = h.check(
            "Human_GetParamTable",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
