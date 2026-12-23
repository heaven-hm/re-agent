"""Dedicated differential test for Task_SetUnusedRoot (retail VA 0x00401F30).

Exactly one src function under test: ``Task_SetUnusedRoot``
(src/qtask/Task_SetUnusedRoot.c). Stores the full 32-bit argument into the
global at 0x00567C60. This case seeds the word with a sentinel and sweeps
zero, single bits, alternating masks and 0xFFFFFFFF against US retail through
igi1 DIFF + Unicorn (the watched word).
"""
from __future__ import annotations

import struct

ROOT = 0x00567C60
SENTINEL = 0xA5A5A5A5
VALUES = (0, 1, 0x80000000, 0xFFFFFFFF, 0xA5A5A5A5, 0x12345678)


def test_Task_SetUnusedRoot(h) -> None:
    for value in VALUES:
        h.check(
            "Task_SetUnusedRoot",
            [value],
            mem={ROOT: struct.pack("<I", SENTINEL)},
            watch={ROOT: 4},
        )
        stored = struct.unpack("<I", h.emu.read(ROOT, 4))[0]
        assert stored == value, f"arg={value:#x}: stored={stored:#x}"
