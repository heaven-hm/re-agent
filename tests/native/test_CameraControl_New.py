"""Dedicated differential test for CameraControl_New (US retail VA 0x004E7D40).

Retail reads the task type from the word at US 0x0054D974, calls Task_New(parent, type, 0) and returns its eax. The recovered body discarded that result and
returned 0 or NULL; it now returns what the call produced.

The fixture declares one task-type table entry at 0x00AF5EE4 + type*0x30 with a plain
size and no pool, so Task_Alloc takes the fresh-allocation path.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TASK_TYPE_GLOBAL = 0x0054D974
TASK_TYPE = 0x21
TYPE_TABLE = 0x00AF5EE4
TYPE_ENTRY_STRIDE = 0x30
TASK_SIZE = 0x80


def _type_table():
    entry = TYPE_TABLE + TASK_TYPE * TYPE_ENTRY_STRIDE
    return {entry: struct.pack("<I", TASK_SIZE)}


def test_CameraControl_New_returns_the_new_task(h) -> None:
    mem = _type_table()
    mem[TASK_TYPE_GLOBAL] = struct.pack("<H", TASK_TYPE)
    result = h.check("CameraControl_New", args=[0, 0x11223344], mem=mem, check_eax=False, import_stubs=HEAP_IMPORT_STUBS)
    assert result.eax != 0, "the constructor must return the pointer it allocated, not zero"
    camera = h.emu.read(result.eax + 0x20, 4)
    assert struct.unpack("<I", camera)[0] == 0x11223344, "the camera argument must be stored at +0x20"
