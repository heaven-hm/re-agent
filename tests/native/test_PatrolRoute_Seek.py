"""Dedicated differential test for PatrolRoute_Seek (retail VA 0x00453880).

Exactly one src function under test: PatrolRoute_Seek (src/misc/PatrolRoute_Seek.c). Retail
walks the command chain behind route->owner+8, asks PatrolPathCommand_GetType for each node,
records a type 2/3 node at route+0xC and a type 6 node at route+8, and returns the node it
stopped on; a node whose own first word is zero ends the walk.

The fixture seeds three commands of types 3, 6 and 4 and searches with limits 1 and 2, so
both recorded slots and the returned pointer are exercised.
"""
from __future__ import annotations

import struct

ROUTE = 0x00B00000
OWNER = 0x00B01000
FIRST = 0x00B02000
SECOND = 0x00B02100
THIRD = 0x00B02200
TYPE_OFFSET = 0x20


def _node(next_node: int, command_type: int) -> bytes:
    node = bytearray(0x40)
    struct.pack_into("<I", node, 0, next_node)
    struct.pack_into("<I", node, TYPE_OFFSET, command_type)
    return bytes(node)


def _check(h, search_limit: int):
    mem = {
        ROUTE: struct.pack("<IIII", OWNER, 0, 0, 0),
        OWNER: struct.pack("<IIII", 0, 0, FIRST, 0),
        FIRST: _node(SECOND, 3),
        SECOND: _node(THIRD, 6),
        THIRD: _node(0, 4),
    }
    return h.check(
        "PatrolRoute_Seek",
        [ROUTE, search_limit],
        mem=mem,
        watch={ROUTE: 0x10, FIRST: 0x40, SECOND: 0x40, THIRD: 0x40},
    )


def test_PatrolRoute_Seek_limit_one(h) -> None:
    _check(h, search_limit=1)


def test_PatrolRoute_Seek_limit_two(h) -> None:
    _check(h, search_limit=2)
