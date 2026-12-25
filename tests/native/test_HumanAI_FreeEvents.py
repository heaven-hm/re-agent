"""Dedicated differential test for HumanAI_FreeEvents (retail VA 0x004500C0).

Exactly one src function under test: HumanAI_FreeEvents (src/human/HumanAI_FreeEvents.c).
Retail walks the 24 event slots at ai+0x6f0 (0xC stride); for each slot whose first event
carries a successor link, it calls HumanAI_FreeEvent down the chain until the link is null,
then zeroes the event counter at ai+0x8e0.
"""
from __future__ import annotations

import struct

AI = 0x00C00000
AI_SIZE = 0x900
EVENT_SLOTS = 0x6F0
SLOT_STRIDE = 0x0C
SENTINEL = 0x00B00000
EVENT_ONE = 0x00B01000
EVENT_TWO = 0x00B01100
EVENT_THREE = 0x00B01200
PREVIOUS = 0x00B02000


def _ai(slot_entries: dict[int, int]) -> bytes:
    data = bytearray(AI_SIZE)
    struct.pack_into("<I", data, 0x810, AI + 0x814)
    struct.pack_into("<I", data, 0x818, AI + 0x810)
    struct.pack_into("<I", data, 0x8E0, 7)
    for slot_index in range(0x18):
        struct.pack_into("<I", data, EVENT_SLOTS + slot_index * SLOT_STRIDE, SENTINEL)
    for slot_index, event_address in slot_entries.items():
        struct.pack_into("<I", data, EVENT_SLOTS + slot_index * SLOT_STRIDE, event_address)
    return bytes(data)


def _event(next_event: int, previous: int) -> bytes:
    data = bytearray(0x40)
    struct.pack_into("<II", data, 0, next_event, previous)
    return bytes(data)


def _watch() -> dict[int, int]:
    return {
        AI: AI_SIZE,
        SENTINEL: 4,
        EVENT_ONE: 0x40,
        EVENT_TWO: 0x40,
        EVENT_THREE: 0x40,
        PREVIOUS: 0x20,
    }


def _base_mem() -> dict[int, bytes]:
    return {SENTINEL: bytes(4), PREVIOUS: bytes(0x20)}


def test_HumanAI_FreeEvents_frees_first_of_two(h) -> None:
    mem = _base_mem()
    mem[AI] = _ai({2: EVENT_ONE})
    mem[EVENT_ONE] = _event(EVENT_TWO, PREVIOUS)
    mem[EVENT_TWO] = _event(0, PREVIOUS + 0x10)
    res = h.check("HumanAI_FreeEvents", [AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 0
    assert int.from_bytes(h.emu.read(EVENT_ONE, 4), "little") == AI + 0x814
    assert int.from_bytes(h.emu.read(EVENT_ONE + 4, 4), "little") == AI + 0x810
    assert int.from_bytes(h.emu.read(EVENT_TWO, 4), "little") == 0


def test_HumanAI_FreeEvents_frees_two_of_three(h) -> None:
    mem = _base_mem()
    mem[AI] = _ai({5: EVENT_ONE})
    mem[EVENT_ONE] = _event(EVENT_TWO, PREVIOUS)
    mem[EVENT_TWO] = _event(EVENT_THREE, PREVIOUS + 0x10)
    mem[EVENT_THREE] = _event(0, PREVIOUS + 0x18)
    res = h.check("HumanAI_FreeEvents", [AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(EVENT_ONE, 4), "little") == EVENT_TWO
    assert int.from_bytes(h.emu.read(EVENT_ONE + 4, 4), "little") == AI + 0x810
    assert int.from_bytes(h.emu.read(EVENT_TWO, 4), "little") == AI + 0x814
    assert int.from_bytes(h.emu.read(EVENT_TWO + 4, 4), "little") == EVENT_ONE
    assert int.from_bytes(h.emu.read(EVENT_THREE, 4), "little") == 0


def test_HumanAI_FreeEvents_no_event_slots(h) -> None:
    mem = _base_mem()
    mem[AI] = _ai({})
    res = h.check("HumanAI_FreeEvents", [AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 0
