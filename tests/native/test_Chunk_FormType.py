"""Dedicated differential test for Chunk_FormType (retail VA 0x004B7570).

Exactly one src function under test: ``Chunk_FormType``
(src/chunk/Chunk_FormType.c). Returns the 32-bit form field at offset 0x10 of
a 0x14-byte Chunk header, or 0 for a NULL chunk. This case seeds every header
field with distinct boundary values (so returning a neighbouring field cannot
pass) and also covers NULL against US retail through igi1 DIFF + Unicorn,
comparing eax.
"""
from __future__ import annotations

import struct

BASE_FIELDS = (0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555)
FORM_VALUES = (0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x12345678)


def test_Chunk_FormType(h) -> None:
    for value in FORM_VALUES:
        fields = BASE_FIELDS[:4] + (value,)

        def _setup(h, fields=fields):
            return [h.alloc(struct.pack("<5I", *fields))]

        res = h.check("Chunk_FormType", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"form={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )

    res = h.check("Chunk_FormType", [0])
    assert (res.eax & 0xFFFFFFFF) == 0, f"NULL chunk returned {res.eax & 0xFFFFFFFF:#x}"
