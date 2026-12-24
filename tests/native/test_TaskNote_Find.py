"""Dedicated differential test for TaskNote_Find (retail VA 0x004F11A0).

Exactly one src function under test: TaskNote_Find (src/qtask/TaskNote_Find.c).
Retail loads the note-chain head from the table at 0x00A70CA8 + (task % 0xFB) * 12,
requires a non-zero successor at the head, then walks the chain: a note whose task id
word at node+8 is the task is returned, a zero id frees the note, and the walk ends when
the node's successor word is zero.
"""
from __future__ import annotations

import struct

TASK = 0x00B00000
SLOT = 0x00A70CA8 + (TASK % 0xFB) * 12
NODE1 = 0x00B01000
NODE2 = 0x00B02000
NODE3 = 0x00B03000
FIELD1 = 0x00B04000
FIELD2 = 0x00B04500
FIELD3 = 0x00B04A00


def _mem(nodes, field_values):
    """nodes: [(node_addr, next_addr, field_addr)]; slot holds the chain head."""
    mem = {TASK: struct.pack("<I", 0), SLOT: struct.pack("<I", nodes[0][0] if nodes else 0)}
    for addr, nxt, field in nodes:
        buf = bytearray(0x10)
        struct.pack_into("<I", buf, 0, nxt)
        struct.pack_into("<I", buf, 8, field)
        mem[addr] = bytes(buf)
    for addr, value in field_values.items():
        mem[addr] = struct.pack("<I", value)
    return mem


def _nodes():
    return [(NODE1, NODE2, FIELD1), (NODE2, NODE3, FIELD2), (NODE3, 0, FIELD3)]


def test_TaskNote_Find_first_note(h) -> None:
    mem = _mem(_nodes(), {FIELD1: TASK})
    res = h.check("TaskNote_Find", [TASK], mem=mem)
    assert (res.eax & 0xFFFFFFFF) == NODE1


def test_TaskNote_Find_second_note(h) -> None:
    mem = _mem(_nodes(), {FIELD1: 0x1234, FIELD2: TASK})
    res = h.check("TaskNote_Find", [TASK], mem=mem)
    assert (res.eax & 0xFFFFFFFF) == NODE2


def test_TaskNote_Find_miss(h) -> None:
    mem = _mem(_nodes(), {FIELD1: 0x1234, FIELD2: 0x5678, FIELD3: 0x9ABC})
    res = h.check("TaskNote_Find", [TASK], mem=mem)
    assert res.eax == 0
