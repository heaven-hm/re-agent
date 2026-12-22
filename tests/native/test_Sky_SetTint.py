"""Dedicated differential test for Sky_SetTint (retail VA 0x0052D400).

Exactly one src function under test: ``Sky_SetTint`` (src/fx/Sky_SetTint.c).
It copies a three-component RGB tint vector into the US globals at 0x0054F720,
0x0054F724 and 0x0054F728. This case seeds those globals with sentinels and
sweeps boundary vectors (all-zero, all-ones, mixed, float bit patterns) against
US retail through igi1 DIFF + Unicorn, comparing the globals.
"""
from __future__ import annotations

import struct

TINT_GLOBALS = (0x0054F720, 0x0054F724, 0x0054F728)
SENTINEL = 0xA5A5A5A5
VECTORS = [
    (0x00000000, 0x00000000, 0x00000000),
    (0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF),
    (0x00000001, 0x00000002, 0x00000003),
    (0x7FFFFFFF, 0x80000000, 0xFFFFFFFF),
    (0x3F800000, 0xBF800000, 0x00000000),  # 1.0f, -1.0f, 0.0f bit patterns
    (0x00FF8000, 0x0000FF80, 0x008000FF),
]


def test_Sky_SetTint(h) -> None:
    for vector in VECTORS:
        made: list[int] = []

        def setup(harness, vector=vector, made=made):
            buf = harness.alloc(struct.pack("<III", *vector))
            made.append(buf)
            return [buf]

        h.check(
            "Sky_SetTint",
            setup=setup,
            mem={addr: struct.pack("<I", SENTINEL) for addr in TINT_GLOBALS},
            watch={addr: 4 for addr in TINT_GLOBALS},
        )
        written = tuple(
            struct.unpack("<I", h.emu.read(addr, 4))[0] for addr in TINT_GLOBALS
        )
        assert written == vector, f"vector={vector}: globals={written}"
