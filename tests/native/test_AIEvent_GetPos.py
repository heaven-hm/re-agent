"""Dedicated differential test for AIEvent_GetPos (US retail VA 0x0044D850).

Source under test: src/ai/AIEvent_GetPos.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail dereferences the pointer chain twice: the global at 0x005BDA60 holds the
address of a word that holds the event state; the state's first word is the flag
that gates the copy, and six dwords then come from state+0x10.
"""
from __future__ import annotations

import struct

from tests.harness import u32

EVENT_HOLDER = 0x005BDA60
HOLDER = 0x00B14300
STATE = 0x00B14340
OUT = 0x00B20000
POSITION_WORDS = (0x3F800000, 0x40000000, 0x40400000, 0x40800000, 0x40A00000, 0x40C00000)


def _memory(flag: int) -> dict[int, bytes]:
    state = bytearray(0x40)
    struct.pack_into("<I", state, 0, flag)
    for index, word in enumerate(POSITION_WORDS):
        struct.pack_into("<I", state, 0x10 + 4 * index, word)
    return {
        EVENT_HOLDER: u32(HOLDER),
        HOLDER: u32(STATE),
        STATE: bytes(state),
        OUT: bytes([0xA5]) * 0x18,
    }


def test_AIEvent_GetPos_copies_six_words_when_the_event_state_is_present(h) -> None:
    result = h.check("AIEvent_GetPos", (OUT,), mem=_memory(1), watch={OUT: 0x18})
    assert result.status == "IDENTICAL"
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == POSITION_WORDS


def test_AIEvent_GetPos_leaves_the_output_alone_when_the_state_flag_is_zero(h) -> None:
    result = h.check("AIEvent_GetPos", (OUT,), mem=_memory(0), watch={OUT: 0x18})
    assert result.status == "IDENTICAL"
    assert h.emu.read(OUT, 0x18) == bytes([0xA5]) * 0x18
