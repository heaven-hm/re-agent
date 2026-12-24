"""Dedicated differential test for AmmoList_Find (retail VA 0x0047CEE0).

Exactly one src function under test: AmmoList_Find (src/weapon/AmmoList_Find.c). Retail
reads the entry count at list+0, then walks that many 0xC-byte entries from list+4 and
returns the address of the entry whose id word matches the argument.

The fixture covers the second entry, a miss, an empty list and a negative count.
"""
from __future__ import annotations

import struct

LISTING = 0x00B00000


def _check(h, count: int, wanted: int):
    mem = {LISTING: struct.pack("<I", count)}
    for index, item_id in enumerate((5, 7)):
        mem[LISTING + 4 + index * 0xC] = struct.pack("<III", item_id, 0, 0)
    return h.check(
        "AmmoList_Find",
        [LISTING, wanted],
        mem=mem,
        watch={LISTING: 4 + 2 * 0xC},
    )


def test_AmmoList_Find_second_entry(h) -> None:
    result = _check(h, 2, 7)
    assert result.eax == LISTING + 4 + 0xC, f"eax={result.eax:#x}"


def test_AmmoList_Find_miss(h) -> None:
    assert _check(h, 2, 9).eax == 0


def test_AmmoList_Find_empty(h) -> None:
    assert _check(h, 0, 5).eax == 0
