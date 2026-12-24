"""Dedicated differential test for HumanAI_ClearMoveQueue (retail VA 0x0044FF80).

Exactly one src function under test: HumanAI_ClearMoveQueue
(src/human/HumanAI_ClearMoveQueue.c). Retail takes the queue head at humanAI+0xE0, and while
the current node has a successor it unlinks it, clears its link words and appends it to the
global queue at 0x0058A9C8; the last node stays where it is.

The fixture seeds a two-node queue (so one node is moved) and a single-node queue (so
nothing moves), with the destination list's links seeded.
"""
from __future__ import annotations

import struct

HUMAN = 0x00B00000
QUEUE_HEAD = 0x00B01000
SECOND_NODE = 0x00B01100
QUEUE_LIST = 0x0058A9C8
PREV_SENTINEL = 0x00B01200
TAIL_SENTINEL = 0x00B01400


def test_HumanAI_ClearMoveQueue_single_node(h) -> None:
    human = bytearray(0x100)
    struct.pack_into("<I", human, 0xE0, QUEUE_HEAD)
    mem = {
        HUMAN: bytes(human),
        QUEUE_HEAD: struct.pack("<II", 0, 0),
        QUEUE_LIST: struct.pack("<II", 0, 0),
    }
    h.check("HumanAI_ClearMoveQueue", [HUMAN], mem=mem, watch={HUMAN: 0x100, QUEUE_HEAD: 8, QUEUE_LIST: 8})


def test_HumanAI_ClearMoveQueue_two_nodes(h) -> None:
    human = bytearray(0x100)
    struct.pack_into("<I", human, 0xE0, QUEUE_HEAD)
    mem = {
        HUMAN: bytes(human),
        QUEUE_HEAD: struct.pack("<II", SECOND_NODE, PREV_SENTINEL),
        PREV_SENTINEL: struct.pack("<II", 0, 0),
        SECOND_NODE: struct.pack("<II", 0, QUEUE_HEAD),
        QUEUE_LIST: struct.pack("<III", 0, 0, TAIL_SENTINEL),
        TAIL_SENTINEL: struct.pack("<II", 0, 0),
    }
    h.check(
        "HumanAI_ClearMoveQueue",
        [HUMAN],
        mem=mem,
        watch={
            HUMAN: 0x100,
            QUEUE_HEAD: 8,
            PREV_SENTINEL: 8,
            SECOND_NODE: 8,
            QUEUE_LIST: 12,
            TAIL_SENTINEL: 8,
        },
    )
