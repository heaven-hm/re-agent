"""Dedicated differential test for BulletHole_Delete (US retail VA 0x0047D320).

Source under test: src/fx/BulletHole_Delete.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body releases one entry of the bullet-hole pool: the key comes from the object's field at
+0xe134, the map at 0x005C111C answers its current slot, the count at 0x005C1110 falls by one,
and unless the entry was the last slot the tail entry moves into the hole with its key at
0x005C1108 + id * 0x005C1118 and the map is updated to the new slot.

Cases: the pool holds only this entry (count-only path), and it holds this entry plus a second
one that swaps into the hole.
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x005C1108
TABLE_GLOBAL = 0x005C110C
COUNT_GLOBAL = 0x005C1110
STRIDE_GLOBAL = 0x005C1118
MAP_GLOBAL = 0x005C111C
HEAD_SIZE = 0x0C
TAIL_SIZE = 0x08

OBJECT = 0x00B40000
KEY_FIELD = OBJECT + 0xE134

TABLE = 0x00B41000
TABLE_SIZE = 0x20
MAP = 0x00B42000
MAP_SIZE = 0x400

POOL_BASE = 0
POOL_STRIDE = 0x100
ID_FIRST = 1
ID_SECOND = 2


def _key(slot_id: int) -> int:
    return POOL_BASE + slot_id * POOL_STRIDE


def _table(slot_ids: list[int]) -> bytes:
    buf = bytearray(TABLE_SIZE)
    for index, slot_id in enumerate(slot_ids):
        struct.pack_into("<I", buf, index * 4, slot_id)
    return bytes(buf)


def _map(slot_ids: list[int]) -> bytes:
    buf = bytearray(MAP_SIZE)
    for index, slot_id in enumerate(slot_ids):
        struct.pack_into("<I", buf, _key(slot_id), index)
    return bytes(buf)


def _delete(h, slot_ids: list[int]):
    return h.check(
        "BulletHole_Delete",
        args=[OBJECT],
        mem={
            BASE_GLOBAL: struct.pack("<III", POOL_BASE, TABLE, len(slot_ids)),
            STRIDE_GLOBAL: struct.pack("<II", POOL_STRIDE, MAP),
            KEY_FIELD: struct.pack("<I", _key(ID_FIRST)),
            TABLE: _table(slot_ids),
            MAP: _map(slot_ids),
        },
        watch={TABLE: TABLE_SIZE, MAP: MAP_SIZE, BASE_GLOBAL: HEAD_SIZE,
               STRIDE_GLOBAL: TAIL_SIZE},
    )


def _state(h) -> tuple[list[int], int, int]:
    table = list(struct.unpack("<2I", h.emu.read(TABLE, 8)))
    count = struct.unpack("<I", h.emu.read(COUNT_GLOBAL, 4))[0]
    second = struct.unpack("<I", h.emu.read(MAP + _key(ID_SECOND), 4))[0]
    return table, count, second


def test_BulletHole_Delete_drops_the_count_when_the_entry_is_the_only_slot(h) -> None:
    _delete(h, [ID_FIRST])
    table, count, _ = _state(h)
    assert count == 0, count
    assert table == [ID_FIRST, 0], table


def test_BulletHole_Delete_swaps_the_tail_entry_into_the_hole(h) -> None:
    _delete(h, [ID_FIRST, ID_SECOND])
    table, count, second_index = _state(h)
    assert count == 1, count
    assert table == [ID_SECOND, ID_FIRST], table
    assert second_index == 0, second_index
