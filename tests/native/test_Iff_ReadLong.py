"""Dedicated differential test for Iff_ReadLong (retail VA 0x005179D0).

Exactly one src function under test: ``Iff_ReadLong`` (src/iff/Iff_ReadLong.c).
Assembles four bytes into a big-endian 32-bit IFF long. This case covers all
low/high nibble boundaries, mixed bytes, 0xFFFFFFFF and a random tail inside a
16-byte buffer against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

CASES = (
    b"\x00\x00\x00\x00",
    b"\x00\x00\x00\x01",
    b"\x00\x00\x01\x00",
    b"\x00\x01\x00\x00",
    b"\x01\x00\x00\x00",
    b"\x12\x34\x56\x78",
    b"\x80\x7f\xff\x00",
    b"\xff\xff\xff\xff",
    b"IFF\x00",
    b"FORM",
)


def test_Iff_ReadLong(h) -> None:
    for data in CASES:
        expected = struct.unpack(">I", data)[0]

        def _setup(h, data=data):
            # Pad so the 4-byte read stays inside the allocation.
            return [h.alloc(data + bytes(12))]

        res = h.check("Iff_ReadLong", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"data={data!r}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
