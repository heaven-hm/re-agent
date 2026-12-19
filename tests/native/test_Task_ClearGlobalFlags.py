"""Dedicated differential test for Task_ClearGlobalFlags (retail VA 0x00401F80).

Exactly one src function under test: ``Task_ClearGlobalFlags``
(src/qtask/Task_ClearGlobalFlags.c). Clears the argument's bits in the global
flag word at 0x00567C5C. This case seeds the word with both alternating
patterns and sweeps single bits, masks with neighbours set, zero, and
0xFFFFFFFF against US retail through igi1 DIFF + Unicorn (the watched word).
"""
from __future__ import annotations

import struct

FLAGS = 0x00567C5C
SEEDS = (0xFFFFFFFF, 0xA5A5A5A5, 0x5A5A5A5A, 0x80000001, 0)
ARGS = (0, 1, 0x80000000, 0xFFFFFFFF, 0x0F0F0F0F, 0x12345678)


def test_Task_ClearGlobalFlags(h) -> None:
    for seed in SEEDS:
        for arg in ARGS:
            h.check(
                "Task_ClearGlobalFlags",
                [arg],
                mem={FLAGS: struct.pack("<I", seed)},
                watch={FLAGS: 4},
            )
            value = struct.unpack("<I", h.emu.read(FLAGS, 4))[0]
            expected = seed & ~arg & 0xFFFFFFFF
            assert value == expected, (
                f"seed={seed:#x} arg={arg:#x}: flags={value:#x}, expected {expected:#x}"
            )
