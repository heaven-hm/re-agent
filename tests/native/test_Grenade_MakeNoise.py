"""Differential test for Grenade_MakeNoise (US retail VA 0x00476D40).

Source under test: src/weapon/Grenade_MakeNoise.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail builds the seven-dword AIMessage on its own stack and hands it to
HumanAI_Broadcast. The fixture seeds an empty human list (count word 0), so the
broadcast has nobody to notify and the message never leaves the call.
"""
from __future__ import annotations

import struct

HUMAN_LIST_GLOBAL = 0x005BDC24


def test_Grenade_MakeNoise_broadcasts_to_an_empty_human_list(h) -> None:
    def setup(harness):
        grenade = harness.alloc(bytes(0x80))
        human_list = harness.alloc(struct.pack("<i", 0) + bytes(0x3C))
        harness.write(HUMAN_LIST_GLOBAL, struct.pack("<I", human_list))
        return [grenade, 3, 7, struct.unpack("<I", struct.pack("<f", 20.0))[0]]

    result = h.check("Grenade_MakeNoise", setup=setup)
    assert result.status == "IDENTICAL"
