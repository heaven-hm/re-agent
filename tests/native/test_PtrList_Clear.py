"""Dedicated differential test for PtrList_Clear (retail VA 0x004B7450).

Exactly one src function under test: ``PtrList_Clear``
(src/misc/PtrList_Clear.c). Zeroes one item slot of the guest PtrList items
array (offset 0x14 + index * 4) without touching its neighbours. This case
covers the first, a middle, and the last slot, plus negative indices that
land back inside the header, against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

HEADER_SIZE = 0x14
SLOTS = 8
FILLER = 0xA5A5A5A5


def _setup_for(index):
    def _setup(h):
        blob = (
            struct.pack("<IIIII", 0x11111111, 0x22222222, SLOTS, SLOTS, 0x33333333)
            + b"".join(struct.pack("<I", 0x1000 + i) for i in range(SLOTS))
        )
        return [h.alloc(blob), index]

    return _setup


def test_PtrList_Clear(h) -> None:
    for index in (0, 3, SLOTS - 1, -1, -5):
        h.check("PtrList_Clear", setup=_setup_for(index))
