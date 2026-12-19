"""Dedicated differential test for Level_IsRunning (retail VA 0x004F1160).

Exactly one src function under test: ``Level_IsRunning``
(src/core/Level_IsRunning.c). Reads the two adjacent flag bytes at
0x00A758BD/0x00A758BE and returns 0 only when the 0xA758BE byte is zero while
0xA758BD is non-zero, else 1.

The default manifest batch only runs zeroed state, which misses the one
return-0 combination; this case covers all four byte combinations plus
non-zero boundaries against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

FLAG_BD = 0x00A758BD
FLAG_BE = 0x00A758BE


def _expected(byte_bd: int, byte_be: int) -> int:
    return 0 if (byte_be == 0 and byte_bd != 0) else 1


def test_Level_IsRunning(h) -> None:
    for byte_bd, byte_be in (
        (0x00, 0x00),
        (0x00, 0x01),
        (0x01, 0x00),
        (0x01, 0x01),
        (0x80, 0x00),
        (0x00, 0x80),
        (0xFF, 0xFF),
    ):
        res = h.check(
            "Level_IsRunning",
            mem={FLAG_BD: struct.pack("<B", byte_bd), FLAG_BE: struct.pack("<B", byte_be)},
            watch={FLAG_BD: 2},
        )
        expected = _expected(byte_bd, byte_be)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"bd={byte_bd:#04x} be={byte_be:#04x}: eax={res.eax & 0xFFFFFFFF:#x}, "
            f"expected {expected}"
        )
