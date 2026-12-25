"""Dedicated differential test for AmmoList_SetLimit (US retail VA 0x0047CE70).

The list is a dword count followed by 3-dword entries (item id, count, limit). Retail stores the
new limit into the matching entry — or appends an entry with the id and the limit when the id is
absent — then applies the same clamp as AmmoList_Add: with a limit other than -1 a negative count
becomes 0 and a count above the limit becomes the limit. The fixture seeds empty and populated
lists and sweeps the update, append, clamp-to-limit, clamp-to-zero and -1 (no clamp) branches
against US retail through igi1 DIFF + Unicorn.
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


def test_AmmoList_SetLimit(h) -> None:
    for _, entries in LISTS:
        for item, limit in ((5, 7), (5, 2), (7, -1), (9, 12)):
            def setup(e, entries=entries, item=item, limit=limit):
                ammo_list = e.alloc(_seed(entries))
                return (ammo_list, item, limit)

            h.check("AmmoList_SetLimit", setup=setup)
