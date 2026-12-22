"""Dedicated differential test for Game_Get (retail VA 0x00416D40).

Exactly one src function under test: ``Game_Get`` (src/core/Game_Get.c).
It returns the game pointer stored at 0x0057BABC (a guest address resolved
through igi_ptr; g_mem is 4 GiB aligned so eax equals the stored 32-bit value).
This case seeds the global with zero and boundary addresses against US retail
through igi1 DIFF + Unicorn and asserts eax plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0057BABC
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00684100, 0xA5A5A5A5)


def test_Game_Get(h) -> None:
    for value in VALUES:
        res = h.check(
            "Game_Get",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
