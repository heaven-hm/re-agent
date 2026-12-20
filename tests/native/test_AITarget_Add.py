"""Dedicated differential test for AITarget_Add (retail VA 0x00451080).

Exactly one src function under test: ``AITarget_Add`` (src/ai/AITarget_Add.c).
With an empty live AITarget list it scans the 8 fixed 0x130-byte slots at US
0x0057D838 for a free one, registers the task through TaskRef_Add, stores the
HumanAI's parent task and the object position, and appends the slot to the list
at US 0x0058A9D8.

All TaskRef allocator globals, the list head, the slot table and the target
object are seeded so the whole path runs deterministically on both sides.
"""
from __future__ import annotations

import struct

from tests.harness import u32

TARGET_LIST = 0x0058A9D8
SLOT_TABLE = 0x0057D838
SLOT_TABLE_SIZE = 8 * 0x130
TASK_REF_SLOT = 0x01100000
TASK_REF_ROW = 0x01100010

# TaskRef allocator state: row-table base, next index, row stride, entry base,
# and the back-pointer table base.
TASK_REF_GLOBALS = 0x00567C38
TASK_REF_STATE = struct.pack(
    "<5I",
    TASK_REF_SLOT,   # 0x38: entry base added to the row pointer
    TASK_REF_ROW,    # 0x3C: row table
    0,               # 0x40: next index
    1,               # 0x48: row stride
    0,               # 0x4C: back-pointer table base
)

HUMAN_TASK = 0x00400000


def _list_head() -> bytes:
    # Empty List: the head node is at +4 and its next pointer is zero.
    return u32(TARGET_LIST + 4, 0, TARGET_LIST)


def _setup(h):
    human = h.alloc(struct.pack("<6I", 0, 0, 0, 0, 0, HUMAN_TASK))
    task = h.alloc(bytes(0x40))
    return [human, task]


def test_AITarget_Add(h) -> None:
    h.check(
        "AITarget_Add",
        setup=_setup,
        mem={
            TARGET_LIST: _list_head(),
            SLOT_TABLE: bytes(SLOT_TABLE_SIZE),
            TASK_REF_GLOBALS: TASK_REF_STATE,
            TASK_REF_SLOT: u32(0),
            TASK_REF_ROW: u32(0),
        },
        watch={TARGET_LIST: 0x0C, TASK_REF_GLOBALS: 0x18, TASK_REF_SLOT: 4},
    )
