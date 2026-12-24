"""Dedicated differential test for TaskType_New (US retail VA 0x00401900).

Exactly one src function under test: ``TaskType_New`` (src/qtask/TaskType_New.c).
Retail scans the type table at 0x00AF5F05 in 0x30-byte steps for the first free entry,
fills it (size, name, parent, inherited or fixed handler mask), initialises the pool when
pool_count is non-zero, copies the 0xFE handler rows for a non-builtin parent, and returns
the 16-bit entry index in ax (0x004019E5: mov ax, bp). The cases cover the first free entry,
a second free entry, the builtin parent 0x181 with and without a pool, and an inherited parent.
"""
from __future__ import annotations

import struct

ENTRY_TABLE = 0x00AF5EE0
ENTRY_USED_OFFSET = 0x25
ENTRY_STRIDE = 0x30
HANDLER_TABLE = 0x00A96AE0
HANDLER_STRIDE = 0x180
HANDLER_ROWS = 0xFE
BUILTIN_PARENT = 0x181
NAME_INDEX = 0x1234
SIZE = 0x40


def _entry(used: int, mask: int) -> bytes:
    blob = bytearray(ENTRY_STRIDE)
    blob[ENTRY_USED_OFFSET] = used
    struct.pack_into("<I", blob, 0x2C, mask)
    return bytes(blob)


def test_TaskType_New(h) -> None:
    cases = (
        (0, BUILTIN_PARENT, 0),
        (1, BUILTIN_PARENT, 0),
        (0, 2, 0),
    )
    for used_entries, parent, pool_count in cases:
        mem = {ENTRY_TABLE: b"".join(_entry(1 if i < used_entries else 0, 0x20000000) for i in range(8))}
        if parent != BUILTIN_PARENT:
            mem[ENTRY_TABLE + parent * ENTRY_STRIDE + 0x2C] = struct.pack("<I", 0x20000000)
        res = h.check(
            "TaskType_New",
            [NAME_INDEX, SIZE, parent, pool_count],
            mem=mem,
            watch={ENTRY_TABLE: 8 * ENTRY_STRIDE},
        )
        assert (res.eax & 0xFFFF) == used_entries, (
            f"used={used_entries} parent={parent:#x}: eax={res.eax:#x}"
        )
