"""Dedicated differential test for Chunk_Next (retail VA 0x004B7470).

Exactly one src function under test: ``Chunk_Next`` (src/chunk/Chunk_Next.c).
Returns the chunk header address plus the signed byte offset in its ``next``
field (offset 0x0C), or NULL when the chunk or next is zero. This case seeds
the full 0x14-byte header with distinct values and sweeps zero, positive,
negative, and large offsets plus a NULL chunk against US retail through igi1
DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

HEADER_SIZE = 0x14
FIELDS = (0x11111111, 0x22222222, 0x33333333, 0, 0x55555555)
NEXT_VALUES = (0, 4, 0x10, -4, -0x10, 0x1000, 0x7FFFFFFF, -0x80000000)


def test_Chunk_Next(h) -> None:
    for next_value in NEXT_VALUES:
        state: dict[str, int] = {}

        def _setup(h, next_value=next_value, state=state):
            fields = list(FIELDS)
            fields[3] = next_value & 0xFFFFFFFF
            chunk = h.alloc(struct.pack("<5I", *fields))
            state["chunk"] = chunk
            return [chunk]

        res = h.check("Chunk_Next", setup=_setup)
        expected = 0 if next_value == 0 else (state["chunk"] + next_value) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"next={next_value:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )

    res = h.check("Chunk_Next", [0])
    assert (res.eax & 0xFFFFFFFF) == 0, f"NULL chunk returned {res.eax & 0xFFFFFFFF:#x}"
