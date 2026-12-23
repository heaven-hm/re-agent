"""Differential test for HumanMonitor_FindTargetNode (retail VA 0x00453200).

Exactly one src function under test: ``HumanMonitor_FindTargetNode``
(src/human/HumanMonitor_FindTargetNode.c).

US 0x0058AA18 holds a pointer to the monitor-list sentinel node (retail
dereferences it before testing), so every case seeds one. Three cases: an
empty list with no spare node returns NULL; a cached middle node whose +0x8
state matches the target's AI state (HumanAI+0x3B6C) is looked up directly;
and an empty cache recycles the spare node through List_Remove/List_AddTail
before looking it up.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

MONITOR_LIST = 0x0058AA18
FREE_NODE = 0x0057C748
HUMAN_MONITOR_LOOKUP = 0x004530A0
AI_STATE_OFFSET = 0x3B6C
HUMAN_SIZE = 0x3B70
TARGET_STATE = 0x1234
OTHER_STATE = 0x0BAD
LOOKUP_RESULT = 0x00001000


def _human(hs, state: int) -> int:
    buf = bytearray(HUMAN_SIZE)
    struct.pack_into("<i", buf, AI_STATE_OFFSET, state)
    return hs.alloc(bytes(buf))


def _node(hs, next_addr: int, state: int) -> int:
    return hs.alloc(u32(next_addr, 0, state))


def test_HumanMonitor_FindTargetNode(h) -> None:
    if 0x00453200 not in h.emu._funcs_by_addr:
        pytest.skip("HumanMonitor_FindTargetNode not in active table (catalog/rejected)")

    # Empty monitor list and a spare node with no next entry: returns NULL.
    def prepare_empty(hs):
        sentinel = _node(hs, 0, OTHER_STATE)
        spare = _node(hs, 0, 0)
        hs.write(MONITOR_LIST, u32(sentinel) + bytes(8))
        hs.write(FREE_NODE, u32(spare))
        return (_human(hs, TARGET_STATE),)

    h.check("HumanMonitor_FindTargetNode", setup=prepare_empty)

    # Cached middle node with matching AI state: looked up, no list changes.
    def prepare_cached(hs):
        human = _human(hs, TARGET_STATE)
        last = _node(hs, 0, OTHER_STATE)
        match = _node(hs, last, TARGET_STATE)
        sentinel = _node(hs, match, OTHER_STATE)
        hs.write(MONITOR_LIST, u32(sentinel) + bytes(8))
        hs.write(FREE_NODE, u32(_node(hs, 0, 0)))
        return (human,)

    h.check(
        "HumanMonitor_FindTargetNode",
        setup=prepare_cached,
        fakes={HUMAN_MONITOR_LOOKUP: (2, 0, LOOKUP_RESULT)},
    )

    # Empty cache: the spare node is unlinked from the free list and appended
    # to the monitor list, then stamped with the target state and looked up.
    def prepare_recycle(hs):
        human = _human(hs, TARGET_STATE)
        spare = hs.alloc(bytes(16))
        hs.write(spare, u32(spare, spare, 0))
        sentinel = _node(hs, 0, OTHER_STATE)
        hs.write(MONITOR_LIST, u32(sentinel) + u32(0) + u32(MONITOR_LIST + 4))
        hs.write(FREE_NODE, u32(spare))
        return (human,)

    h.check(
        "HumanMonitor_FindTargetNode",
        setup=prepare_recycle,
        fakes={HUMAN_MONITOR_LOOKUP: (2, 0, LOOKUP_RESULT)},
    )
