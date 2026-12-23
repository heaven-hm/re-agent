"""Dedicated differential test for Mission_Find (retail VA 0x00485170).

Exactly one src function under test: ``Mission_Find`` (src/misc/Mission_Find.c).
Scans the first word of each 0x4A8-byte mission entry in the table at
0x005C1590 up to the count at 0x005C89FC, returning the matching entry
address or NULL. This case covers zero/negative/large counts, matches at
first/middle/last entry, duplicates (first wins), misses, and signed
boundary ids against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

TABLE = 0x005C1590
COUNT = 0x005C89FC
STRIDE = 0x4A8


def _setup(count: int, ids: dict[int, int], query: int):
    def _setup(h):
        h.write(COUNT, struct.pack("<i", count))
        for index, value in ids.items():
            h.write(TABLE + index * STRIDE, struct.pack("<i", value))
        return [query]

    return _setup


CASES = (
    # count, entry ids, queried id
    (0, {}, 0),
    (-1, {}, 0),
    (-0x80000000, {}, 0),
    (1, {0: 7}, 7),
    (1, {0: 7}, 8),
    (3, {0: 10, 1: 20, 2: 30}, 10),
    (3, {0: 10, 1: 20, 2: 30}, 20),
    (3, {0: 10, 1: 20, 2: 30}, 30),
    (3, {0: 10, 1: 20, 2: 30}, 40),
    (4, {0: 5, 1: 5, 2: 6, 3: 5}, 5),          # first duplicate wins
    (5, {0: -1, 1: 0, 2: 0x7FFFFFFF, 3: -0x80000000, 4: 0x12345678}, -0x80000000),
    (2, {0: 1, 2: 99}, 99),                    # entry past count is ignored
)


def test_Mission_Find(h) -> None:
    for count, ids, query in CASES:
        res = h.check("Mission_Find", setup=_setup(count, ids, query))
        found = None
        for index in range(max(0, count)):
            if ids.get(index) == query:
                found = index
                break
        expected = 0 if found is None else TABLE + found * STRIDE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"count={count} query={query:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
