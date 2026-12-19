"""Dedicated differential test for AITarget_SetState (retail VA 0x004511F0).

Exactly one src function under test: ``AITarget_SetState``
(src/ai/AITarget_SetState.c). Scans the 32-entry humans[] array of a
GuestAITarget for the querying HumanAI's task pointer and overwrites the
matching states[] entry; nothing changes when absent. This case covers a
match at first/middle/last, duplicates (first wins), a miss, zero/negative
counts, and boundary state values against US retail through igi1 DIFF +
Unicorn, comparing the whole target header.
"""
from __future__ import annotations

import struct

TARGET_SIZE = 0x130
HUMANS_OFFSET = 0x10
STATES_OFFSET = 0x90
COUNT_OFFSET = 0x128
ARRAY_ENTRIES = 32


def _target(humans, states, count=None) -> bytes:
    data = bytearray(TARGET_SIZE)
    for index, human in enumerate(humans):
        struct.pack_into("<I", data, HUMANS_OFFSET + index * 4, human)
    for index, state in enumerate(states):
        struct.pack_into("<i", data, STATES_OFFSET + index * 4, state)
    struct.pack_into("<i", data, COUNT_OFFSET, len(humans) if count is None else count)
    return bytes(data)


CASES = (
    # humans, states, count, query, new state
    ([], [], None, 0x1000, 5),
    ([], [], -1, 0x1000, 5),
    ([], [], -0x80000000, 0x1000, 5),
    ([0x1000], [7], None, 0x1000, 0),
    ([0x1000], [7], None, 0x1000, -1),
    ([0x1000], [7], None, 0x2000, 5),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x10, 100),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x20, 100),
    ([0x10, 0x20, 0x30], [10, 20, 30], None, 0x30, 100),
    ([0x10, 0x20, 0x10], [-5, 99, 42], None, 0x10, 0x7FFFFFFF),
    (list(range(0x100, 0x120)), list(range(ARRAY_ENTRIES)), None, 0x11F, 0x12345678),
    ([0x10, 0x20], [1, 2], 0, 0x10, 5),
    ([0x10, 0x20], [1, 2], 1, 0x20, 5),
)


def test_AITarget_SetState(h) -> None:
    for humans, states, count, query, new_state in CASES:
        data = _target(humans, states, count)
        state: dict[str, int] = {}

        def _setup(h, data=data, query=query, new_state=new_state, state=state):
            target = h.alloc(data)
            state["target"] = target
            human = h.alloc(struct.pack("<6I", 0, 0, 0, 0, 0, query))
            return [target, human, new_state]

        h.check("AITarget_SetState", setup=_setup)

        expected = list(states[:ARRAY_ENTRIES])
        expected += [0] * (ARRAY_ENTRIES - len(expected))
        effective_count = len(humans) if count is None else count
        for index in range(max(0, min(effective_count, ARRAY_ENTRIES))):
            if humans[index] == query:
                expected[index] = new_state
                break
        actual = struct.unpack(
            f"<{ARRAY_ENTRIES}i",
            h.emu.read(state["target"] + STATES_OFFSET, ARRAY_ENTRIES * 4),
        )
        assert actual == tuple(expected), (
            f"humans={humans} count={count} query={query:#x}: "
            f"states={actual}"
        )
