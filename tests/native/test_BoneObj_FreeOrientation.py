"""Dedicated differential test for BoneObj_FreeOrientation (US retail VA 0x004D57C0).

Source under test: src/anim/BoneObj_FreeOrientation.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body releases one entry of the orientation pool: the map at 0x00A5461C answers the
argument's current slot, the count at 0x00A54610 falls by one, and unless the argument was the
last slot the tail entry is moved into the hole (its pool id via the table at 0x00A5460C, its
map key via 0x00A54608 + id * 0x00A54618) and the map is updated to point at the new slot.

The seed uses a non-zero base and stride so the id-to-key arithmetic is part of the comparison:
slot ids 7, 9, 4 sit at indices 0, 1, 2 under keys 0xB0, 0xD0, 0x80.

Cases: removing the entry in a middle slot (the swap), removing the entry in the last slot (the
count-only path), and removing the entry at slot 0 (the swap again at the start of the array).
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x00A54608
TABLE_GLOBAL = 0x00A5460C
COUNT_GLOBAL = 0x00A54610
STRIDE_GLOBAL = 0x00A54618
MAP_GLOBAL = 0x00A5461C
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
        "BoneObj_FreeOrientation",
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


def test_BoneObj_FreeOrientation_swaps_the_tail_into_a_middle_hole(h) -> None:
    _remove(h, _key(ID_MIDDLE))
    table, count, keys = _state(h)
    assert table == [ID_FIRST, ID_LAST, ID_MIDDLE, 0], table
    assert count == 2, count
    assert keys[_key(ID_LAST)] == 1, keys


def test_BoneObj_FreeOrientation_keeps_the_array_when_the_last_slot_goes(h) -> None:
    _remove(h, _key(ID_LAST))
    table, count, keys = _state(h)
    assert table == [ID_FIRST, ID_MIDDLE, ID_LAST, 0], table
    assert count == 2, count
    assert keys == {_key(ID_FIRST): 0, _key(ID_MIDDLE): 1, _key(ID_LAST): 2}, keys


def test_BoneObj_FreeOrientation_swaps_the_tail_into_the_first_slot(h) -> None:
    _remove(h, _key(ID_FIRST))
    table, count, keys = _state(h)
    assert table == [ID_LAST, ID_MIDDLE, ID_FIRST, 0], table
    assert count == 2, count
    assert keys[_key(ID_LAST)] == 0, keys
