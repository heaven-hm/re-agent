"""Dedicated differential test for Alias_Clear (retail VA 0x004B12D0).

Exactly one src function under test: ``Alias_Clear`` (src/misc/Alias_Clear.c).
Walks the alias table from 0x009423C0 in 0x94-byte entries and zeroes the
first word of each until 0x00943640 (exactly 32 entries). This case seeds the
whole 0x1280-byte table with a nonzero pattern so both a missed entry and an
entry zeroed at the wrong stride would diverge, against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import pytest

import struct

TABLE = 0x009423C0
SPAN = 0x1280
STRIDE = 0x94
ENTRIES = SPAN // STRIDE
SENTINEL = 0xA5A5A5A5


def test_Alias_Clear(h) -> None:
    if not h.emu.has_func("Alias_Clear"):
        pytest.skip("Alias_Clear not in active table (catalog/rejected)")
    seed = struct.pack(f"<{SPAN // 4}I", *([SENTINEL] * (SPAN // 4)))
    h.check("Alias_Clear", [], mem={TABLE: seed}, watch={TABLE: SPAN})

    words = list(struct.unpack(f"<{SPAN // 4}I", h.emu.read(TABLE, SPAN)))
    expected = [SENTINEL] * (SPAN // 4)
    for index in range(ENTRIES):
        expected[(index * STRIDE) // 4] = 0
    assert tuple(words) == tuple(expected), "alias table not cleared at the expected entries"
