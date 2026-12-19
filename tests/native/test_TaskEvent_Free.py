"""Dedicated differential test for TaskEvent_Free (retail VA 0x004018C0).

Exactly one src function under test: ``TaskEvent_Free``
(src/qtask/TaskEvent_Free.c). Clears the ``used`` byte (offset 2) of the
six-byte GuestTaskEvent slot selected by the low byte of the index at
0x0054F930, and returns 0. This case seeds the whole 256-slot table with 0xFF
and sweeps indices that alias modulo 256 (0x100, 0x1FF, 0xFFFFFFFF) plus
in-range ones, against US retail through igi1 DIFF + Unicorn (eax and the
watched table).
"""
from __future__ import annotations

TASK_EVENT_BASE = 0x0054F930
SLOTS = 256
SLOT_SIZE = 6
SPAN = SLOTS * SLOT_SIZE
INDICES = (0, 1, 0xFE, 0xFF, 0x100, 0x1FF, 0x12345678, 0xFFFFFFFF)


def test_TaskEvent_Free(h) -> None:
    for index in INDICES:
        seed = bytes([0xFF]) * SPAN
        res = h.check(
            "TaskEvent_Free",
            [index],
            mem={TASK_EVENT_BASE: seed},
            watch={TASK_EVENT_BASE: SPAN},
        )
        assert (res.eax & 0xFFFFFFFF) == 0, f"index={index:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        table = h.emu.read(TASK_EVENT_BASE, SPAN)
        slot_index = index & 0xFF
        for other in range(SLOTS):
            slot = table[other * SLOT_SIZE:(other + 1) * SLOT_SIZE]
            if other == slot_index:
                assert slot[2] == 0, f"index={index:#x}: used not cleared"
            else:
                assert slot == b"\xff" * SLOT_SIZE, (
                    f"index={index:#x}: slot {other} changed {slot.hex()}"
                )
