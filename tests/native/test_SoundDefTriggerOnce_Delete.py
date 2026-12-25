"""Dedicated differential test for SoundDefTriggerOnce_Delete (US retail VA 0x004E9B60).

Source under test: src/sound/SoundDefTriggerOnce_Delete.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body removes a live sound task from the sound task list (pointer at 0x00A5E60C) through the
native `Sound_RemoveTask`; a definition object (isDef at +0xe2 set) is left alone.

Cases: a live task held at index 0 of a two-entry list (the tail entry swaps into the hole), and
a definition object that must not touch the list.
"""
from __future__ import annotations

import struct

LIST_GLOBAL = 0x00A5E60C
LIST = 0x00C48000
LIST_SIZE = 0x40
COUNT_OFFSET = 0x00
ITEMS_OFFSET = 0x08
SOUND = 0x00C90000
SOUND_SIZE = 0x140
IS_DEF_OFFSET = 0xE2
OTHER_TASK = 0x00C91000


def _list(count: int, items: list[int]) -> bytes:
    buf = bytearray(LIST_SIZE)
    struct.pack_into("<i", buf, COUNT_OFFSET, count)
    for index, item in enumerate(items):
        struct.pack_into("<I", buf, ITEMS_OFFSET + index * 4, item)
    return bytes(buf)


def _sound(is_def: int) -> bytes:
    buf = bytearray(SOUND_SIZE)
    struct.pack_into("<B", buf, IS_DEF_OFFSET, is_def)
    return bytes(buf)


def _delete(h, is_def: int):
    return h.check(
        "SoundDefTriggerOnce_Delete",
        args=[SOUND],
        mem={
            LIST_GLOBAL: struct.pack("<I", LIST),
            LIST: _list(2, [SOUND, OTHER_TASK]),
            SOUND: _sound(is_def),
        },
        watch={LIST: LIST_SIZE},
    )


def _list_state(h) -> tuple[int, list[int]]:
    raw = h.emu.read(LIST, LIST_SIZE)
    count = struct.unpack_from("<i", raw, COUNT_OFFSET)[0]
    items = list(struct.unpack_from("<2I", raw, ITEMS_OFFSET))
    return count, items


def test_SoundDefTriggerOnce_Delete_removes_the_live_task_and_swaps_the_tail(h) -> None:
    _delete(h, 0)
    count, items = _list_state(h)
    assert count == 1, count
    assert items == [OTHER_TASK, OTHER_TASK], items


def test_SoundDefTriggerOnce_Delete_leaves_a_definition_object_alone(h) -> None:
    _delete(h, 1)
    count, items = _list_state(h)
    assert count == 2, count
    assert items == [SOUND, OTHER_TASK], items
