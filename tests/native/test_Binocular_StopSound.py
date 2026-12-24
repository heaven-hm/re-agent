"""Dedicated differential test for Binocular_StopSound (retail VA 0x00470800).

Exactly one src function under test: Binocular_StopSound
(src/camera/Binocular_StopSound.c). Retail takes the sound task pointer at binocular+0x1C4,
stops the task's sound when its first word is non-zero, removes the task reference through
TaskRef_Remove and clears the slot.

The fixture covers a binocular with no task and one whose task carries no sound handle, so
TaskRef_Remove's registry is exercised without entering the guest sound dispatcher.
"""
from __future__ import annotations

import struct

BINOCULAR = 0x00B00000
TASK = 0x00B02000
TASK_REF_COUNT = 0x00567C40
TASK_REF_TABLE = 0x00567C3C
TASK_REF_BASE = 0x00567C38
TASK_REF_STRIDE = 0x00567C48
TASK_REF_MAP = 0x00567C4C
REF_MAP = 0x00B10000
STOP_EVENT = 0x0054881C


def test_Binocular_StopSound_no_task(h) -> None:
    mem = {
        BINOCULAR: bytes(0x200),
        STOP_EVENT: struct.pack("<I", 1),
    }
    h.check("Binocular_StopSound", [BINOCULAR], mem=mem, watch={BINOCULAR: 0x200})


def test_Binocular_StopSound_clears_task_slot(h) -> None:
    binocular = bytearray(0x200)
    struct.pack_into("<I", binocular, 0x1C4, TASK)
    mem = {
        BINOCULAR: bytes(binocular),
        TASK: struct.pack("<II", 0, 0),
        TASK_REF_COUNT: struct.pack("<I", 1),
        TASK_REF_TABLE: struct.pack("<I", 0x00B03000),
        TASK_REF_BASE: struct.pack("<I", 0x00B04000),
        TASK_REF_STRIDE: struct.pack("<I", 0x20),
        TASK_REF_MAP: struct.pack("<I", REF_MAP),
        REF_MAP + TASK: struct.pack("<I", 0),
        STOP_EVENT: struct.pack("<I", 1),
    }
    h.check(
        "Binocular_StopSound",
        [BINOCULAR],
        mem=mem,
        watch={BINOCULAR: 0x200, TASK: 8, TASK_REF_COUNT: 4},
    )
