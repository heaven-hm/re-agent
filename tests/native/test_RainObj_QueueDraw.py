"""Dedicated differential test for RainObj_QueueDraw (US retail VA 0x004F7960).

Source under test: src/fx/RainObj_QueueDraw.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body takes a 0x10-byte record from the frame bump allocator (the cursor at 0x006E5B98
advances by the size and the previous cursor is returned), stores the rain-object handle at +4
and the object pointer at +0xc, and pushes the record onto render queue 0 through the native
`RenderQueue_Add` (the queue table base sits at 0x00BCABE4).

Cases: the queue is empty, and it already holds a record.
"""
from __future__ import annotations

import struct

RAIN_OBJECT = 0x00C00000
RAIN_OBJECT_SIZE = 0x40

ARENA = 0x00F00000
ARENA_SIZE = 0x40
CURSOR_GLOBAL = 0x006E5B98
HIGH_WATER_GLOBAL = 0x006E5BA0

QUEUE_TABLE_GLOBAL = 0x00BCABE4
QUEUE_TABLE = 0x00F10000
QUEUE_TABLE_SIZE = 0x40
QUEUE_SLOT = QUEUE_TABLE

HANDLE_GLOBAL = 0x00A76C8C
HANDLE = 0x12345
EXISTING_RECORD = 0x00F10080


def _memory(queue_head: int) -> dict[int, bytes]:
    arena = bytearray(ARENA_SIZE)
    queue = bytearray(QUEUE_TABLE_SIZE)
    struct.pack_into("<I", queue, 0, queue_head)
    return {
        RAIN_OBJECT: bytes(RAIN_OBJECT_SIZE),
        ARENA: bytes(arena),
        CURSOR_GLOBAL: struct.pack("<I", ARENA),
        HIGH_WATER_GLOBAL: struct.pack("<I", 0),
        QUEUE_TABLE_GLOBAL: struct.pack("<I", QUEUE_TABLE),
        QUEUE_TABLE: bytes(queue),
        HANDLE_GLOBAL: struct.pack("<I", HANDLE),
    }


def _queue(h, queue_head: int):
    return h.check(
        "RainObj_QueueDraw",
        args=[RAIN_OBJECT],
        mem=_memory(queue_head),
        watch={ARENA: ARENA_SIZE, QUEUE_TABLE: QUEUE_TABLE_SIZE},
    )


def test_RainObj_QueueDraw_pushes_a_fresh_record_onto_an_empty_queue(h) -> None:
    _queue(h, 0)
    head = struct.unpack("<I", h.emu.read(QUEUE_SLOT, 4))[0]
    assert head == ARENA, hex(head)
    record = struct.unpack("<4I", h.emu.read(ARENA, 0x10))
    assert record == (0, HANDLE, 0, RAIN_OBJECT), record
    assert struct.unpack("<I", h.emu.read(CURSOR_GLOBAL, 4))[0] == ARENA + 0x10


def test_RainObj_QueueDraw_chains_the_record_in_front_of_the_existing_one(h) -> None:
    _queue(h, EXISTING_RECORD)
    head = struct.unpack("<I", h.emu.read(QUEUE_SLOT, 4))[0]
    assert head == ARENA, hex(head)
    record = struct.unpack("<4I", h.emu.read(ARENA, 0x10))
    assert record == (EXISTING_RECORD, HANDLE, 0, RAIN_OBJECT), record
