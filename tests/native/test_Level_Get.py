"""Dedicated differential test for Level_Get (retail VA 0x004F17C0).

Exactly one src function under test: ``Level_Get`` (src/core/Level_Get.c).
It returns the level pointer stored at 0x00A758A4 (a guest address resolved
through igi_ptr; g_mem is 4 GiB aligned so eax equals the stored 32-bit value).
This case seeds the global with zero and boundary addresses against US retail
through igi1 DIFF + Unicorn and asserts eax plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A758A4
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00684100, 0xA5A5A5A5)


def test_Level_Get(h) -> None:
    for value in VALUES:
        res = h.check(
            "Level_Get",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
