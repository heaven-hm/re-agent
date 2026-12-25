"""Dedicated differential test for HumanAI_NewEvent (retail VA 0x00450520).

Exactly one src function under test: HumanAI_NewEvent (src/human/HumanAI_NewEvent.c).
Retail takes the pending event at humanAI+0x810, returns null when the event node is
unlinked or the pointer is null, otherwise unlinks it, copies the two message words and
the optional six-dword payload block into the event, registers the optional owner task
(message+0x18 → event+0x2c) and target task (message+0x14 → event+0x28) through
TaskRef_Add, bumps the event counter at humanAI+0x8e0 and returns the event.
"""
from __future__ import annotations

import struct

AI = 0x00C00000
AI_SIZE = 0xA00
EVENT = 0x00B00000
EVENT_SIZE = 0x40
MESSAGE = 0x00B01000
BLOCK = 0x00B02000
LINKS = 0x00B03000
TASK_ONE = 0x00B04000
TASK_TWO = 0x00B05000
ARENA_BASE = 0x00B10000
ARENA_TABLE = 0x00B11000
ARENA_INDEX_CELLS = 0x01810030
ARENA_GLOBALS = 0x00567C38
EVENT_LIST_SLOT = 0x00B03000

SLOT_ZERO = ARENA_BASE + 0x30
SLOT_ONE = ARENA_BASE + 0x50


def _arena(index: int = 0) -> dict[int, bytes]:
    table = bytearray(0x10)
    struct.pack_into("<I", table, 0, 3)
    struct.pack_into("<I", table, 4, 5)
    return {
        ARENA_GLOBALS: struct.pack(
            "<IIIIII", ARENA_BASE, ARENA_TABLE, index, 0, 0x10, ARENA_INDEX_CELLS - SLOT_ZERO
        ),
        ARENA_TABLE: bytes(table),
        ARENA_BASE: bytes(0x80),
        ARENA_INDEX_CELLS: bytes(4),
        ARENA_INDEX_CELLS + 0x20: bytes(4),
    }


def _ai(event: int, count: int) -> bytes:
    data = bytearray(AI_SIZE)
    struct.pack_into("<I", data, 0x810, event)
    struct.pack_into("<I", data, 0x8E0, count)
    return bytes(data)


def _event(links: int, payload: bytes) -> bytes:
    data = bytearray(EVENT_SIZE)
    struct.pack_into("<II", data, 0, links, links)
    data[0x10:0x28] = payload
    return bytes(data)


def _watch() -> dict[int, int]:
    return {
        AI: AI_SIZE,
        EVENT: EVENT_SIZE,
        MESSAGE: 0x20,
        BLOCK: 0x18,
        TASK_ONE: 0x20,
        TASK_TWO: 0x20,
        ARENA_GLOBALS: 0x18,
        ARENA_TABLE: 0x10,
        ARENA_BASE: 0x80,
        ARENA_INDEX_CELLS: 4,
        ARENA_INDEX_CELLS + 0x20: 4,
    }


def test_HumanAI_NewEvent_full_message(h) -> None:
    mem = _arena()
    mem.update(
        {
            AI: _ai(EVENT, 5),
            EVENT: _event(LINKS, bytes(0x18)),
            MESSAGE: struct.pack(
                "<IIIIII", 0x11, 0x22, 0, 0, BLOCK, TASK_TWO
            )
            + struct.pack("<I", TASK_ONE),
            BLOCK: struct.pack("<IIIIII", 7, 8, 9, 10, 11, 12),
            TASK_ONE: bytes(0x18) + struct.pack("<I", 1),
            TASK_TWO: bytes(0x18) + struct.pack("<I", 2),
        }
    )
    res = h.check("HumanAI_NewEvent", [AI, MESSAGE], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == EVENT
    assert int.from_bytes(h.emu.read(EVENT + 8, 4), "little") == 0x11
    assert int.from_bytes(h.emu.read(EVENT + 0xC, 4), "little") == 0x22
    assert h.emu.read(EVENT + 0x10, 0x18) == struct.pack("<IIIIII", 7, 8, 9, 10, 11, 12)
    assert int.from_bytes(h.emu.read(EVENT + 0x2C, 4), "little") == SLOT_ZERO
    assert int.from_bytes(h.emu.read(EVENT + 0x28, 4), "little") == SLOT_ONE
    assert int.from_bytes(h.emu.read(SLOT_ZERO, 4), "little") == TASK_ONE
    assert int.from_bytes(h.emu.read(SLOT_ONE, 4), "little") == TASK_TWO
    assert int.from_bytes(h.emu.read(TASK_ONE + 0x18, 4), "little") == 2
    assert int.from_bytes(h.emu.read(TASK_TWO + 0x18, 4), "little") == 3
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 6


def test_HumanAI_NewEvent_minimal_message(h) -> None:
    mem = _arena()
    payload = bytes((index * 7 + 3) & 0xFF for index in range(0x18))
    mem.update(
        {
            AI: _ai(EVENT, 0),
            EVENT: _event(LINKS, payload),
            MESSAGE: struct.pack("<IIIIII", 0x33, 0x44, 0, 0, 0, 0) + struct.pack("<I", 0),
            TASK_ONE: bytes(0x18) + struct.pack("<I", 1),
            TASK_TWO: bytes(0x18) + struct.pack("<I", 2),
        }
    )
    res = h.check("HumanAI_NewEvent", [AI, MESSAGE], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == EVENT
    assert h.emu.read(EVENT + 0x10, 0x18) == payload
    assert int.from_bytes(h.emu.read(EVENT + 0x28, 4), "little") == 0
    assert int.from_bytes(h.emu.read(EVENT + 0x2C, 4), "little") == 0
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 1


def test_HumanAI_NewEvent_unlinked_event(h) -> None:
    mem = _arena()
    mem.update(
        {
            AI: _ai(EVENT, 4),
            EVENT: bytes(EVENT_SIZE),
            MESSAGE: struct.pack("<IIIIII", 0x55, 0x66, 0, 0, BLOCK, TASK_TWO)
            + struct.pack("<I", TASK_ONE),
            BLOCK: struct.pack("<IIIIII", 7, 8, 9, 10, 11, 12),
            TASK_ONE: bytes(0x18) + struct.pack("<I", 1),
            TASK_TWO: bytes(0x18) + struct.pack("<I", 2),
        }
    )
    res = h.check("HumanAI_NewEvent", [AI, MESSAGE], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 0
    assert int.from_bytes(h.emu.read(AI + 0x8E0, 4), "little") == 4
    assert h.emu.read(EVENT, EVENT_SIZE) == bytes(EVENT_SIZE)
