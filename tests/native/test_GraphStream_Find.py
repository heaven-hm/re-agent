"""Dedicated differential test for GraphStream_Find (retail VA 0x004FA140).

Exactly one src function under test: GraphStream_Find (src/graphstream/GraphStream_Find.c).
Retail loads the head node from the slot at 0xA774A0, walks while the next word is
non-zero and returns the node whose id word at node+8 matches the argument.

The fixture seeds a two-node chain and covers a hit, the unreachable tail node and a
miss.
"""
from __future__ import annotations

import struct

HEAD_SLOT = 0x00A774A0
HEAD = 0x00B00000
TAIL = 0x00B01000


def _check(h, stream_id: int):
    mem = {
        HEAD_SLOT: struct.pack("<I", HEAD),
        HEAD: struct.pack("<III", TAIL, 0, 0x55),
        TAIL: struct.pack("<III", 0, 0, 0x66),
    }
    return h.check(
        "GraphStream_Find",
        [stream_id],
        mem=mem,
        watch={HEAD_SLOT: 4, HEAD: 12, TAIL: 12},
    )


def test_GraphStream_Find_head_hit(h) -> None:
    result = _check(h, 0x55)
    assert result.eax == HEAD, f"eax={result.eax:#x}, expected {HEAD:#x}"


def test_GraphStream_Find_miss_and_tail(h) -> None:
    assert _check(h, 0x66).eax == 0
    assert _check(h, 0x77).eax == 0
