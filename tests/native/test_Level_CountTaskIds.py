"""Dedicated differential test for Level_CountTaskIds (retail VA 0x004F1240).

Exactly one src function under test: ``Level_CountTaskIds``
(src/core/Level_CountTaskIds.c). Walks the task table at 0x00A71890 from id 0
and counts contiguous present ids, stopping at the first empty slot. This case
seeds real table entries (so the real Task_FindById lookup runs on both sides)
for empty, dense, gapped, and out-of-order tables, including the last valid
id 0xFFF, against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

from tests.harness import u32

TASK_TABLE = 0x00A71890
TASK_MARKER = 0x41414141


def _setup_with_ids(ids):
    def _setup(h):
        task = h.alloc(u32(TASK_MARKER))
        for index in ids:
            h.write(TASK_TABLE + index * 4, u32(task))
        return []

    return _setup


def test_Level_CountTaskIds(h) -> None:
    cases = [
        ([], 0),
        ([0], 1),
        ([0, 1, 2, 3], 4),
        ([0, 1, 3, 4], 2),          # gap at id 2
        ([1, 2, 3], 0),            # id 0 missing
        ([0, 0xFFE, 0xFFF], 1),     # only id 0 is contiguous
        ([0, 1, 2, 3, 4, 5, 6, 7], 8),
    ]
    for ids, expected in cases:
        res = h.check("Level_CountTaskIds", setup=_setup_with_ids(ids))
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"ids={ids}: eax={res.eax & 0xFFFFFFFF}, expected {expected}"
        )
