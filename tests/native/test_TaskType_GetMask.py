"""Dedicated differential test for TaskType_GetMask (retail VA 0x004014E0).

Exactly one src function under test: ``TaskType_GetMask``
(src/qtask/TaskType_GetMask.c). Builds the 16-bit handler mask for a task
type: bit i is set when slot table entry i is not 0xFF and the handler word
for (slot, type & 0xFFFF) in the table at 0x00A96AE0 is nonzero; bit 15 is
always set. This case seeds the whole slot table plus a mix of registered and
empty handler entries and sweeps type values (including the 16-bit mask
boundary) against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

SLOT_TABLE = 0x0054FF24
HANDLER_TABLE = 0x00A96AE0
HANDLER_STRIDE = 0x180
SLOTS = (0x00, 0x01, 0x02, 0xFF, 0xFE, 0xFF, 0x05, 0x07,
         0xFF, 0xFF, 0x03, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF)
# (slot, handler index within the slot's 0x180-entry row)
SEEDED_HANDLERS = ((0x00, 0), (0x00, 1), (0x01, 1), (0x02, 0x7FFF),
                   (0x04, 0), (0x06, 0x8000), (0x0A, 0xFFFF), (0x0A, 0))
TYPES = (0, 1, 2, 0x1234, 0x7FFF, 0x8000, 0xFFFF)


def test_TaskType_GetMask(h) -> None:
    slot_mem = bytes(SLOTS)
    handler_mem = {
        HANDLER_TABLE + (slot * HANDLER_STRIDE + index) * 4: struct.pack("<I", 0xC0DE0000 | slot)
        for slot, index in SEEDED_HANDLERS
        if slot != 0xFF
    }
    for type_value in TYPES:
        mem = {SLOT_TABLE: slot_mem, **handler_mem}
        res = h.check("TaskType_GetMask", [type_value], mem=mem, watch={SLOT_TABLE: 16})
        expected = 0x8000
        for bit, slot in enumerate(SLOTS):
            if slot == 0xFF:
                continue
            if (slot, type_value & 0xFFFF) in SEEDED_HANDLERS:
                expected |= 1 << bit
        assert (res.eax & 0xFFFF) == expected, (
            f"type={type_value:#x}: eax={res.eax & 0xFFFF:#x}, expected {expected:#x}"
        )
