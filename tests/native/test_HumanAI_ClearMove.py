"""Differential test for HumanAI_ClearMove (US retail VA 0x0044FF40).

Source under test: src/human/HumanAI_ClearMove.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail empties the move queue through HumanAI_ClearMoveQueue, and when the queued-move
flag at +0x3e4a is set it drops the task reference at +0x3e4c and clears both fields.
"""
from __future__ import annotations

import struct

QUEUE_OFFSET = 0xE0
MOVE_FLAG = 0x3E4A
MOVE_REF = 0x3E4C


def test_HumanAI_ClearMove_with_an_empty_queue(h) -> None:
    def setup(harness):
        ai = harness.alloc(bytes(0x4000))
        head = harness.alloc(struct.pack("<I", 0) + bytes(8))
        harness.write(ai + QUEUE_OFFSET, struct.pack("<I", head))
        return [ai]

    result = h.check("HumanAI_ClearMove", setup=setup)
    assert result.status == "IDENTICAL"


def test_HumanAI_ClearMove_clears_the_queued_move_flag(h) -> None:
    def setup(harness):
        ai = harness.alloc(bytes(0x4000))
        head = harness.alloc(struct.pack("<I", 0) + bytes(8))
        harness.write(ai + QUEUE_OFFSET, struct.pack("<I", head))
        harness.write(ai + MOVE_FLAG, b"\x01")
        harness.write(ai + MOVE_REF, struct.pack("<I", 0))
        return [ai]

    result = h.check("HumanAI_ClearMove", setup=setup)
    assert result.status == "IDENTICAL"
