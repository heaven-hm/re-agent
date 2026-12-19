"""Dedicated differential test for Game_GetRandom2 (retail VA 0x00416D30).

Exactly one src function under test: ``Game_GetRandom2``
(src/core/Game_GetRandom2.c). Loads the Game pointer from the global at
0x0057BABC and returns the address of its embedded Random at offset 0x38.
This case sweeps NULL, heap-like bases, and the 32-bit extreme (where the
0x38 offset wraps) against US retail through igi1 DIFF + Unicorn, comparing
eax; the global is watched to prove it is not modified.
"""
from __future__ import annotations

import struct

GAME_PTR = 0x0057BABC
RANDOM2_OFFSET = 0x38
BASES = (0, 0x1000, 0x00400000, 0x02000000, 0x7FFFFFFF, 0xFFFFFFF0, 0xFFFFFFFF)


def test_Game_GetRandom2(h) -> None:
    for base in BASES:
        res = h.check(
            "Game_GetRandom2",
            [],
            mem={GAME_PTR: struct.pack("<I", base)},
            watch={GAME_PTR: 4},
        )
        expected = (base + RANDOM2_OFFSET) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"base={base:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
