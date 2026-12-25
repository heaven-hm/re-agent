"""Dedicated differential test for TaskRef_Remove (US retail VA 0x00401B20).

Source under test: src/qtask/TaskRef_Remove.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The argument is a pointer to a reference cell. When the cell holds a task pointer the task's
reference count at +0x18 is decremented; then the reference's own pool entry is released: the map
at 0x00567C4C answers the cell's slot, the count at 0x00567C40 falls by one, and unless the entry
was the last slot the tail entry moves into the hole with its key at 0x00567C38 + id * 0x00567C48.

Cases: a live reference to a single-slot pool (the task count falls, the pool empties), a second
entry that swaps into the hole, and an empty reference cell (no task to touch, the pool still
releases).
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x00567C38
TABLE_GLOBAL = 0x00567C3C
COUNT_GLOBAL = 0x00567C40
STRIDE_GLOBAL = 0x00567C48
MAP_GLOBAL = 0x00567C4C
HEAD_SIZE = 0x0C
TAIL_SIZE = 0x08

REF_CELL = 0x00B50000
TASK = 0x00B50100
TASK_SIZE = 0x20
TASK_REFCOUNT_OFFSET = 0x18
TASK_REFCOUNT = 5

TABLE = 0x00B51000
TABLE_SIZE = 0x20
MAP = 0x00100000
MAP_SIZE = 0x400

POOL_BASE = 0
POOL_STRIDE = 0x100
ID_FIRST = 1
ID_SECOND = 2


def _key(slot_id: int) -> int:
    return POOL_BASE + slot_id * POOL_STRIDE


def _task() -> bytes:
    buf = bytearray(TASK_SIZE)
    struct.pack_into("<I", buf, TASK_REFCOUNT_OFFSET, TASK_REFCOUNT)
    return bytes(buf)


def _table(slot_ids: list[int]) -> bytes:
    buf = bytearray(TABLE_SIZE)
    for index, slot_id in enumerate(slot_ids):
        struct.pack_into("<I", buf, index * 4, slot_id)
    return bytes(buf)


def _map(slot_ids: list[int]) -> dict[int, bytes]:
    entries = {MAP + _key(slot_id): struct.pack("<I", index)
               for index, slot_id in enumerate(slot_ids)}
    entries[MAP + REF_CELL] = struct.pack("<I", slot_ids.index(ID_FIRST))
    return entries


def _remove(h, slot_ids: list[int], task_pointer: int):
    return h.check(
        "TaskRef_Remove",
        args=[REF_CELL],
        mem={
            BASE_GLOBAL: struct.pack("<III", POOL_BASE, TABLE, len(slot_ids)),
            STRIDE_GLOBAL: struct.pack("<II", POOL_STRIDE, MAP),
            REF_CELL: struct.pack("<I", task_pointer),
            TASK: _task(),
            TABLE: _table(slot_ids),
            **_map(slot_ids),
        },
        watch={TABLE: TABLE_SIZE, TASK: TASK_SIZE, BASE_GLOBAL: HEAD_SIZE,
               STRIDE_GLOBAL: TAIL_SIZE},
    )


def _state(h) -> tuple[list[int], int, int, int]:
    table = list(struct.unpack("<2I", h.emu.read(TABLE, 8)))
    count = struct.unpack("<I", h.emu.read(COUNT_GLOBAL, 4))[0]
    second = struct.unpack("<I", h.emu.read(MAP + _key(ID_SECOND), 4))[0]
    refcount = struct.unpack("<I", h.emu.read(TASK + TASK_REFCOUNT_OFFSET, 4))[0]
    return table, count, second, refcount


def test_TaskRef_Remove_drops_the_count_and_the_task_reference(h) -> None:
    _remove(h, [ID_FIRST], TASK)
    table, count, _, refcount = _state(h)
    assert count == 0, count
    assert table == [ID_FIRST, 0], table
    assert refcount == TASK_REFCOUNT - 1, refcount


def test_TaskRef_Remove_swaps_the_tail_entry_into_the_hole(h) -> None:
    _remove(h, [ID_FIRST, ID_SECOND], TASK)
    table, count, second_index, refcount = _state(h)
    assert count == 1, count
    assert table == [ID_SECOND, ID_FIRST], table
    assert second_index == 0, second_index
    assert refcount == TASK_REFCOUNT - 1, refcount


def test_TaskRef_Remove_releases_the_pool_for_an_empty_reference_cell(h) -> None:
    _remove(h, [ID_FIRST], 0)
    table, count, _, refcount = _state(h)
    assert count == 0, count
    assert refcount == TASK_REFCOUNT, refcount
