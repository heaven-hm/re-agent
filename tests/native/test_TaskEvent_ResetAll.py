"""Dedicated differential test for TaskEvent_ResetAll (retail VA 0x004011D0).

Exactly one src function under test: ``TaskEvent_ResetAll``
(src/qtask/TaskEvent_ResetAll.c). Clears the ``used`` byte (offset 2) of all
254 six-byte GuestTaskEvent slots at 0x0054F930, leaving type/flag/unk4
alone. This case seeds the whole 0x5F4-byte table with 0xFF so an untouched
neighbour byte or an off-by-one stride would diverge, against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

TASK_EVENT_BASE = 0x0054F930
SLOTS = 254
SLOT_SIZE = 6
SPAN = SLOTS * SLOT_SIZE


def test_TaskEvent_ResetAll(h) -> None:
    seed = bytes([0xFF]) * SPAN
    h.check(
        "TaskEvent_ResetAll",
        [],
        mem={TASK_EVENT_BASE: seed},
        watch={TASK_EVENT_BASE: SPAN},
    )
    table = h.emu.read(TASK_EVENT_BASE, SPAN)
    for index in range(SLOTS):
        slot = table[index * SLOT_SIZE:(index + 1) * SLOT_SIZE]
        assert slot[2] == 0, f"slot {index}: used={slot[2]:#x}"
        assert slot[:2] == b"\xff\xff" and slot[3:] == b"\xff\xff\xff", (
            f"slot {index}: neighbour bytes changed: {slot.hex()}"
        )
