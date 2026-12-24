"""Dedicated differential test for Task_FindPrev (US retail VA 0x00401C80).

The task node keeps a `prev`-style link at +4 and its type word at +0x1C.
Retail walks that link chain while the next link from the node is non-null,
returning the node whose type matches. The recovered body matches; the narrow
read is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TASK = 0x00B00000
FIRST = 0x00B00100
SECOND = 0x00B00200


def _nodes(first_type: int) -> dict[int, bytes]:
    first = bytearray(0x40)
    struct.pack_into("<i", first, 4, SECOND)
    struct.pack_into("<h", first, 0x1C, first_type)
    second = bytearray(0x40)
    struct.pack_into("<h", second, 0x1C, 9)
    task = bytearray(0x40)
    struct.pack_into("<i", task, 4, FIRST)
    return {TASK: bytes(task), FIRST: bytes(first), SECOND: bytes(second)}


def test_Task_FindPrev_returns_a_matching_node(h) -> None:
    mem = _nodes(3)
    result = h.check("Task_FindPrev", [TASK, 3], mem=mem,
                     watch={TASK: 0x40, FIRST: 0x40, SECOND: 0x40})
    assert result.eax == FIRST, f"must return the matching node, got {result.eax:#x}"


def test_Task_FindPrev_returns_null_when_the_chain_ends(h) -> None:
    mem = _nodes(7)
    result = h.check("Task_FindPrev", [TASK, 3], mem=mem,
                     watch={TASK: 0x40, FIRST: 0x40, SECOND: 0x40})
    assert result.eax == 0, f"must return NULL when no node matches, got {result.eax:#x}"
