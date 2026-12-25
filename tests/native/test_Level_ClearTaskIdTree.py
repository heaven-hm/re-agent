"""Dedicated differential test for Level_ClearTaskIdTree (retail VA 0x004F1110).

Exactly one src function under test: Level_ClearTaskIdTree
(src/core/Level_ClearTaskIdTree.c). Retail resolves the task's slot through the task table
at 0x00A71890 (each cell is a TaskRef arena slot whose first dword is the task pointer) and
clears that slot when Task_GetId finds it. It then takes the first child pointer from
task+8 and, while that node has a successor at +0, recurses into it and follows the
successor chain, stopping at the first child whose successor is null.
"""
from __future__ import annotations

import struct

TASK_TABLE = 0x00A71890
TASK_TABLE_SIZE = 0x4000
ARENA_GLOBALS = 0x00567C38
ARENA_BASE = 0x00B40000
ARENA_TABLE = 0x00B41000
ARENA_MAP = 0x00B50000

ROOT = 0x00B00000
FIRST_CHILD = 0x00B01000
NEXT_CHILD = 0x00B01100
FIRST_CHILD_KIDS = 0x00B02000
LEAF = 0x00B03000
LEAF_KIDS = 0x00B03100
SLOT_ROOT = 0x00B42030
SLOT_CHILD = 0x00B42050
SLOT_LEAF = 0x00B42070


def _table(entries: dict[int, int]) -> bytes:
    data = bytearray(TASK_TABLE_SIZE)
    for slot_index, slot_address in entries.items():
        struct.pack_into("<I", data, slot_index * 4, slot_address)
    return bytes(data)


def _task(child_head: int, ref_count: int, next_sibling: int = 0) -> bytes:
    data = bytearray(0x40)
    struct.pack_into("<I", data, 0, next_sibling)
    struct.pack_into("<I", data, 8, child_head)
    struct.pack_into("<I", data, 0x18, ref_count)
    return bytes(data)


def _arena(count: int, positions: dict[int, int]) -> tuple[dict[int, bytes], dict[int, int]]:
    mapping = bytearray(0x100)
    for slot_address, position in positions.items():
        struct.pack_into("<I", mapping, slot_address - SLOT_ROOT, position)
    memory = {
        ARENA_GLOBALS: struct.pack(
            "<IIIIII",
            ARENA_BASE,
            ARENA_TABLE,
            count,
            0,
            0x10,
            ARENA_MAP - SLOT_ROOT,
        ),
        ARENA_MAP: bytes(mapping),
    }
    watch = {
        ARENA_GLOBALS: 0x18,
        ARENA_MAP: 0x100,
        ARENA_BASE: 0x40,
    }
    return memory, watch


def test_Level_ClearTaskIdTree_clears_root_and_first_child(h) -> None:
    arena_memory, watch = _arena(2, {SLOT_ROOT: 1, SLOT_CHILD: 0})
    mem = dict(arena_memory)
    mem.update(
        {
            TASK_TABLE: _table({3: SLOT_ROOT, 5: SLOT_CHILD}),
            SLOT_ROOT: struct.pack("<I", ROOT),
            SLOT_CHILD: struct.pack("<I", FIRST_CHILD),
            ROOT: _task(FIRST_CHILD, 4),
            FIRST_CHILD: _task(FIRST_CHILD_KIDS, 7, NEXT_CHILD),
            NEXT_CHILD: _task(0, 2),
            FIRST_CHILD_KIDS: bytes(4),
        }
    )
    watch.update(
        {
            TASK_TABLE: TASK_TABLE_SIZE,
            SLOT_ROOT: 4,
            SLOT_CHILD: 4,
            ROOT: 0x40,
            FIRST_CHILD: 0x40,
            NEXT_CHILD: 0x40,
            FIRST_CHILD_KIDS: 4,
        }
    )
    res = h.check("Level_ClearTaskIdTree", [ROOT], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(TASK_TABLE + 12, 4), "little") == 0
    assert int.from_bytes(h.emu.read(TASK_TABLE + 20, 4), "little") == 0
    assert int.from_bytes(h.emu.read(ROOT + 0x18, 4), "little") == 3
    assert int.from_bytes(h.emu.read(FIRST_CHILD + 0x18, 4), "little") == 6


def test_Level_ClearTaskIdTree_leaf_task(h) -> None:
    arena_memory, watch = _arena(1, {SLOT_LEAF: 0})
    mem = dict(arena_memory)
    mem.update(
        {
            TASK_TABLE: _table({7: SLOT_LEAF}),
            SLOT_LEAF: struct.pack("<I", LEAF),
            LEAF: _task(LEAF_KIDS, 3),
            LEAF_KIDS: bytes(4),
        }
    )
    watch.update(
        {
            TASK_TABLE: TASK_TABLE_SIZE,
            SLOT_LEAF: 4,
            LEAF: 0x40,
            LEAF_KIDS: 4,
        }
    )
    res = h.check("Level_ClearTaskIdTree", [LEAF], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(TASK_TABLE + 28, 4), "little") == 0
    assert int.from_bytes(h.emu.read(LEAF + 0x18, 4), "little") == 2
