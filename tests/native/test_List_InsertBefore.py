"""Dedicated differential test for List_InsertBefore (retail VA 0x004AF990).

Exactly one src function under test: List_InsertBefore (src/list/List_InsertBefore.c).
Retail splices the new node in front of the given node: the predecessor's next pointer at
[before_node+4]->0 becomes the new node, the new node's prev is the predecessor, the
given node's prev field at +4 becomes the new node, and the new node's next is the given
node.

The fixture covers a node in the middle of a chain and a node whose predecessor is the
sentinel, asserting each rewritten link.
"""
from __future__ import annotations

import struct

BEFORE = 0x00B01000
PREDECESSOR = 0x00B01100
NEW_NODE = 0x00B01200


def test_List_InsertBefore_middle(h) -> None:
    mem = {
        BEFORE: struct.pack("<II", 0x00B01300, PREDECESSOR),
        PREDECESSOR: struct.pack("<II", BEFORE, 0x00B01400),
        NEW_NODE: struct.pack("<II", 0xDEADBEEF, 0xDEADBEEF),
    }
    h.check(
        "List_InsertBefore",
        [BEFORE, NEW_NODE],
        mem=mem,
        watch={BEFORE: 8, PREDECESSOR: 8, NEW_NODE: 8},
    )
    assert int.from_bytes(h.emu.read(PREDECESSOR, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE + 4, 4), "little") == PREDECESSOR
    assert int.from_bytes(h.emu.read(BEFORE + 4, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == BEFORE


def test_List_InsertBefore_at_tail(h) -> None:
    mem = {
        BEFORE: struct.pack("<II", 0, PREDECESSOR),
        PREDECESSOR: struct.pack("<II", BEFORE, 0),
        NEW_NODE: bytes(8),
    }
    h.check(
        "List_InsertBefore",
        [BEFORE, NEW_NODE],
        mem=mem,
        watch={BEFORE: 8, PREDECESSOR: 8, NEW_NODE: 8},
    )
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == BEFORE
    assert int.from_bytes(h.emu.read(BEFORE + 4, 4), "little") == NEW_NODE
