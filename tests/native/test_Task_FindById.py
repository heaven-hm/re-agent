"""Dedicated differential test for Task_FindById (retail VA 0x004F1030).

Exactly one src function under test: ``Task_FindById``
(src/qtask/Task_FindById.c). Looks the id up in the 0x1000-entry task table at
0x00A71890; out-of-range ids and empty slots return NULL, otherwise it returns
the first word of the task resolved to a guest pointer. This case covers the
first/middle/last table slots and all rejection branches against US retail
through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

TASK_TABLE = 0x00A71890
TARGET = 0x0042ABCD


def _setup_with_entry(index):
    def _setup(h):
        task = h.alloc(struct.pack("<I", TARGET))
        h.write(TASK_TABLE + index * 4, struct.pack("<I", task))
        return [index]

    return _setup


def test_Task_FindById(h) -> None:
    for index in (0, 1, 0xABC, 0xFFF):
        res = h.check("Task_FindById", setup=_setup_with_entry(index))
        assert (res.eax & 0xFFFFFFFF) == TARGET, (
            f"id={index}: returned {res.eax & 0xFFFFFFFF:#x}, expected {TARGET:#x}"
        )

    # Empty table slot at a valid index.
    res = h.check("Task_FindById", [0])
    assert (res.eax & 0xFFFFFFFF) == 0, f"empty slot returned {res.eax & 0xFFFFFFFF:#x}"

    # Out-of-range ids (negative, past the table, extremes) must return NULL.
    for index in (-1, -0x80000000, 0x1000, 0x7FFFFFFF, -0xFFFFFFFF):
        res = h.check("Task_FindById", [index])
        assert (res.eax & 0xFFFFFFFF) == 0, (
            f"id={index}: returned {res.eax & 0xFFFFFFFF:#x}, expected 0"
        )
