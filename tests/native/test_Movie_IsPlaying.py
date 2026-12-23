"""Dedicated differential test for Movie_IsPlaying (retail VA 0x00491220).

Exactly one src function under test: ``Movie_IsPlaying``
(src/movie/Movie_IsPlaying.c). Reads the two adjacent flag bytes at
0x005C8E70/0x005C8E71 and returns 0 only when both are zero, else 1.

The default manifest batch only runs zeroed state; this case covers all four
byte combinations plus non-zero boundaries against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

FLAG_70 = 0x005C8E70
FLAG_71 = 0x005C8E71


def _expected(byte_70: int, byte_71: int) -> int:
    return 0 if (byte_71 == 0 and byte_70 == 0) else 1


def test_Movie_IsPlaying(h) -> None:
    for byte_70, byte_71 in (
        (0x00, 0x00),
        (0x00, 0x01),
        (0x01, 0x00),
        (0x01, 0x01),
        (0x80, 0x00),
        (0x00, 0x80),
        (0xFF, 0xFF),
    ):
        res = h.check(
            "Movie_IsPlaying",
            mem={FLAG_70: struct.pack("<B", byte_70), FLAG_71: struct.pack("<B", byte_71)},
            watch={FLAG_70: 2},
        )
        expected = _expected(byte_70, byte_71)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"70={byte_70:#04x} 71={byte_71:#04x}: eax={res.eax & 0xFFFFFFFF:#x}, "
            f"expected {expected}"
        )
