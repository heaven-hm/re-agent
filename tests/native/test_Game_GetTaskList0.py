"""Dedicated differential test for Game_GetTaskList0 (retail VA 0x004168A0).

Exactly one src function under test: ``Game_GetTaskList0``
(src/core/Game_GetTaskList0.c). It returns the task-list pointer stored at
0x0057BA9C (a guest address resolved through igi_guest_ptr/igi_ptr; g_mem is
4 GiB aligned so eax equals the stored 32-bit value). This case seeds the
global with zero and boundary addresses against US retail through igi1 DIFF +
Unicorn and asserts eax plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0057BA9C
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00684100, 0xA5A5A5A5)


def test_Game_GetTaskList0(h) -> None:
    for value in VALUES:
        res = h.check(
            "Game_GetTaskList0",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
