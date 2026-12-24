"""Dedicated differential test for Task_FindLastChild (US retail VA 0x00401C10).

The task node keeps its first child at +0x10, a sibling link at +4 and its type
word at +0x1C. Retail walks the sibling chain from the first child and returns
the first node whose type matches, or NULL when the chain ends. The recovered
body matches; the narrow read is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TASK = 0x00B00000
FIRST_CHILD = 0x00B00100
SECOND_CHILD = 0x00B00200


def _nodes(type_first: int) -> dict[int, bytes]:
    first = bytearray(0x40)
    struct.pack_into("<i", first, 4, SECOND_CHILD)
    struct.pack_into("<h", first, 0x1C, type_first)
    second = bytearray(0x40)
    struct.pack_into("<h", second, 0x1C, 9)
    task = bytearray(0x40)
    struct.pack_into("<i", task, 0x10, FIRST_CHILD)
    return {TASK: bytes(task), FIRST_CHILD: bytes(first), SECOND_CHILD: bytes(second)}


def test_Task_FindLastChild_returns_a_matching_node(h) -> None:
    result = h.check("Task_FindLastChild", [TASK, 3], mem=_nodes(3),
                     watch={TASK: 0x40, FIRST_CHILD: 0x40, SECOND_CHILD: 0x40})
    assert result.eax == FIRST_CHILD, f"must return the matching child, got {result.eax:#x}"


def test_Task_FindLastChild_walks_past_a_non_matching_node(h) -> None:
    result = h.check("Task_FindLastChild", [TASK, 3], mem=_nodes(7),
                     watch={TASK: 0x40, FIRST_CHILD: 0x40, SECOND_CHILD: 0x40})
    assert result.eax == 0, f"must return NULL when no node matches, got {result.eax:#x}"
