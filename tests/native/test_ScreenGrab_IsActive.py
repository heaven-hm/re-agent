"""Dedicated differential test for ScreenGrab_IsActive (retail VA 0x004EE940).

Exactly one src function under test: ``ScreenGrab_IsActive``
(src/render/ScreenGrab_IsActive.c). Reads the two adjacent flag bytes at
0x00A70C5A/0x00A70C5B and returns 0 only when both are zero, else 1.

The default manifest batch only runs zeroed state; this case covers all four
byte combinations plus non-zero boundaries against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

FLAG_5A = 0x00A70C5A
FLAG_5B = 0x00A70C5B


def _expected(byte_5a: int, byte_5b: int) -> int:
    return 0 if (byte_5b == 0 and byte_5a == 0) else 1


def test_ScreenGrab_IsActive(h) -> None:
    for byte_5a, byte_5b in (
        (0x00, 0x00),
        (0x00, 0x01),
        (0x01, 0x00),
        (0x01, 0x01),
        (0x80, 0x00),
        (0x00, 0x80),
        (0xFF, 0xFF),
    ):
        res = h.check(
            "ScreenGrab_IsActive",
            mem={FLAG_5A: struct.pack("<B", byte_5a), FLAG_5B: struct.pack("<B", byte_5b)},
            watch={FLAG_5A: 2},
        )
        expected = _expected(byte_5a, byte_5b)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"5a={byte_5a:#04x} 5b={byte_5b:#04x}: eax={res.eax & 0xFFFFFFFF:#x}, "
            f"expected {expected}"
        )
