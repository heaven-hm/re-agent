"""Dedicated differential test for BoneObj_DeleteBlendNode (US retail VA 0x004D34A0).

Source under test: src/anim/BoneObj_DeleteBlendNode.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body releases one entry of the blend-node pool: map 0x00A54674 answers the node's current
slot, the count at 0x00A54668 falls by one, and unless the node was the last slot the tail entry
moves into the hole with its key at 0x00A54660 + id * 0x00A54670. The seed has the node's flag
word at +0x10 clear and both branch entries at +0x1c / +0x24 set to -1, so neither branch arm is
taken and the comparison stays inside the pool arithmetic (the flag-set arm reaches
`BoneObj_ReleaseBlendNodeData`).

Cases: the pool holds only this node, and the pool holds this node plus a second entry that swaps
into the hole.
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x00A54660
TABLE_GLOBAL = 0x00A54664
COUNT_GLOBAL = 0x00A54668
STRIDE_GLOBAL = 0x00A54670
MAP_GLOBAL = 0x00A54674
HEAD_SIZE = 0x0C
TAIL_SIZE = 0x08

NODE = 0x00B00100
NODE_SIZE = 0x40
NODE_FLAGS_OFFSET = 0x10
NODE_BRANCH_OFFSET = 0x1C
BRANCH_STRIDE = 8

TABLE = 0x00B10000
TABLE_SIZE = 0x20
MAP = 0x01000000

POOL_BASE = 0
POOL_STRIDE = 0x100
ID_FIRST = 1
ID_SECOND = 2
NO_BRANCH = -1


def _key(slot_id: int) -> int:
    return POOL_BASE + slot_id * POOL_STRIDE


def _node() -> bytes:
    buf = bytearray(NODE_SIZE)
    struct.pack_into("<I", buf, NODE_FLAGS_OFFSET, 0)
    for index in range(2):
        struct.pack_into("<i", buf, NODE_BRANCH_OFFSET + index * BRANCH_STRIDE, NO_BRANCH)
    return bytes(buf)


def _table(slot_ids: list[int]) -> bytes:
    buf = bytearray(TABLE_SIZE)
    for index, slot_id in enumerate(slot_ids):
        struct.pack_into("<I", buf, index * 4, slot_id)
    return bytes(buf)


def _map(slot_ids: list[int]) -> dict[int, bytes]:
    entries = {MAP + _key(slot_id): struct.pack("<I", index)
               for index, slot_id in enumerate(slot_ids)}
    entries[MAP + NODE] = struct.pack("<I", slot_ids.index(ID_FIRST))
    return entries


def _delete(h, slot_ids: list[int]):
    return h.check(
        "BoneObj_DeleteBlendNode",
        args=[NODE],
        mem={
            BASE_GLOBAL: struct.pack("<III", POOL_BASE, TABLE, len(slot_ids)),
            STRIDE_GLOBAL: struct.pack("<II", POOL_STRIDE, MAP),
            NODE: _node(),
            TABLE: _table(slot_ids),
            **_map(slot_ids),
        },
        watch={NODE: NODE_SIZE, TABLE: TABLE_SIZE, BASE_GLOBAL: HEAD_SIZE,
               STRIDE_GLOBAL: TAIL_SIZE},
    )


def _state(h) -> tuple[list[int], int, int]:
    table = list(struct.unpack("<2I", h.emu.read(TABLE, 8)))
    count = struct.unpack("<I", h.emu.read(COUNT_GLOBAL, 4))[0]
    second = struct.unpack("<I", h.emu.read(MAP + _key(ID_SECOND), 4))[0]
    return table, count, second


def test_BoneObj_DeleteBlendNode_drops_the_count_when_the_node_is_the_only_slot(h) -> None:
    _delete(h, [ID_FIRST])
    table, count, _ = _state(h)
    assert count == 0, count
    assert table == [ID_FIRST, 0], table


def test_BoneObj_DeleteBlendNode_swaps_the_tail_entry_into_the_hole(h) -> None:
    _delete(h, [ID_FIRST, ID_SECOND])
    table, count, second_index = _state(h)
    assert count == 1, count
    assert table == [ID_SECOND, ID_FIRST], table
    assert second_index == 0, second_index
