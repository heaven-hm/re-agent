"""Dedicated differential test for Plane_StopSound (retail VA 0x00433760).

Exactly one src function under test: Plane_StopSound (src/vehicle/Plane_StopSound.c). Retail
reads the sound task pointer at plane+0x834, stops the task's sound when it has one, and
removes the reference through TaskRef_Remove without clearing the slot.

The fixture covers a plane with no task and one whose task carries no sound handle.
"""
from __future__ import annotations

import struct

PLANE = 0x00B00000
TASK = 0x00B02000
TASK_REF_COUNT = 0x00567C40
TASK_REF_TABLE = 0x00567C3C
TASK_REF_BASE = 0x00567C38
TASK_REF_STRIDE = 0x00567C48
TASK_REF_MAP = 0x00567C4C
REF_MAP = 0x00B10000
STOP_EVENT = 0x0054881C


def test_Plane_StopSound_no_task(h) -> None:
    mem = {PLANE: bytes(0x900), STOP_EVENT: struct.pack("<I", 1)}
    h.check("Plane_StopSound", [PLANE], mem=mem, watch={PLANE: 0x900})


def test_Plane_StopSound_keeps_slot(h) -> None:
    plane = bytearray(0x900)
    struct.pack_into("<I", plane, 0x834, TASK)
    mem = {
        PLANE: bytes(plane),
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
        "Plane_StopSound",
        [PLANE],
        mem=mem,
        watch={PLANE: 0x900, TASK: 8, TASK_REF_COUNT: 4},
    )
