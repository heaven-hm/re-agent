"""Dedicated differential test for TaskEvent_UnmapSlot (US retail VA 0x00401D50).

Retail reads the mapped event byte for the slot (table at 0x00A969E0, low byte of the argument
indexes it), writes 0xFF into the event array at 0x0054FF24 + that mapped byte and 0xFF into the
slot byte itself, then tail-jumps into TaskType_UpdateMasks. The fixture seeds the slot table and
the event array and sweeps four slot values against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

SLOT_TABLE = 0x00A969E0
EVENT_ARRAY = 0x0054FF24
SLOTS = (0, 1, 5, 0xFF)


def test_TaskEvent_UnmapSlot(h) -> None:
    for slot in SLOTS:
        def setup(e, slot=slot):
            table = bytearray(0x100)
            table[slot] = 2
            e.write(SLOT_TABLE, bytes(table))
            e.write(EVENT_ARRAY, bytes(0x40))
            return (slot,)

        h.check("TaskEvent_UnmapSlot", setup=setup)
