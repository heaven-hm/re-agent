"""Dedicated differential test for AI_HasTarget (US retail VA 0x004528F0).

AI_HasTarget returns (target != 0) for the HumanAI target field at 0x3AA8
(GuestHumanAI, matching the retail instruction). Both branches are covered.
"""
from __future__ import annotations

import struct

TARGET_OFFSET = 0x3AA8
HUMAN_AI_SIZE = 0x3AC0


def _run(h, target: int) -> None:
    def setup(hs):
        ai = hs.alloc(HUMAN_AI_SIZE)
        hs.write(ai + TARGET_OFFSET, struct.pack("<I", target))
        return [ai]

    res = h.check("AI_HasTarget", setup=setup)
    assert res.eax == (1 if target else 0)


def test_AI_HasTarget_with_target(h) -> None:
    _run(h, 0x00A1B2C4)


def test_AI_HasTarget_without_target(h) -> None:
    _run(h, 0)
