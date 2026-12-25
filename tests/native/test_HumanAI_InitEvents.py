"""Dedicated differential test for HumanAI_InitEvents (retail VA 0x0044F380).

Exactly one src function under test: HumanAI_InitEvents (src/human/HumanAI_InitEvents.c).
Retail links the free-event list at ai+0x810, clears 24 event slots (12-byte stride from
ai+0x6f0) and their per-type counts (ai+0x87c stride 4, flag bytes from ai+0x8e4), then
appends the 32 pending-event nodes (0x30-byte stride from ai+0xf0) to that list through
List_AddTail and zeroes the event counter at ai+0x8e0.
"""
from __future__ import annotations

import struct

AI = 0x00C00000
AI_SIZE = 0x900
EVENT_SLOTS = 0x6F0
EVENT_STRIDE = 0x0C
EVENT_COUNT = 0x18
NODE_BASE = 0x0F0
NODE_STRIDE = 0x30
NODE_COUNT = 0x20


def _check(h, seed: bytes) -> None:
    mem = {AI: seed}
    watch = {AI: AI_SIZE}
    res = h.check("HumanAI_InitEvents", [AI], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"
    first_node = AI + NODE_BASE
    last_node = AI + NODE_BASE + (NODE_COUNT - 1) * NODE_STRIDE
    assert int.from_bytes(h.emu.read(AI + 0x810, 4), "little") == first_node
    assert int.from_bytes(h.emu.read(AI + 0x814, 4), "little") == 0
    assert int.from_bytes(h.emu.read(AI + 0x818, 4), "little") == last_node
    assert int.from_bytes(h.emu.read(last_node, 4), "little") == AI + 0x814
    assert int.from_bytes(h.emu.read(last_node + 4, 4), "little") == (
        AI + NODE_BASE + (NODE_COUNT - 2) * NODE_STRIDE
    )
    for slot_index in range(EVENT_COUNT):
        slot = AI + EVENT_SLOTS + slot_index * EVENT_STRIDE
        assert int.from_bytes(h.emu.read(slot, 4), "little") == slot + 4
        assert int.from_bytes(h.emu.read(slot + 4, 4), "little") == 0
        assert int.from_bytes(h.emu.read(slot + 8, 4), "little") == slot
        assert int.from_bytes(h.emu.read(AI + 0x87C + slot_index * 4, 4), "little") == 0
    assert h.emu.read(AI + 0x8E4, EVENT_COUNT) == bytes(EVENT_COUNT)
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 0


def test_HumanAI_InitEvents_zeroed_block(h) -> None:
    _check(h, bytes(AI_SIZE))


def test_HumanAI_InitEvents_garbage_block(h) -> None:
    _check(h, bytes((index * 0x25 + 0x41) & 0xFF for index in range(AI_SIZE)))
