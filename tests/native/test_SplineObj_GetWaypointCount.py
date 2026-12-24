"""Dedicated differential test for SplineObj_GetWaypointCount (US retail VA 0x00502130).

Exactly one src function under test: ``SplineObj_GetWaypointCount``
(src/anim/SplineObj_GetWaypointCount.c). Retail looks the task up in the task table, walks its
child chain through Task_FindChild/Task_FindNext and counts the children whose int16 type at
node+0x1C matches the type id global 0x00A7A620. The decompiler's pseudo high half is truncated
away by the enclosing ``(uint16_t)`` cast, so the type argument is the low word of the global.
Every callee runs for real on both sides: this case builds a real task table entry and a child
node chain (next pointer at node+0, int16 type at node+0x1C) and compares eax plus the tables
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_TABLE = 0x00A71890
TYPE_GLOBAL = 0x00A7A620
ITEM_ID = 7
TYPE = 0x123
NODE_SIZE = 0x40
NEXT_OFFSET = 0x00
TYPE_OFFSET = 0x1C
CHILDREN_OFFSET = 0x08


def _setup(types):
    def build(h):
        task = h.alloc(bytes(NODE_SIZE))
        nodes = [h.alloc(bytes(NODE_SIZE)) for _ in types]
        for index, node in enumerate(nodes):
            following = nodes[index + 1] if index + 1 < len(nodes) else 0
            h.write(node + NEXT_OFFSET, struct.pack("<I", following))
            h.write(node + TYPE_OFFSET, struct.pack("<h", types[index]))
        h.write(task + CHILDREN_OFFSET, struct.pack("<I", nodes[0] if nodes else 0))
        slot = h.alloc(struct.pack("<I", task))
        h.write(TASK_TABLE + ITEM_ID * 4, struct.pack("<I", slot))
        h.write(TYPE_GLOBAL, struct.pack("<H", TYPE))
        return (ITEM_ID,)

    return build


def test_SplineObj_GetWaypointCount(h) -> None:
    cases = [
        ([TYPE, TYPE, TYPE], 2),
        ([TYPE, 0, TYPE], 1),
        ([0, 0, 0], 0),
        ([TYPE], 0),
        ([0, TYPE], 0),
    ]
    for types, expected in cases:
        result = h.check(
            "SplineObj_GetWaypointCount",
            setup=_setup(types),
        )
        assert (result.eax & 0xFFFFFFFF) == expected, (
            f"types={types}: eax={result.eax & 0xFFFFFFFF}, expected {expected}"
        )

    # An id whose table slot is empty returns 0 without touching the type global.
    def empty(h):
        h.write(TYPE_GLOBAL, struct.pack("<H", TYPE))
        return (ITEM_ID,)

    result = h.check("SplineObj_GetWaypointCount", setup=empty)
    assert (result.eax & 0xFFFFFFFF) == 0
