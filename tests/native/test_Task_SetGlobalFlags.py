"""Dedicated differential test for Task_SetGlobalFlags (retail VA 0x00401F60).

Exactly one src function under test: ``Task_SetGlobalFlags``
(src/qtask/Task_SetGlobalFlags.c). Sets the argument's bits in the global flag
word at 0x00567C5C. This case seeds the word with both alternating patterns
and sweeps single bits, masks with neighbours clear, zero, and 0xFFFFFFFF
against US retail through igi1 DIFF + Unicorn (the watched word).
"""
from __future__ import annotations

import struct

FLAGS = 0x00567C5C
SEEDS = (0, 0xA5A5A5A5, 0x5A5A5A5A, 0x80000001, 0xFFFFFFFF)
ARGS = (0, 1, 0x80000000, 0xFFFFFFFF, 0x0F0F0F0F, 0x12345678)


def test_Task_SetGlobalFlags(h) -> None:
    for seed in SEEDS:
        for arg in ARGS:
            h.check(
                "Task_SetGlobalFlags",
                [arg],
                mem={FLAGS: struct.pack("<I", seed)},
                watch={FLAGS: 4},
            )
            value = struct.unpack("<I", h.emu.read(FLAGS, 4))[0]
            expected = seed | arg
            assert value == expected, (
                f"seed={seed:#x} arg={arg:#x}: flags={value:#x}, expected {expected:#x}"
            )
