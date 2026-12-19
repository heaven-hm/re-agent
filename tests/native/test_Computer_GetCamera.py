"""Dedicated differential test for Computer_GetCamera (retail VA 0x0046C090).

Exactly one src function under test: ``Computer_GetCamera`` (src/menu/Computer_GetCamera.c).
It resolves the 32-bit guest pointer stored at 0x005BE2CC plus 0x138 through igi_ptr and returns it.
This case seeds zero, boundary and plausible guest addresses against US retail
through igi1 DIFF + Unicorn and asserts eax plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005BE2CC
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00A00000, 0xA5A5A5A5)


def test_Computer_GetCamera(h) -> None:
    for value in VALUES:
        res = h.check(
            "Computer_GetCamera",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        expected = (value + 0x138) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
