"""Dedicated differential test for AIDetection_Add (US retail VA 0x00489680).

Source under test: src/ai/AIDetection_Add.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body appends the task to the detection list whose pointer sits at 0x005C8AC0: the list's
count at +0, its capacity at +4 and its items from +8, through the native `QTaskList_Add`.

Cases: a list with room for one more entry at index 0 and at index 1.
"""
from __future__ import annotations

import struct

LIST_GLOBAL = 0x005C8AC0
LIST = 0x00C40000
LIST_SIZE = 0x40
COUNT_OFFSET = 0x00
MAX_OFFSET = 0x04
ITEMS_OFFSET = 0x08
TASK = 0x00C41000
TASK_SIZE = 0x20
EXISTING_TASK = 0x00C41080


def _list(count: int, capacity: int) -> bytes:
    buf = bytearray(LIST_SIZE)
    struct.pack_into("<i", buf, COUNT_OFFSET, count)
    struct.pack_into("<i", buf, MAX_OFFSET, capacity)
    for index in range(count):
        struct.pack_into("<I", buf, ITEMS_OFFSET + index * 4, EXISTING_TASK + index * 0x10)
    return bytes(buf)


def _add(h, count: int, capacity: int):
    return h.check(
        "AIDetection_Add",
        args=[TASK],
        mem={
            LIST_GLOBAL: struct.pack("<I", LIST),
            LIST: _list(count, capacity),
            TASK: bytes(TASK_SIZE),
        },
        watch={LIST: LIST_SIZE},
    )


def _count_and_items(h) -> tuple[int, list[int]]:
    raw = h.emu.read(LIST, LIST_SIZE)
    count = struct.unpack_from("<i", raw, COUNT_OFFSET)[0]
    items = list(struct.unpack_from("<4I", raw, ITEMS_OFFSET))
    return count, items


def test_AIDetection_Add_appends_to_an_empty_list(h) -> None:
    _add(h, 0, 1)
    count, items = _count_and_items(h)
    assert count == 1, count
    assert items[0] == TASK, items


def test_AIDetection_Add_appends_after_an_existing_entry(h) -> None:
    _add(h, 1, 4)
    count, items = _count_and_items(h)
    assert count == 2, count
    assert items[:2] == [EXISTING_TASK, TASK], items
