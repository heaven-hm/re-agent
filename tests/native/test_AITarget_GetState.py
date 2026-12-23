"""Dedicated differential test for AITarget_GetState (retail VA 0x00451230).

Exactly one src function under test: ``AITarget_GetState``
(src/ai/AITarget_GetState.c). Linear scan of the 32-entry humans[]/states[]
arrays of a GuestAITarget for the querying HumanAI's task pointer; returns the
matching state, or -1 when absent. This case covers empty/negative counts, a
match at each of first/middle/last, duplicates (first wins), a miss, and
boundary state values against US retail through igi1 DIFF + Unicorn,
comparing eax.
"""
from __future__ import annotations

import struct

TARGET_SIZE = 0x130
HUMAN_TASK_OFFSET = 0x14
HUMANS_OFFSET = 0x10
STATES_OFFSET = 0x90
COUNT_OFFSET = 0x128


def _setup(target_bytes: bytes, human_task: int):
    def _setup(h):
        target = h.alloc(target_bytes)
        # GuestHumanAI.humanTask lives at 0x14 (Task.parent).
        human = h.alloc(struct.pack("<6I", 0, 0, 0, 0, 0, human_task))
        return [target, human]

    return _setup


def _target(humans, states, count=None) -> bytes:
    data = bytearray(TARGET_SIZE)
    for index, human in enumerate(humans):
        struct.pack_into("<I", data, HUMANS_OFFSET + index * 4, human)
    for index, state in enumerate(states):
        struct.pack_into("<i", data, STATES_OFFSET + index * 4, state)
    struct.pack_into("<i", data, COUNT_OFFSET, len(humans) if count is None else count)
    return bytes(data)


CASES = (
    # humans, states, count, query, expected
    ([], [], None, 0x1000, -1),
    ([], [], -1, 0x1000, -1),
    ([], [], -0x80000000, 0x1000, -1),
    ([0x1000], [7], None, 0x1000, 7),
    ([0x1000], [7], None, 0x2000, -1),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x10, 10),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x20, 20),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x30, 30),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x40, -1),
    ([0x10, 0x20, 0x10], [-5, 99, 42], None, 0x10, -5),   # first duplicate wins
    ([0x10, 0x20, 0x30], [0, 0x7FFFFFFF, -0x80000000], None, 0x30, -0x80000000),
    (list(range(0x100, 0x120)), list(range(-16, 16)), None, 0x11F, 15),  # last of 32
    ([0x10, 0x20], [1, 2], 0, 0x10, -1),                  # count overrides arrays
    ([0x10, 0x20], [1, 2], 1, 0x20, -1),
)


def test_AITarget_GetState(h) -> None:
    for humans, states, count, query, expected in CASES:
        data = _target(humans, states, count)
        res = h.check("AITarget_GetState", setup=_setup(data, query))
        assert (res.eax & 0xFFFFFFFF) == (expected & 0xFFFFFFFF), (
            f"humans={humans} states={states} count={count} query={query:#x}: "
            f"eax={res.eax & 0xFFFFFFFF:#x}"
        )
