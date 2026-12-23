"""Dedicated differential test for GlowTask_Shutdown (retail VA 0x004E94E0).

Exactly one src function under test: ``GlowTask_Shutdown``
(src/fx/GlowTask_Shutdown.c). It frees the task type stored at 0x0054DA50
through TaskType_Free, then resets the slot to 0x181. TaskType_Free is reached
by a direct call, so it runs for real on both sides: this case seeds the
task-type table entry (pooled=0, used=1) and sweeps boundary type ids against
US retail through igi1 DIFF + Unicorn, comparing the entry and the global slot.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0054DA50
RESET_VALUE = 0x181
TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFF)


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_GlowTask_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry_addr = TASK_TYPE_BASE + task_type * ENTRY_SIZE
        h.check(
            "GlowTask_Shutdown",
            mem={
                GLOBAL_ADDR: struct.pack("<I", task_type),
                entry_addr: _entry(1),
            },
            watch={GLOBAL_ADDR: 4, entry_addr: ENTRY_SIZE},
        )
        used = h.emu.read(entry_addr + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
        stored = struct.unpack("<H", h.emu.read(GLOBAL_ADDR, 2))[0]
        assert stored == RESET_VALUE, f"slot={stored:#x}, expected {RESET_VALUE:#x}"
