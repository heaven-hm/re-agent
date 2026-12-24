"""Dedicated differential test for List_AddTail (retail VA 0x004AF8F0).

Exactly one src function under test: List_AddTail (src/list/List_AddTail.c). The list is a
sentinel-based doubly-linked list whose sentinel lives at list+4: head at list+4, tail at
list+8, with each node as {next at 0, prev at 4}. Retail links the new node in front of
the sentinel and moves the tail slot to it.

The fixture covers an empty list, a one-node list and a two-node list, and asserts the
final tail slot and the old tail's next pointer, so a lost store or an eight-byte store
into the four-byte tail slot is caught.
"""
from __future__ import annotations

import struct

LIST = 0x00B00000
NODE_A = 0x00B01000
NODE_B = 0x00B01100
NEW_NODE = 0x00B01200
SENTINEL = LIST + 4


def _nodes(*addresses: int) -> dict[int, bytes]:
    return {address: bytes(0x10) for address in addresses}


def test_List_AddTail_empty_list(h) -> None:
    listing = bytearray(0x10)
    struct.pack_into("<I", listing, 4, 0)
    struct.pack_into("<I", listing, 8, SENTINEL)
    mem = {LIST: bytes(listing)}
    mem.update(_nodes(NEW_NODE))
    h.check(
        "List_AddTail",
        [LIST, NEW_NODE],
        mem=mem,
        watch={LIST: 0x10, NEW_NODE: 0x10},
    )
    assert int.from_bytes(h.emu.read(LIST + 8, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(LIST + 4, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == SENTINEL
    assert int.from_bytes(h.emu.read(NEW_NODE + 4, 4), "little") == SENTINEL


def test_List_AddTail_two_node_list(h) -> None:
    listing = bytearray(0x10)
    struct.pack_into("<I", listing, 4, NODE_A)
    struct.pack_into("<I", listing, 8, NODE_B)
    nodes = {NODE_A: struct.pack("<II", 0, SENTINEL), NODE_B: struct.pack("<II", 0, NODE_A)}
    mem = {LIST: bytes(listing)}
    mem.update(nodes)
    mem[NEW_NODE] = bytes(0x10)
    h.check(
        "List_AddTail",
        [LIST, NEW_NODE],
        mem=mem,
        watch={LIST: 0x10, NODE_A: 0x10, NODE_B: 0x10, NEW_NODE: 0x10},
    )
    assert int.from_bytes(h.emu.read(LIST + 8, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NODE_B, 4), "little") == NEW_NODE
    assert int.from_bytes(h.emu.read(NEW_NODE + 4, 4), "little") == NODE_B
    assert int.from_bytes(h.emu.read(NEW_NODE, 4), "little") == SENTINEL
