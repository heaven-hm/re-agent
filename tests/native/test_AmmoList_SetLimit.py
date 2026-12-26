"""Dedicated differential test for AmmoList_SetLimit (retail VA 0x0047CE70).

Exactly one src function under test: AmmoList_SetLimit (src/weapon/AmmoList_SetLimit.c). Retail
finds or appends the entry for the item id, writes the new limit, then clamps the amount (0 for
a negative amount, the limit when the amount exceeds it) unless the limit is -1.

The fixture checks a new entry, an existing entry clamped down, an unlimited entry, and a
negative amount reset to zero.
"""
from __future__ import annotations

import struct

LIST = 0x00B00000


def _check(h, count: int, entries: list[tuple[int, int, int]], item_id: int, limit: int):
    words = [count]
    for entry in entries:
        words.extend(entry)
    words.extend([0] * (3 * 8))
    mem = {LIST: struct.pack(f"<{len(words)}I", *[w & 0xFFFFFFFF for w in words])}
    return h.check(
        "AmmoList_SetLimit",
        [LIST, item_id, limit],
        mem=mem,
        watch={LIST: len(words) * 4},
    )


def test_AmmoList_SetLimit_new_entry(h) -> None:
    _check(h, count=1, entries=[(7, 5, -1)], item_id=9, limit=12)


def test_AmmoList_SetLimit_clamps_amount(h) -> None:
    _check(h, count=1, entries=[(7, 5, -1)], item_id=7, limit=3)


def test_AmmoList_SetLimit_unlimited(h) -> None:
    _check(h, count=1, entries=[(7, 5, 3)], item_id=7, limit=-1)


def test_AmmoList_SetLimit_negative_amount(h) -> None:
    _check(h, count=1, entries=[(7, -2, -1)], item_id=7, limit=5)
