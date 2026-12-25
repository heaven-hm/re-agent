"""Dedicated differential test for SortRender_Submit (US retail VA 0x004B7360).

Source under test: src/sortrender/SortRender_Submit.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body takes a 0x10-byte record from the frame bump allocator (the cursor at 0x006E5B98
advances by the size and the previous cursor is returned), stores the sort-list handle at +4
and the list pointer at +0xc, pushes the record onto render queue 0 through the native
`RenderQueue_Add` (queue table base at 0x00BCABE4), then clears the two pending-list globals
0x00A43E50 and 0x00A84A4C.

Cases: the queue is empty, and it already holds a record.
"""
from __future__ import annotations

import struct

SORT_LIST = 0x00C00000
SORT_LIST_SIZE = 0x40

ARENA = 0x00F00000
ARENA_SIZE = 0x40
CURSOR_GLOBAL = 0x006E5B98
HIGH_WATER_GLOBAL = 0x006E5BA0

QUEUE_TABLE_GLOBAL = 0x00BCABE4
QUEUE_TABLE = 0x00F10000
QUEUE_TABLE_SIZE = 0x40
QUEUE_SLOT = QUEUE_TABLE

HANDLE_GLOBAL = 0x00943E48
HANDLE = 0x2468A
EXISTING_RECORD = 0x00F10080

PENDING_GLOBAL_A = 0x00A43E50
PENDING_GLOBAL_B = 0x00A84A4C


def _memory(queue_head: int) -> dict[int, bytes]:
    queue = bytearray(QUEUE_TABLE_SIZE)
    struct.pack_into("<I", queue, 0, queue_head)
    return {
        SORT_LIST: bytes(SORT_LIST_SIZE),
        ARENA: bytes(ARENA_SIZE),
        CURSOR_GLOBAL: struct.pack("<I", ARENA),
        HIGH_WATER_GLOBAL: struct.pack("<I", 0),
        QUEUE_TABLE_GLOBAL: struct.pack("<I", QUEUE_TABLE),
        QUEUE_TABLE: bytes(queue),
        HANDLE_GLOBAL: struct.pack("<I", HANDLE),
        PENDING_GLOBAL_A: struct.pack("<I", 0x77),
        PENDING_GLOBAL_B: struct.pack("<I", 0x88),
    }


def _submit(h, queue_head: int):
    return h.check(
        "SortRender_Submit",
        args=[SORT_LIST],
        mem=_memory(queue_head),
        watch={ARENA: ARENA_SIZE, QUEUE_TABLE: QUEUE_TABLE_SIZE},
    )


def test_SortRender_Submit_pushes_a_fresh_record_onto_an_empty_queue(h) -> None:
    _submit(h, 0)
    head = struct.unpack("<I", h.emu.read(QUEUE_SLOT, 4))[0]
    assert head == ARENA, hex(head)
    record = struct.unpack("<4I", h.emu.read(ARENA, 0x10))
    assert record == (0, HANDLE, 0, SORT_LIST), record
    assert struct.unpack("<I", h.emu.read(CURSOR_GLOBAL, 4))[0] == ARENA + 0x10


def test_SortRender_Submit_chains_in_front_and_clears_the_pending_globals(h) -> None:
    _submit(h, EXISTING_RECORD)
    head = struct.unpack("<I", h.emu.read(QUEUE_SLOT, 4))[0]
    assert head == ARENA, hex(head)
    record = struct.unpack("<4I", h.emu.read(ARENA, 0x10))
    assert record == (EXISTING_RECORD, HANDLE, 0, SORT_LIST), record
    assert struct.unpack("<I", h.emu.read(PENDING_GLOBAL_A, 4))[0] == 0
    assert struct.unpack("<I", h.emu.read(PENDING_GLOBAL_B, 4))[0] == 0
