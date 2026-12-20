"""Dedicated differential test for Rudder_Close (retail VA 0x00436770).

Exactly one src function under test: ``Rudder_Close`` (src/misc/Rudder_Close.c).
Retail reads the 16-bit rudder task-type id from 0x0057BD74 with
``mov ax, word [0x57BD74]`` and hands it to TaskType_Free. TaskType_Free is an
active src function reached by a direct call, so it runs for real on both
sides: this case seeds the task-type table entry (pooled=0, used=1) and puts
garbage in the global's upper word, then sweeps boundary type ids against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0057BD74
TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
UPPER_WORD_GARBAGE = 0xDEAD
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFF)


def _entry(task_type: int, used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_Rudder_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry_addr = TASK_TYPE_BASE + task_type * ENTRY_SIZE
        h.check(
            "Rudder_Close",
            mem={
                GLOBAL_ADDR: struct.pack("<HH", task_type, UPPER_WORD_GARBAGE),
                entry_addr: _entry(task_type, 1),
            },
            watch={GLOBAL_ADDR: 4, entry_addr: ENTRY_SIZE},
        )
        used = h.emu.read(entry_addr + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
