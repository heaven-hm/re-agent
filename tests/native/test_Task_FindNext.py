"""Dedicated differential test for Task_FindNext (US retail VA 0x00401C40).

Retail dereferences the argument as a pointer to the next task node, then walks
the `next` links (`*node`) while the link is non-null, returning the node whose
type word at +0x1C matches. The recovered body matches; the narrow read is
recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

SLOT = 0x00B00000
NODE = 0x00B00100
TAIL = 0x00B00200


def _nodes(first_type: int, link: int) -> dict[int, bytes]:
    node = bytearray(0x40)
    struct.pack_into("<i", node, 0, link)
    struct.pack_into("<h", node, 0x1C, first_type)
    tail = bytearray(0x40)
    struct.pack_into("<h", tail, 0x1C, 5)
    slot = struct.pack("<i", NODE)
    return {SLOT: slot, NODE: bytes(node), TAIL: bytes(tail)}


def test_Task_FindNext_returns_the_matching_node(h) -> None:
    mem = _nodes(5, TAIL)
    result = h.check("Task_FindNext", [SLOT, 5], mem=mem,
                     watch={SLOT: 4, NODE: 0x40, TAIL: 0x40})
    assert result.eax == NODE, f"must return the matching node, got {result.eax:#x}"


def test_Task_FindNext_returns_null_at_the_end_of_the_chain(h) -> None:
    mem = _nodes(7, TAIL)
    result = h.check("Task_FindNext", [SLOT, 5], mem=mem,
                     watch={SLOT: 4, NODE: 0x40, TAIL: 0x40})
    assert result.eax == 0, f"must return NULL when no node matches, got {result.eax:#x}"
