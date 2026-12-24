"""Dedicated differential test for TaskType_New (US retail VA 0x00401900).

Exactly one src function under test: ``TaskType_New`` (src/qtask/TaskType_New.c).
Retail scans the type table at 0x00AF5F05 in 0x30-byte steps for the first free entry,
fills it (size, name, parent, inherited or fixed handler mask), initialises the pool when
pool_count is non-zero, copies the 0xFE handler rows for a non-builtin parent, and returns
the 16-bit entry index in ax (0x004019E5: mov ax, bp). The cases cover the first free entry,
a second free entry, the builtin parent 0x181, an inherited parent, and both of those with unusable
high bits in the parent argument, which retail masks to 16 bits.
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
# Callers push a 16-bit type word; retail masks it to 16 bits (0x0040195F and eax,0xffff).
GARBAGE_HIGH = 0x02670000


HANDLER_WATCH_ROWS = 4


def _handler_rows(rows: int) -> bytes:
    """Distinct handler per column and row, so a copy from the wrong offset cannot hide."""
    blob = bytearray()
    for row in range(rows):
        for column in range(HANDLER_STRIDE):
            blob += struct.pack("<I", 0xA5000000 | (row << 16) | column)
    return bytes(blob)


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
        (2, BUILTIN_PARENT, 0),
        (2, 2, 0),
        (0, GARBAGE_HIGH | BUILTIN_PARENT, 0),
        (0, GARBAGE_HIGH | 2, 0),
        (1, 2, 0),
    )
    for used_entries, parent, pool_count in cases:
        parent_index = parent & 0xFFFF
        mem = {ENTRY_TABLE: b"".join(_entry(1 if i < used_entries else 0, 0x20000000) for i in range(8)),
               HANDLER_TABLE: _handler_rows(HANDLER_WATCH_ROWS)}
        if parent_index != BUILTIN_PARENT:
            mem[ENTRY_TABLE + parent_index * ENTRY_STRIDE + 0x2C] = struct.pack("<I", 0x20000000)
        res = h.check(
            "TaskType_New",
            [NAME_INDEX, SIZE, parent, pool_count],
            mem=mem,
            watch={ENTRY_TABLE: 8 * ENTRY_STRIDE,
                   HANDLER_TABLE: HANDLER_WATCH_ROWS * HANDLER_STRIDE * 4},
        )
        assert (res.eax & 0xFFFF) == used_entries, (
            f"used={used_entries} parent={parent:#x}: eax={res.eax:#x}"
        )
