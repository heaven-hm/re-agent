"""Dedicated differential test for TagItem_Find (retail VA 0x004FE730).

Exactly one src function under test: TagItem_Find (src/tagitem/TagItem_Find.c).
Retail reads the tag list head at task+8, requires the head's next word to be non-zero,
and walks the chain comparing the type word at node+0x1c with TaskType_IsA against the
16-bit class at 0x00A7A4FC and the name at node+0x20. A chain whose next node has a
zero successor word ends the search.
"""
from __future__ import annotations

import struct

TASK = 0x00B00000
NODE1 = 0x00B01000
NODE2 = 0x00B02000
NODE3 = 0x00B03000
NAME1 = 0x00B04000
NAME2 = 0x00B04500
NAME3 = 0x00B04A00
SEARCH = 0x00B05000
TYPE_CLASS = 0x00A7A4FC


def _mem(nodes, search: bytes, type_class=0):
    mem = {
        TASK: struct.pack("<III", 0, 0, nodes[0][0] if nodes else 0),
        TYPE_CLASS: struct.pack("<H", type_class),
        SEARCH: search + b"\x00",
    }
    for addr, nxt, node_type, name_addr, name in nodes:
        buf = bytearray(0x40)
        struct.pack_into("<I", buf, 0, nxt)
        struct.pack_into("<H", buf, 0x1C, node_type)
        buf[0x20:0x20 + len(name) + 1] = name + b"\x00"
        mem[addr] = bytes(buf)
        mem[name_addr] = b""
    return mem


def _nodes():
    return [(NODE1, NODE2, 0, NAME1, b"tank"), (NODE2, NODE3, 0, NAME2, b"apc"),
            (NODE3, 0, 0, NAME3, b"heli")]


def test_TagItem_Find_first_node(h) -> None:
    res = h.check("TagItem_Find", [TASK, SEARCH], mem=_mem(_nodes(), b"tank"),
                  watch={NODE1: 0x40})
    assert (res.eax & 0xFFFFFFFF) == NODE1


def test_TagItem_Find_second_node(h) -> None:
    res = h.check("TagItem_Find", [TASK, SEARCH], mem=_mem(_nodes(), b"apc"),
                  watch={NODE2: 0x40})
    assert (res.eax & 0xFFFFFFFF) == NODE2


def test_TagItem_Find_miss_and_type_mismatch(h) -> None:
    res = h.check("TagItem_Find", [TASK, SEARCH], mem=_mem(_nodes(), b"heli"),
                  watch={NODE1: 0x40})
    assert res.eax == 0
    # A node whose type is not the class and whose type chain is not seeded: TaskType_IsA
    # walks list[type*0x18] until 0x181; seed that terminator so the type is rejected.
    nodes = [(NODE1, NODE2, 5, NAME1, b"tank"), (NODE2, 0, 0, NAME2, b"apc")]
    mem = _mem(nodes, b"tank")
    mem[0x00AF5EE8 + 5 * 0x18 * 2] = struct.pack("<H", 0x181)
    res = h.check("TagItem_Find", [TASK, SEARCH], mem=mem, watch={NODE1: 0x40})
    assert res.eax == 0
