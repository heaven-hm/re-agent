"""Dedicated differential test for AIAction_KickGrenade (US retail VA 0x0044D960).

Source under test: src/ai/AIAction_KickGrenade.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The handler reads the current event, and when the event's +0x28 task pointer is
set it copies the six-word position at +0x10 into a fresh parameter node, adds a
task reference at node+0x28 and pushes the kick-grenade action.
"""
from __future__ import annotations

import struct

from tests.ai_action_fixtures import EVENT_STATE, EVENT_WORDS, LIST, POOL_NODE, action_memory
from tests.harness import u32
from tests.script_handler_fixtures import ARGS, DATA, HUMAN, OUT

INDEX_GLOBAL = 0x00567C40
ADDRESS_TABLE_GLOBAL = 0x00567C3C
BASE_GLOBAL = 0x00567C38
STRIDE_GLOBAL = 0x00567C48
INDEX_TABLE_GLOBAL = 0x00567C4C
ADDRESS_TABLE = 0x00B01000
INDEX_TABLE = 0x00200000
BASE = 0x00100000
STRIDE = 0x10
SLOT = BASE + 2 * STRIDE
EVENT_TASK_SLOT = 0x00B14400
TASK = 0x00B15000


def _memory() -> dict[int, bytes]:
    mem = action_memory([7], event_pos=True)
    state = bytearray(mem[EVENT_STATE])
    struct.pack_into("<I", state, 0x28, EVENT_TASK_SLOT)
    mem[EVENT_STATE] = bytes(state)
    mem[EVENT_TASK_SLOT] = u32(TASK)
    task = bytearray(0x20)
    struct.pack_into("<I", task, 0x18, 5)
    mem[TASK] = bytes(task)
    mem[INDEX_GLOBAL] = u32(1)
    mem[ADDRESS_TABLE_GLOBAL] = u32(ADDRESS_TABLE)
    mem[BASE_GLOBAL] = u32(BASE)
    mem[STRIDE_GLOBAL] = u32(STRIDE)
    mem[INDEX_TABLE_GLOBAL] = u32(INDEX_TABLE)
    mem[ADDRESS_TABLE] = struct.pack("<II", 0, 2)
    mem[SLOT] = bytes(4)
    mem[INDEX_TABLE + SLOT] = bytes(4)
    return mem


def test_AIAction_KickGrenade_pushes_action_and_returns_script_value(h) -> None:
    mem = _memory()
    watch = {
        OUT: 0x18,
        HUMAN + 0x908: 0x30,
        LIST: 0x30,
        POOL_NODE: 0x30,
        EVENT_STATE: 0x40,
        TASK: 0x20,
        SLOT: 4,
    }
    result = h.check("AIAction_KickGrenade", (OUT, DATA, ARGS), mem=mem, watch=watch)
    assert result.status == "IDENTICAL"
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3FF00000, 0x567C74, 0x0)
    assert h.emu.read(POOL_NODE + 8, 0x18) == b"".join(struct.pack("<I", word) for word in EVENT_WORDS)
    assert int.from_bytes(h.emu.read(POOL_NODE + 0x28, 4), "little") == SLOT
