"""Dedicated differential test for TaskType_IsUsed (retail VA 0x00407CD0).

Exactly one src function under test: ``TaskType_IsUsed``
(src/qtask/TaskType_IsUsed.c). Returns the sign-extended ``used`` byte at
offset 0x25 of the 0x30-byte type entry at 0x00AF5EE0, or 0 for out-of-range
types. This case covers negative and past-the-end types plus entries with
every byte boundary (including the sign bit) against US retail through igi1
DIFF + Unicorn, comparing eax and the watched entry.
"""
from __future__ import annotations

import struct

BASE = 0x00AF5EE0
ENTRY = 0x30
USED = 0x25
MAX_TYPES = 0x180

# type -> used byte seeded in that entry
SEEDED = {0: 0x00, 1: 0x01, 2: 0x7F, 3: 0x80, 4: 0xFF, 0x17F: 0x80}
OUT_OF_RANGE = (-1, MAX_TYPES, 0x80000000, -0x80000000)


def test_TaskType_IsUsed(h) -> None:
    for type_value, used in SEEDED.items():
        entry = bytearray([0xA5]) * ENTRY
        entry[USED] = used
        res = h.check(
            "TaskType_IsUsed",
            [type_value],
            mem={BASE + type_value * ENTRY: bytes(entry)},
            watch={BASE + type_value * ENTRY: ENTRY},
        )
        expected = used - 0x100 if used & 0x80 else used
        assert (res.eax & 0xFFFFFFFF) == (expected & 0xFFFFFFFF), (
            f"type={type_value:#x} used={used:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )

    for type_value in OUT_OF_RANGE:
        res = h.check("TaskType_IsUsed", [type_value])
        assert (res.eax & 0xFFFFFFFF) == 0, (
            f"type={type_value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
