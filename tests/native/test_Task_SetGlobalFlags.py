"""Dedicated differential test for Task_SetGlobalFlags (retail VA 0x00401F60).

Exactly one src function under test: ``Task_SetGlobalFlags``
(src/qtask/Task_SetGlobalFlags.c). It ORs its uint32 argument into the global
task flags dword at 0x00567C5C. This case pairs seeded flag words with
boundary masks (0, 1, sign bit, all-ones, mixed 0xFF) against US retail
through igi1 DIFF + Unicorn, asserting the watched global equals seed | mask.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00567C5C
SEEDS = (0, 0xFFFFFFFF, 0x80000000, 0x00000001, 0xA5A5A5A5)
MASKS = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0x00FF00FF)


def test_Task_SetGlobalFlags(h) -> None:
    for seed in SEEDS:
        for mask in MASKS:
            h.check(
                "Task_SetGlobalFlags",
                [mask],
                mem={GLOBAL_ADDR: struct.pack("<I", seed)},
                watch={GLOBAL_ADDR: 4},
            )
            stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
            expected = seed | mask
            assert stored == expected, (
                f"seed={seed:#x} mask={mask:#x}: global={stored:#x}, "
                f"expected {expected:#x}"
            )
