"""Dedicated differential test for AIClaim_Set (retail VA 0x00453300).

Exactly one src function under test: AIClaim_Set (src/ai/AIClaim_Set.c).
Retail takes a second argument whose low byte selects the direction: with a non-zero byte it
moves the single claim node at 0x0057D758 (if still linked) to the tail of the claimed list
at 0x005BDA28 and stamps the caller's task word on it, returning the node; with a zero byte it
walks the claimed list for the node carrying the task word, moves it back to 0x0057D758 and
returns zero. A missing node or an exhausted walk returns zero untouched.

The fixture checks the claim path, the release path at the head and at a second node, the
exhausted walk, and the unlinked claim node.
"""
from __future__ import annotations

import struct

CLAIM_SLOT = 0x0057D758
CLAIMED_LIST = 0x005BDA28
NODE_A = 0x00B01000
NODE_B = 0x00B01100
NODE_C = 0x00B01200
LINK_PREV = 0x00B01300
LINK_NEXT = 0x00B01400
TAIL_CLAIMED = 0x00B01500
TAIL_CLAIM = 0x00B01600
TASK = 0x00C00000
NODE_SIZE = 0x20


def _node(next_node: int, prev_node: int, task: int) -> bytes:
    return struct.pack("<III", next_node, prev_node, task) + bytes(NODE_SIZE - 12)


def _watch() -> dict[int, int]:
    return {
        CLAIM_SLOT: 4,
        CLAIMED_LIST: 0x10,
        NODE_A: NODE_SIZE,
        NODE_B: NODE_SIZE,
        NODE_C: NODE_SIZE,
        LINK_PREV: NODE_SIZE,
        LINK_NEXT: NODE_SIZE,
        TAIL_CLAIMED: NODE_SIZE,
        TAIL_CLAIM: NODE_SIZE,
    }


def _base_mem() -> dict[int, bytes]:
    return {
        LINK_PREV: bytes(NODE_SIZE),
        LINK_NEXT: bytes(NODE_SIZE),
        TAIL_CLAIMED: bytes(NODE_SIZE),
        TAIL_CLAIM: bytes(NODE_SIZE),
        # Both list headers keep a valid tail pointer for List_AddTail.
        CLAIMED_LIST: struct.pack("<III", 0, 0, TAIL_CLAIMED),
        CLAIM_SLOT: struct.pack("<III", 0, 0, TAIL_CLAIM),
    }


def _check(h, mem: dict[int, bytes], character: int):
    return h.check(
        "AIClaim_Set",
        [TASK, character],
        mem=mem,
        watch=_watch(),
    )


def test_AIClaim_Set_claims_node(h) -> None:
    mem = _base_mem()
    mem[CLAIM_SLOT] = struct.pack("<I", NODE_A)
    mem[NODE_A] = _node(LINK_NEXT, LINK_PREV, 0)
    res = _check(h, mem, 1)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(NODE_A + 8, 4), "little") == TASK
    assert int.from_bytes(h.emu.read(CLAIMED_LIST + 8, 4), "little") == NODE_A


def test_AIClaim_Set_unlinked_claim_node(h) -> None:
    mem = _base_mem()
    mem[CLAIM_SLOT] = struct.pack("<I", NODE_A)
    mem[NODE_A] = _node(0, 0, 0)
    res = _check(h, mem, 1)
    assert res.status == "IDENTICAL"


def test_AIClaim_Set_releases_head(h) -> None:
    mem = _base_mem()
    mem[CLAIMED_LIST] = struct.pack("<I", NODE_A) + struct.pack("<II", 0, TAIL_CLAIMED)
    mem[NODE_A] = _node(LINK_NEXT, LINK_PREV, TASK)
    res = _check(h, mem, 0)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(CLAIM_SLOT + 8, 4), "little") == NODE_A


def test_AIClaim_Set_releases_second_node(h) -> None:
    mem = _base_mem()
    mem[CLAIMED_LIST] = struct.pack("<I", NODE_A) + struct.pack("<II", 0, TAIL_CLAIMED)
    mem[NODE_A] = _node(NODE_B, LINK_PREV, 0x1234)
    mem[NODE_B] = _node(NODE_C, LINK_PREV, TASK)
    res = _check(h, mem, 0)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(CLAIM_SLOT + 8, 4), "little") == NODE_B


def test_AIClaim_Set_release_walk_exhausted(h) -> None:
    mem = _base_mem()
    mem[CLAIMED_LIST] = struct.pack("<I", NODE_A) + struct.pack("<II", 0, TAIL_CLAIMED)
    mem[NODE_A] = _node(NODE_B, LINK_PREV, 0x1234)
    mem[NODE_B] = _node(0, LINK_PREV, 0x5678)
    res = _check(h, mem, 0)
    assert res.status == "IDENTICAL"
