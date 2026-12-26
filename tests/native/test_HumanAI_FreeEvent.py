"""Differential test for HumanAI_FreeEvent (US retail VA 0x0044FE50).

Source under test: src/human/HumanAI_FreeEvent.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail unlinks the event node, drops the two task references it carries, puts the node on
the free list at HumanAI + 0x810 and decrements the event count at +0x8e0.
"""
from __future__ import annotations

import struct

EVENT_LIST = 0x810
EVENT_COUNT = 0x8E0


def test_HumanAI_FreeEvent_returns_the_node_to_the_free_list(h) -> None:
    def setup(harness):
        ai = harness.alloc(bytes(0x1000))
        node = harness.alloc(bytes(0x60))
        prev = harness.alloc(bytes(0x40))
        nxt = harness.alloc(bytes(0x40))
        tail = harness.alloc(bytes(0x40))
        harness.write(node, struct.pack("<II", nxt, prev))
        harness.write(ai + EVENT_LIST + 8, struct.pack("<I", tail))
        harness.write(ai + EVENT_COUNT, struct.pack("<i", 3))
        return [ai, node]

    result = h.check("HumanAI_FreeEvent", setup=setup)
    assert result.status == "IDENTICAL"
