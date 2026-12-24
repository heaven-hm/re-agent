"""Dedicated differential test for BoneObj_FadeFreeCB (US retail VA 0x004D63F0).

Source under test: src/anim/BoneObj_FadeFreeCB.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body is a pass-through: the callback hands its argument to the native `BoneObj_FreeFade`,
which is where the observable work happens (the fade pool is the one at 0x00A54654 / 0x00A54648,
seeded here the same way its own fixture seeds it). The comparison therefore covers the pool
release as reached through the callback.

Cases: the middle slot (the swap), the last slot (the count-only path), and slot 0.
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x00A54640
TABLE_GLOBAL = 0x00A54644
COUNT_GLOBAL = 0x00A54648
STRIDE_GLOBAL = 0x00A54650
MAP_GLOBAL = 0x00A54654
GLOBALS_SIZE = 0x0C
TAIL_SIZE = 0x08

TABLE = 0x00B10000
TABLE_SIZE = 0x20
MAP = 0x00B00000
MAP_SIZE = 0x200

POOL_BASE = 0x40
POOL_STRIDE = 0x10
ID_FIRST = 7
ID_MIDDLE = 9
ID_LAST = 4
SLOTS = [ID_FIRST, ID_MIDDLE, ID_LAST]


def _key(slot_id: int) -> int:
    return POOL_BASE + slot_id * POOL_STRIDE


def _pool_head(count: int) -> bytes:
    return struct.pack("<III", POOL_BASE, TABLE, count)


def _pool_tail() -> bytes:
    return struct.pack("<II", POOL_STRIDE, MAP)


def _table(slots: list[int]) -> bytes:
    buf = bytearray(TABLE_SIZE)
    for index, slot_id in enumerate(slots):
        struct.pack_into("<I", buf, index * 4, slot_id)
    return bytes(buf)


def _map(slots: list[int]) -> bytes:
    buf = bytearray(MAP_SIZE)
    for index, slot_id in enumerate(slots):
        struct.pack_into("<I", buf, _key(slot_id), index)
    return bytes(buf)


def _remove(h, argument: int, slots: list[int] | None = None):
    slots = SLOTS if slots is None else slots
    return h.check(
        "BoneObj_FadeFreeCB",
        args=[argument],
        mem={
            BASE_GLOBAL: _pool_head(len(slots)),
            STRIDE_GLOBAL: _pool_tail(),
            TABLE: _table(slots),
            MAP: _map(slots),
        },
        watch={MAP: MAP_SIZE, TABLE: TABLE_SIZE, BASE_GLOBAL: GLOBALS_SIZE,
               STRIDE_GLOBAL: TAIL_SIZE},
    )


def _state(h) -> tuple[list[int], int, dict[int, int]]:
    table = struct.unpack("<4I", h.emu.read(TABLE, 0x10))
    count = struct.unpack("<I", h.emu.read(COUNT_GLOBAL, 4))[0]
    raw = h.emu.read(MAP, MAP_SIZE)
    keys = {key: struct.unpack_from("<I", raw, key)[0] for key in
            (_key(ID_FIRST), _key(ID_MIDDLE), _key(ID_LAST))}
    return list(table), count, keys


def test_BoneObj_FadeFreeCB_swaps_the_tail_into_a_middle_hole(h) -> None:
    _remove(h, _key(ID_MIDDLE))
    table, count, keys = _state(h)
    assert table == [ID_FIRST, ID_LAST, ID_MIDDLE, 0], table
    assert count == 2, count
    assert keys[_key(ID_LAST)] == 1, keys


def test_BoneObj_FadeFreeCB_keeps_the_array_when_the_last_slot_goes(h) -> None:
    _remove(h, _key(ID_LAST))
    table, count, keys = _state(h)
    assert table == [ID_FIRST, ID_MIDDLE, ID_LAST, 0], table
    assert count == 2, count
    assert keys == {_key(ID_FIRST): 0, _key(ID_MIDDLE): 1, _key(ID_LAST): 2}, keys


def test_BoneObj_FadeFreeCB_swaps_the_tail_into_the_first_slot(h) -> None:
    _remove(h, _key(ID_FIRST))
    table, count, keys = _state(h)
    assert table == [ID_LAST, ID_MIDDLE, ID_FIRST, 0], table
    assert count == 2, count
    assert keys[_key(ID_LAST)] == 0, keys
