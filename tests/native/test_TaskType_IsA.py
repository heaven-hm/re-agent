"""Dedicated differential test for TaskType_IsA (US retail VA 0x00401CF0).

The type graph at 0x00AF5EE8 holds one 16-bit base type per node, 0x30 bytes
apart. Retail returns 1 when the node is the base type itself or reaches it
through the chain, and 0 when the chain ends at the sentinel 0x0181. The
recovered body matches; the narrow reads are recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TABLE = 0x00AF5EE8
STRIDE = 0x30
SENTINEL = 0x0181


def _node(index: int, value: int) -> dict[int, bytes]:
    return {TABLE + STRIDE * index: struct.pack("<H", value)}


def test_TaskType_IsA_matches_the_base_directly(h) -> None:
    result = h.check("TaskType_IsA", [5, 5], mem={})
    assert result.eax & 0xFF == 1


def test_TaskType_IsA_follows_one_hop_to_the_base(h) -> None:
    mem = _node(7, 3)
    result = h.check("TaskType_IsA", [7, 3], mem=mem)
    assert result.eax & 0xFF == 1


def test_TaskType_IsA_reaches_the_sentinel_without_the_base(h) -> None:
    mem = {**_node(7, 9), **_node(9, SENTINEL)}
    mem[TABLE + STRIDE * 7] = struct.pack("<H", 9)
    mem[TABLE + STRIDE * 9] = struct.pack("<H", SENTINEL)
    result = h.check("TaskType_IsA", [7, 3], mem=mem)
    assert result.eax & 0xFF == 0
