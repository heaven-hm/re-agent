"""Dedicated differential test for Heli_StopSound (retail VA 0x00431A80).

Exactly one src function under test: Heli_StopSound (src/vehicle/Heli_StopSound.c). Retail
reads the sound task pointer at heli+0x74C; when it is present it stops the task's sound,
removes the reference through TaskRef_Remove and clears the slot.

The fixture covers a heli with no task and one whose task carries no sound handle, so the
registry swap is exercised without entering the guest sound dispatcher.
"""
from __future__ import annotations

import struct

HELI = 0x00B00000
TASK = 0x00B02000
TASK_REF_COUNT = 0x00567C40
TASK_REF_TABLE = 0x00567C3C
TASK_REF_BASE = 0x00567C38
TASK_REF_STRIDE = 0x00567C48
TASK_REF_MAP = 0x00567C4C
REF_MAP = 0x00B10000
STOP_EVENT = 0x0054881C


def test_Heli_StopSound_no_task(h) -> None:
    mem = {HELI: bytes(0x800), STOP_EVENT: struct.pack("<I", 1)}
    h.check("Heli_StopSound", [HELI], mem=mem, watch={HELI: 0x800})


def test_Heli_StopSound_clears_sound_slot(h) -> None:
    heli = bytearray(0x800)
    struct.pack_into("<I", heli, 0x74C, TASK)
    mem = {
        HELI: bytes(heli),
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
        "Heli_StopSound",
        [HELI],
        mem=mem,
        watch={HELI: 0x800, TASK: 8, TASK_REF_COUNT: 4},
    )
