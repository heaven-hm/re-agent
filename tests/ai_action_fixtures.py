"""Guest-memory fixture shared by the ``AIAction_*`` script command handlers.

These handlers read their ScriptArgs, allocate a parameter node with
``HumanAI_AllocParam`` (the pool head at humanAI+0x1508), optionally fill it,
push the action with ``HumanAI_PushAction`` (which finds a free 0x30-byte slot
in the action stack at humanAI+0x908 and appends it to the list at
globalData_005bda5c), then copy the six-word ScriptValue to the out pointer.

Every buffer the real callees touch is laid out as guest memory, so the retail
oracle and the C11 body walk the same structures.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    ARGS,
    DATA,
    HUMAN,
    HUMAN_ADDR,
    OUT,
    handler_memory,
)

LIST = 0x00B14000
LIST_CURSOR = LIST + 0x20
POOL_NODE = 0x00B14100
POOL_NEXT = 0x00B14140
POOL_PREV = 0x00B14180
HUMAN_SIZE = 0x1510
LIST_GLOBAL = 0x005BDA5C
EVENT_GLOBAL = 0x005BDA60
VALUE_GLOBAL = 0x005BDA64
EVENT_HOLDER = 0x00B14300
EVENT_STATE = 0x00B14340
EVENT_WORDS = (0x3F800000, 0x40000000, 0x40400000, 0x40800000, 0x40A00000, 0x40C00000)


def action_memory(values, *, pool_node: bool = True, event_pos: bool = False) -> dict[int, bytes]:
    """Handler memory plus the HumanAI, pool node, list and event state the body reaches."""
    mem = handler_memory(values)
    human = bytearray(HUMAN_SIZE)
    struct.pack_into("<I", human, 0x1508, POOL_NODE)
    mem[HUMAN] = bytes(human)
    mem[HUMAN_ADDR] = u32(HUMAN)
    mem[LIST_GLOBAL] = u32(LIST)
    mem[EVENT_GLOBAL] = u32(0)
    mem[VALUE_GLOBAL] = u32(0x00000202)
    list_block = bytearray(0x30)
    struct.pack_into("<I", list_block, 8, LIST_CURSOR)
    struct.pack_into("<I", list_block, 4, LIST_CURSOR)
    struct.pack_into("<I", list_block, 0, LIST_CURSOR)
    mem[LIST] = bytes(list_block)
    if pool_node:
        node = bytearray(0x30)
        struct.pack_into("<I", node, 0, POOL_NEXT)
        struct.pack_into("<I", node, 4, POOL_PREV)
        mem[POOL_NODE] = bytes(node)
        mem[POOL_NEXT] = bytes(0x30)
        mem[POOL_PREV] = bytes(0x30)
    if event_pos:
        event = bytearray(0x40)
        struct.pack_into("<I", event, 0, 1)
        for index, word in enumerate(EVENT_WORDS):
            struct.pack_into("<I", event, 0x10 + 4 * index, word)
        mem[EVENT_GLOBAL] = u32(EVENT_HOLDER)
        mem[EVENT_HOLDER] = u32(EVENT_STATE)
        mem[EVENT_STATE] = bytes(event)
    return mem
