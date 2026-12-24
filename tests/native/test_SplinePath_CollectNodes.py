"""Dedicated differential test for SplinePath_CollectNodes (retail VA 0x0051A110).

Exactly one src function under test: SplinePath_CollectNodes
(src/anim/SplinePath_CollectNodes.c). Retail zeroes the collected count at path+0x1f8,
walks the node chain starting at the node whose address sits at path+8, and appends each
node whose 16-bit type at node+0x1c equals the type word at 0x0054ED4C into the node
table at path+0x68 while the count stays below 100.
"""
from __future__ import annotations

import struct

PATH = 0x00B00000
NODES = 0x00B01000
NODE_STRIDE = 0x20
NODE_TYPE_SLOT = 0x0054ED4C
MATCHING_TYPE = 0x4A42
OTHER_TYPE = 0x1111


def _chain(types: list[int]) -> bytes:
    nodes = bytearray(len(types) * NODE_STRIDE)
    for index, node_type in enumerate(types):
        address = NODES + index * NODE_STRIDE
        next_address = address + NODE_STRIDE if index + 1 < len(types) else 0
        struct.pack_into("<I", nodes, index * NODE_STRIDE, next_address)
        struct.pack_into("<H", nodes, index * NODE_STRIDE + 0x1c, node_type)
    return bytes(nodes)


def _mem(types: list[int]) -> dict[int, bytes]:
    path = bytearray(0x200)
    struct.pack_into("<I", path, 8, NODES)
    return {
        PATH: bytes(path),
        NODES: _chain(types),
        NODE_TYPE_SLOT: struct.pack("<H", MATCHING_TYPE),
    }


def test_SplinePath_CollectNodes_filters_by_type(h) -> None:
    mem = _mem([MATCHING_TYPE, OTHER_TYPE, MATCHING_TYPE])
    h.check(
        "SplinePath_CollectNodes",
        [PATH],
        mem=mem,
        watch={PATH: 0x200, NODE_TYPE_SLOT: 2},
    )


def test_SplinePath_CollectNodes_no_matching_node(h) -> None:
    mem = _mem([OTHER_TYPE, OTHER_TYPE])
    h.check(
        "SplinePath_CollectNodes",
        [PATH],
        mem=mem,
        watch={PATH: 0x200, NODE_TYPE_SLOT: 2},
    )


def test_SplinePath_CollectNodes_empty_chain(h) -> None:
    path = bytearray(0x200)
    struct.pack_into("<I", path, 8, NODES)
    mem = {
        PATH: bytes(path),
        NODES: struct.pack("<I", 0),
        NODE_TYPE_SLOT: struct.pack("<H", MATCHING_TYPE),
    }
    h.check(
        "SplinePath_CollectNodes",
        [PATH],
        mem=mem,
        watch={PATH: 0x200, NODE_TYPE_SLOT: 2},
    )


def test_SplinePath_CollectNodes_caps_at_100(h) -> None:
    mem = _mem([MATCHING_TYPE] * 101)
    h.check(
        "SplinePath_CollectNodes",
        [PATH],
        mem=mem,
        watch={PATH: 0x200, NODE_TYPE_SLOT: 2},
    )
