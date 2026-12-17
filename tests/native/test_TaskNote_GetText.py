"""Dedicated differential test for TaskNote_GetText.

Exactly one function per test file: this file tests only
``TaskNote_GetText`` (src/qtask/TaskNote_GetText.c).
"""
from __future__ import annotations

from tests.harness import u32

NOTE_LISTS = 0x00A70CA8
NOTE_LIST_SIZE = 12


def _setup(h):
    task = h.alloc(bytes(256))
    sentinel = h.alloc(bytes(8))
    bucket = NOTE_LISTS + (task % 251) * NOTE_LIST_SIZE
    h.write(bucket, u32(sentinel, 0, 0))
    return [task]


def test_TaskNote_GetText(h) -> None:
    h.check(
        "TaskNote_GetText",
        setup=_setup,
    )
