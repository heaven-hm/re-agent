"""Dedicated differential test for AnimTask_Create (retail VA 0x004F3A00).

Exactly one src function under test: ``AnimTask_Create``
(src/anim/AnimTask_Create.c). It initialises a 0x2015A-byte AnimTask: three
1.0 scale words, the -1 default indices, zeroed vectors/channels, the run flags,
the embedded VarString, and finally links the task node at 0x60 into the
AnimTask list at US 0x00A76C28.

The task object is seeded as 0x4000-byte guest-memory chunks (the difftest READ
protocol is capped at 16 KiB per region) and the list head is zeroed before the
call, so every byte the initialiser writes (and every byte it leaves alone) is
compared against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

ANIM_TASK_LIST = 0x00A76C28
ANIM_TASK_BASE = 0x01000000
ANIM_TASK_SIZE = 0x2015C
CHUNK = 0x4000


def _list_head() -> bytes:
    # Empty List: head.next = &head.links, links = 0, tail = &head.
    return u32(ANIM_TASK_LIST + 4, 0, ANIM_TASK_LIST)


def _task_memory() -> dict[int, bytes]:
    regions: dict[int, bytes] = {}
    for offset in range(0, ANIM_TASK_SIZE, CHUNK):
        regions[ANIM_TASK_BASE + offset] = bytes(min(CHUNK, ANIM_TASK_SIZE - offset))
    return regions


def test_AnimTask_Create(h) -> None:
    h.check(
        "AnimTask_Create",
        [ANIM_TASK_BASE],
        mem={**_task_memory(), ANIM_TASK_LIST: _list_head()},
        watch={ANIM_TASK_LIST: 0x0C},
    )
