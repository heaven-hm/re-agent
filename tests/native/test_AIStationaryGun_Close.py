"""Dedicated differential test for AIStationaryGun_Close (retail VA 0x004703F0).

Exactly one src function under test: ``AIStationaryGun_Close``
(src/ai/AIStationaryGun_Close.c). It frees the stationary-gun task type stored
at 0x0053FEC0 through TaskType_Free. TaskType_Free is reached by a direct call,
so it runs for real on both sides: this case seeds the task-type table entry
(pooled=0, used=1) and sweeps boundary type ids against US retail through igi1
DIFF + Unicorn, comparing the entry and the global slot.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0053FEC0
TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFF)


def _entry(task_type: int, used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_AIStationaryGun_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry_addr = TASK_TYPE_BASE + task_type * ENTRY_SIZE
        h.check(
            "AIStationaryGun_Close",
            mem={
                GLOBAL_ADDR: struct.pack("<I", task_type),
                entry_addr: _entry(task_type, 1),
            },
            watch={GLOBAL_ADDR: 4, entry_addr: ENTRY_SIZE},
        )
        used = h.emu.read(entry_addr + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
