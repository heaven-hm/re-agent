"""Dedicated differential test for NodeGrid_Find (retail VA 0x00452BE0).

Exactly one src function under test: NodeGrid_Find (src/nodegrid/NodeGrid_Find.c).
Retail loads the head node from the slot at 0x57D768, walks while the next word is
non-zero and returns the node whose graph word at +8 and node id at +0xC both match.

The fixture seeds a two-node chain and covers a hit on both keys, a one-key mismatch and
the unreachable tail node.
"""
from __future__ import annotations

import struct

HEAD_SLOT = 0x0057D768
HEAD = 0x00B00000
TAIL = 0x00B01000


def _check(h, graph: int, node_id: int):
    mem = {
        HEAD_SLOT: struct.pack("<I", HEAD),
        HEAD: struct.pack("<IIII", TAIL, 0, 0x11, 0x22),
        TAIL: struct.pack("<IIII", 0, 0, 0x33, 0x44),
    }
    return h.check(
        "NodeGrid_Find",
        [graph, node_id],
        mem=mem,
        watch={HEAD_SLOT: 4, HEAD: 16, TAIL: 16},
    )


def test_NodeGrid_Find_head_hit(h) -> None:
    result = _check(h, 0x11, 0x22)
    assert result.eax == HEAD, f"eax={result.eax:#x}, expected {HEAD:#x}"


def test_NodeGrid_Find_partial_and_tail(h) -> None:
    assert _check(h, 0x11, 0x23).eax == 0
    assert _check(h, 0x33, 0x44).eax == 0
