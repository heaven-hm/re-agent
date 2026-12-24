"""Dedicated differential test for List_AddHead (retail VA 0x004AF910).

Exactly one src function under test: List_AddHead (src/list/List_AddHead.c). The list's
head pointer is at list+0. Retail makes the new node the head: its prev field at +4 is the
list address, its next is the old head, the old head's prev gets the new node, and the
list's head slot becomes the new node.

The fixture covers a one-node list and a two-node list, asserting each rewritten link.
"""
from __future__ import annotations

import struct

LIST = 0x00B00000
OLD_HEAD = 0x00B01000
SECOND = 0x00B01100
NEW_NODE = 0x00B01200


def test_List_AddHead_one_node(h) -> None:
    mem = {
        LIST: struct.pack("<I", OLD_HEAD),
        OLD_HEAD: struct.pack("<II", 0, LIST),
        NEW_NODE: struct.pack("<II", 0xDEADBEEF, 0xDEADBEEF),
    }
    h.check(
        "List_AddHead",
        [LIST, NEW_NODE],
        mem=mem,
        watch={LIST: 4, OLD_HEAD: 8, NEW_NODE: 8},
    )
    assert int.from_bytes(h.emu.read(LIST, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(OLD_HEAD + 4, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE + 4, 4), "little") == LIST
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == OLD_HEAD


def test_List_AddHead_two_nodes(h) -> None:
    mem = {
        LIST: struct.pack("<I", OLD_HEAD),
        OLD_HEAD: struct.pack("<II", SECOND, LIST),
        SECOND: struct.pack("<II", 0, OLD_HEAD),
        NEW_NODE: bytes(8),
    }
    h.check(
        "List_AddHead",
        [LIST, NEW_NODE],
        mem=mem,
        watch={LIST: 4, OLD_HEAD: 8, SECOND: 8, NEW_NODE: 8},
    )
    assert int.from_bytes(h.emu.read(LIST, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == OLD_HEAD
    assert int.from_bytes(h.emu.read(NEW_NODE + 4, 4), "little") == LIST
