"""Dedicated differential test for AIClaim_IsClaimed (retail VA 0x004532D0).

Exactly one src function under test: AIClaim_IsClaimed (src/ai/AIClaim_IsClaimed.c).
Retail loads the head node from the slot at 0x5BDA28 and walks while the next word is
non-zero, comparing the claim word at node+8 with the argument; the last node is not
reached once its next word is zero.

The fixture seeds a two-node chain and covers a hit on the head, the unreachable tail
node and an unmatched claim.
"""
from __future__ import annotations

import struct

HEAD_SLOT = 0x005BDA28
HEAD = 0x00B00000
TAIL = 0x00B01000


def _chain():
    return {
        HEAD_SLOT: struct.pack("<I", HEAD),
        HEAD: struct.pack("<III", TAIL, 0, 0x1111),
        TAIL: struct.pack("<III", 0, 0, 0x2222),
    }


def _check(h, claim: int):
    return h.check(
        "AIClaim_IsClaimed",
        [claim],
        mem=_chain(),
        watch={HEAD_SLOT: 4, HEAD: 12, TAIL: 12},
    )


def test_AIClaim_IsClaimed_head_hit(h) -> None:
    assert _check(h, 0x1111).eax == 1


def test_AIClaim_IsClaimed_tail_and_miss(h) -> None:
    assert _check(h, 0x2222).eax == 0
    assert _check(h, 0x3333).eax == 0
