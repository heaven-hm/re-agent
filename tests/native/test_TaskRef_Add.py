"""Dedicated differential test for TaskRef_Add (retail VA 0x00401AE0).

Exactly one src function under test: TaskRef_Add (src/qtask/TaskRef_Add.c). The pool
allocator reads the index (0x567C40), address table pointer (0x567C3C), base
(0x567C38), stride (0x567C48) and index table (0x567C4C), stores the index in the index
table, bumps the index, stores the task address in the slot, increments the task's
reference count at +0x18 and returns the slot address.

The fixture seeds all five globals, the table, the slot and the task, and asserts the
slot, the index table entry, the bumped index, the reference count and the returned EAX.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0x00567C40
ADDRESS_TABLE_GLOBAL = 0x00567C3C
BASE_GLOBAL = 0x00567C38
STRIDE_GLOBAL = 0x00567C48
INDEX_TABLE_GLOBAL = 0x00567C4C
ADDRESS_TABLE = 0x00B01000
INDEX_TABLE = 0x00200000
BASE = 0x00100000
STRIDE = 0x10
TASK = 0x00B10000
SLOT = BASE + 2 * STRIDE


def test_TaskRef_Add_allocates_and_counts(h) -> None:
    task = bytearray(0x20)
    struct.pack_into("<I", task, 0x18, 5)
    mem = {
        INDEX_GLOBAL: struct.pack("<I", 1),
        ADDRESS_TABLE_GLOBAL: struct.pack("<I", ADDRESS_TABLE),
        BASE_GLOBAL: struct.pack("<I", BASE),
        STRIDE_GLOBAL: struct.pack("<I", STRIDE),
        INDEX_TABLE_GLOBAL: struct.pack("<I", INDEX_TABLE),
        ADDRESS_TABLE: struct.pack("<II", 0, 2),
        SLOT: struct.pack("<I", 0),
        INDEX_TABLE + SLOT: struct.pack("<I", 0),
        TASK: bytes(task),
    }
    result = h.check(
        "TaskRef_Add",
        [TASK],
        mem=mem,
        watch={
            INDEX_GLOBAL: 4,
            ADDRESS_TABLE_GLOBAL: 4,
            BASE_GLOBAL: 4,
            STRIDE_GLOBAL: 4,
            INDEX_TABLE_GLOBAL: 4,
            ADDRESS_TABLE: 8,
            SLOT: 4,
            INDEX_TABLE + SLOT: 4,
            TASK: 0x20,
        },
    )
    assert result.eax == SLOT, f"eax={result.eax:#x}, expected slot {SLOT:#x}"
    assert int.from_bytes(h.emu.read(SLOT, 4), "little") == TASK
    assert int.from_bytes(h.emu.read(INDEX_GLOBAL, 4), "little") == 2
    assert int.from_bytes(h.emu.read(INDEX_TABLE + SLOT, 4), "little") == 1
    assert int.from_bytes(h.emu.read(TASK + 0x18, 4), "little") == 6
