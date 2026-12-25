"""Dedicated differential test for SoundSys_NewController (US retail VA 0x004E6530).

Retail calls `Task_New(parent, globalData_00548808, 0)`; the wrapper discards the task Task_New allocates and returns 0.
The fixture seeds a plain (unpooled) type-table entry for task type 0x21 and the
16-bit type global the body reads, then lets both sides allocate through their own
arena with the heap pointer normalised to its in-arena offset.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x00548808
TYPE_TABLE = 0x00AF5EE4
TYPE_ENTRY_STRIDE = 0x30
POOLED_OFFSET = 0x20
TASK_TYPE = 0x21
TASK_SIZE = 0x40
BLOCK_WINDOW = 0x20


def _mem(extra=None):
    entry = TYPE_TABLE + TASK_TYPE * TYPE_ENTRY_STRIDE
    mem = {
        TYPE_GLOBAL: struct.pack("<H", TASK_TYPE),
        entry: struct.pack("<I", TASK_SIZE),
        entry + POOLED_OFFSET: b"\x00",
    }
    if extra:
        mem.update(extra)
    return mem


def test_SoundSys_NewController(h) -> None:
    result = h.check(
        "SoundSys_NewController",
        args=[0],
        mem=_mem(),
        import_stubs=HEAP_IMPORT_STUBS,
        normalise_heap_ptr=BLOCK_WINDOW,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
