"""Dedicated differential test for AmmoList_Add (US retail VA 0x0047CE00).

The list is a dword count followed by 3-dword entries (item id, count, limit). Retail adds the
amount to the matching entry's count, or appends a new entry (and bumps the count) when the id is
absent; then a limit other than -1 clamps the entry: a negative count becomes 0 and a count above
the limit becomes the limit. The fixture seeds empty, single-entry and full lists and sweeps the
match, append, clamp and negative-amount branches against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

BUFFER = 0x80

LISTS = (
    (0, ()),
    (2, ((5, 3, 20), (7, 1, -1))),
    (1, ((4, 9, 5),)),
)


def _seed(entries):
    blob = bytearray(BUFFER)
    struct.pack_into("<i", blob, 0, len(entries))
    for index, (item, count, limit) in enumerate(entries):
        struct.pack_into("<3i", blob, 4 + index * 12, item, count, limit)
    return bytes(blob)


def test_AmmoList_Add(h) -> None:
    for _, entries in LISTS:
        for item, amount in ((5, 3), (5, -4), (7, 5), (9, 100)):
            def setup(e, entries=entries, item=item, amount=amount):
                ammo_list = e.alloc(_seed(entries))
                return (ammo_list, item, amount)

            h.check("AmmoList_Add", setup=setup)
