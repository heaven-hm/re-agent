"""Dedicated differential test for QCube_Shutdown (US retail VA 0x004D1260).

Retail unmaps task-event slots 0xF and 0x10, frees slots 0xF..0x12 plus the two
byte globals at 0x00548440 / 0x00548441, releases the QCube buffer held in the
pointer global 0x00B16C98 through `Mem_Free` and clears that global.

`Mem_Free` needs a real block header, so the fixture fabricates one: the pointer at
0x00B16C98 points four bytes past a block-pointer word, and that block pointer
addresses a two-node list whose neighbours are writable scratch words in the same
global page. The unlink is therefore observable on both sides.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TASK_TYPE_TABLE = 0x00A969E0
TYPE_TABLE_SPAN = 0x40
VALIDITY_MASKS = 0x0054FF24
MASKS_SPAN = 0x10
EVENT_TABLE = 0x0054F930
EVENT_SPAN = 0x100
SLOT_GLOBALS = 0x00548440
POINTER_GLOBAL = 0x00B16C98
SCRATCH = 0x00B16C90
SCRATCH_SPAN = 0x40

POINTER_VALUE = 0x00B16CA0
BLOCK = 0x00B16CB0
LIST_NEXT = 0x00B16CC0
LIST_PREV = 0x00B16CD0


def _scratch() -> bytes:
    span = bytearray(SCRATCH_SPAN)
    def put(addr: int, value: int) -> None:
        struct.pack_into("<I", span, addr - SCRATCH, value)
    put(POINTER_GLOBAL, POINTER_VALUE)
    put(POINTER_VALUE - 4, BLOCK)
    put(BLOCK, LIST_NEXT)
    put(BLOCK + 4, LIST_PREV)
    return bytes(span)


def test_QCube_Shutdown_unmaps_frees_and_releases_the_qcube_buffer(h) -> None:
    h.check(
        "QCube_Shutdown",
        mem={
            TASK_TYPE_TABLE: bytes(TYPE_TABLE_SPAN),
            VALIDITY_MASKS: bytes(MASKS_SPAN),
            EVENT_TABLE: bytes([0x01]) * EVENT_SPAN,
            SLOT_GLOBALS: bytes([0x22, 0x23]),
            SCRATCH: _scratch(),
        },
        import_stubs=HEAP_IMPORT_STUBS,
        watch={
            TASK_TYPE_TABLE: TYPE_TABLE_SPAN,
            VALIDITY_MASKS: MASKS_SPAN,
            EVENT_TABLE: EVENT_SPAN,
            SLOT_GLOBALS: 2,
            SCRATCH: SCRATCH_SPAN,
        },
    )
    assert h.emu.read(POINTER_GLOBAL, 4) == b"\x00\x00\x00\x00", "the buffer global must be cleared"
    assert h.emu.read(LIST_PREV, 4) == struct.pack("<I", LIST_NEXT), "the list unlink is observable"
