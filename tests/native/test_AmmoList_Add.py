"""Dedicated differential test for AmmoList_Add (retail VA 0x0047CE00).

Exactly one src function under test: AmmoList_Add (src/weapon/AmmoList_Add.c). Retail keeps a
count at offset 0 and three-word entries (item id, current amount, limit) after it; it adds the
amount to an existing entry or appends a new one, then clamps the amount against the limit
(-1 means unlimited).

The fixture checks a fresh append, an addition to an existing entry, the clamp to a limit, and
the negative-amount reset to zero.
"""
from __future__ import annotations

import struct

LIST = 0x00B00000


def _check(h, count: int, entries: list[tuple[int, int, int]], item_id: int, amount: int):
    words = [count]
    for entry in entries:
        words.extend(entry)
    words.extend([0] * (3 * 8))
    mem = {LIST: struct.pack(f"<{len(words)}I", *[w & 0xFFFFFFFF for w in words])}
    return h.check(
        "AmmoList_Add",
        [LIST, item_id, amount],
        mem=mem,
        watch={LIST: len(words) * 4},
    )


def test_AmmoList_Add_appends_new_item(h) -> None:
    _check(h, count=1, entries=[(7, 5, -1)], item_id=9, amount=4)


def test_AmmoList_Add_adds_to_existing(h) -> None:
    _check(h, count=1, entries=[(7, 5, -1)], item_id=7, amount=4)


def test_AmmoList_Add_clamps_to_limit(h) -> None:
    _check(h, count=1, entries=[(7, 5, 6)], item_id=7, amount=4)


def test_AmmoList_Add_negative_resets_to_zero(h) -> None:
    _check(h, count=1, entries=[(7, 2, 9)], item_id=7, amount=-5)
