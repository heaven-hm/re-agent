"""Dedicated differential test for ComputerObjectives_New (US retail VA 0x00469430).

Retail calls `Task_New(parent, globalData_005bdd70, 0)` (the recovered wrapper). The wrapper discards the task Task_New allocates and returns 0.
The fixture seeds a plain (unpooled) type-table entry for task type 0x21 and the
16-bit type global the body reads, runs both sides with their own arena (the heap
pointer normalised to its in-arena offset) and asserts IDENTICAL.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x005BDD70
TYPE_TABLE = 0x00AF5EE4
TYPE_ENTRY_STRIDE = 0x30
POOLED_OFFSET = 0x20
TASK_TYPE = 0x21
TASK_SIZE = 0x40
BLOCK_WINDOW = 0x20


def _mem() -> dict[int, bytes]:
    entry = TYPE_TABLE + TASK_TYPE * TYPE_ENTRY_STRIDE
    return {
        TYPE_GLOBAL: struct.pack("<H", TASK_TYPE),
        entry: struct.pack("<I", TASK_SIZE),
        entry + POOLED_OFFSET: b"\x00",
    }


def test_ComputerObjectives_New(h) -> None:
    result = h.check(
        "ComputerObjectives_New",
        args=[0] * 1,
        mem=_mem(),
        import_stubs=HEAP_IMPORT_STUBS,
        normalise_heap_ptr=BLOCK_WINDOW,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
