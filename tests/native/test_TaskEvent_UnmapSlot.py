"""Differential test for TaskEvent_UnmapSlot (US retail VA 0x00401D50).

Retail masks the slot byte to 0..0xff, reads the per-slot event id as a signed
byte from 0x00a969e0, writes 0xff into the event mask table at
0x0054ff24 + id and into the slot byte itself, then tail-jumps to
TaskType_UpdateMasks.
"""
from __future__ import annotations

SLOT_TABLE = 0x00A969E0
MASK_TABLE = 0x0054FF24


def test_TaskEvent_UnmapSlot(h) -> None:
    for slot, event_id in ((0, 0), (5, 7), (0xFF, 0x7F)):
        mem = {
            SLOT_TABLE + slot: bytes([event_id & 0xFF]),
            MASK_TABLE + event_id: b"\x00",
        }
        res = h.check("TaskEvent_UnmapSlot", args=[slot], mem=mem,
                      watch={SLOT_TABLE + slot: 1, MASK_TABLE + event_id: 1})
        assert res.status == "IDENTICAL"
        assert h.emu.read(SLOT_TABLE + slot, 1) == b"\xff"
        assert h.emu.read(MASK_TABLE + event_id, 1) == b"\xff"
