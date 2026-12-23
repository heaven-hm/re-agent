"""Dedicated differential test for Human_GetIndex (retail VA 0x00463120).

Exactly one src function under test: ``Human_GetIndex``
(src/human/Human_GetIndex.c). Returns the int32 index field at offset 0x7C0 of
a GuestHuman. This case seeds the whole 0x800-byte object with a nonzero
pattern and sweeps boundary index values (so a wrong offset or width cannot
pass) against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x800
INDEX_OFFSET = 0x7C0
INDEX_VALUES = (0, 1, -1, 0x7FFFFFFF, -0x80000000, 0x12345678)


def test_Human_GetIndex(h) -> None:
    for value in INDEX_VALUES:
        data = bytearray((i * 3 + 0x40) & 0xFF for i in range(OBJECT_SIZE))
        struct.pack_into("<i", data, INDEX_OFFSET, value)

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_GetIndex", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == (value & 0xFFFFFFFF), (
            f"index={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
