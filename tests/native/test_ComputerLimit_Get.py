"""Dedicated differential test for ComputerLimit_Get (retail VA 0x00466F60).

Exactly one src function under test: ``ComputerLimit_Get`` (src/menu/ComputerLimit_Get.c).
It resolves the 32-bit guest pointer stored at 0x005BDC68 plus 0x20 through igi_ptr and returns it.
Zero, boundary and plausible guest addresses are compared against US retail
through igi1 DIFF + Unicorn, asserting eax and that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005BDC68
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00A00000, 0xA5A5A5A5)


def test_ComputerLimit_Get(h) -> None:
    for value in VALUES:
        res = h.check(
            "ComputerLimit_Get",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        expected = 0 if value == 0 else (value + 0x20) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
