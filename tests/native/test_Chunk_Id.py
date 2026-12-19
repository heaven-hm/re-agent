"""Dedicated differential test for Chunk_Id (retail VA 0x004B7580).

Exactly one src function under test: ``Chunk_Id`` (src/chunk/Chunk_Id.c).
Returns the 32-bit id field at offset 0 of a 0x14-byte Chunk header, or 0 for a
NULL chunk. This case seeds every header field with distinct boundary values
(so returning the wrong field cannot pass) and also covers NULL against US
retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

FIELDS = (0xDEADBEEF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x12345678)


def _setup_with_chunk(h):
    return [h.alloc(struct.pack("<5I", *FIELDS))]


def test_Chunk_Id(h) -> None:
    for index, value in enumerate(FIELDS):
        fields = list(FIELDS)
        fields[0] = value

        def _setup(h, fields=tuple(fields)):
            return [h.alloc(struct.pack("<5I", *fields))]

        res = h.check("Chunk_Id", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"id={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )

    res = h.check("Chunk_Id", [0])
    assert (res.eax & 0xFFFFFFFF) == 0, f"NULL chunk returned {res.eax & 0xFFFFFFFF:#x}"
