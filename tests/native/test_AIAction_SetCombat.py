"""Dedicated differential test for AIAction_SetCombat (US retail VA 0x0044DAE0).

Source under test: src/ai/AIAction_SetCombat.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The handler allocates the parameter node, reads the current event, and when the
event's +0x2c task pointer is set it copies the six-word position at +0x10 into
the node, clears the node's two task references at +0x20 and +0x24, fills them
from the tasks +0x28 and +0x2c reference, and pushes the set-combat action.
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
SLOT_2 = BASE + 3 * STRIDE
EVENT_FIRST_SLOT = 0x00B14400
EVENT_SECOND_SLOT = 0x00B14420
FIRST_TASK = 0x00B15100
SECOND_TASK = 0x00B15200


def _memory() -> dict[int, bytes]:
    mem = action_memory([7], event_pos=True)
    state = bytearray(mem[EVENT_STATE])
    struct.pack_into("<I", state, 0x28, EVENT_FIRST_SLOT)
    struct.pack_into("<I", state, 0x2c, EVENT_SECOND_SLOT)
    mem[EVENT_STATE] = bytes(state)
    mem[EVENT_FIRST_SLOT] = u32(FIRST_TASK)
    mem[EVENT_SECOND_SLOT] = u32(SECOND_TASK)
    for task in (FIRST_TASK, SECOND_TASK):
        block = bytearray(0x20)
        struct.pack_into("<I", block, 0x18, 5)
        mem[task] = bytes(block)
    mem[INDEX_GLOBAL] = u32(1)
    mem[ADDRESS_TABLE_GLOBAL] = u32(ADDRESS_TABLE)
    mem[BASE_GLOBAL] = u32(BASE)
    mem[STRIDE_GLOBAL] = u32(STRIDE)
    mem[INDEX_TABLE_GLOBAL] = u32(INDEX_TABLE)
    mem[ADDRESS_TABLE] = struct.pack("<IIII", 0, 2, 3, 4)
    mem[SLOT] = bytes(4)
    mem[SLOT_2] = bytes(4)
    mem[INDEX_TABLE + SLOT] = bytes(4)
    mem[INDEX_TABLE + SLOT_2] = bytes(4)
    return mem


def test_AIAction_SetCombat_pushes_action_and_returns_script_value(h) -> None:
    mem = _memory()
    watch = {
        OUT: 0x18,
        HUMAN + 0x908: 0x30,
        LIST: 0x30,
        POOL_NODE: 0x30,
        EVENT_STATE: 0x40,
        SLOT: 4,
        SLOT_2: 4,
    }
    result = h.check("AIAction_SetCombat", (OUT, DATA, ARGS), mem=mem, watch=watch)
    assert result.status == "IDENTICAL"
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3FF00000, 0x567C74, 0x0)
    assert h.emu.read(POOL_NODE + 8, 0x18) == b"".join(struct.pack("<I", word) for word in EVENT_WORDS)
    assert int.from_bytes(h.emu.read(POOL_NODE + 0x20, 4), "little") == SLOT
    assert int.from_bytes(h.emu.read(POOL_NODE + 0x24, 4), "little") == SLOT_2
