"""Dedicated differential test for HumanAI_PopRoute (US retail VA 0x00451320).

HumanAI_PopRoute decrements the route counter at humanAI+0x1514 (the offset in
the retail instruction). The fixture seeds a non-zero counter.
"""
from __future__ import annotations

import struct

ROUTE_COUNT = 0x1514
HUMAN_AI_SIZE = 0x1520


def test_HumanAI_PopRoute(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        ai = hs.alloc(HUMAN_AI_SIZE)
        hs.write(ai + ROUTE_COUNT, struct.pack("<i", 3))
        state["ai"] = ai
        return [ai]

    h.check("HumanAI_PopRoute", setup=setup)
    assert struct.unpack("<i", h.emu.read(state["ai"] + ROUTE_COUNT, 4))[0] == 2
