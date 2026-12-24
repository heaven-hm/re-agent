"""Dedicated differential test for ParamEnum_Setup (retail VA 0x004F1D60).

Exactly one src function under test: ParamEnum_Setup (src/script/ParamEnum_Setup.c).
Retail writes the header at param1: word 3 is the type argument, word 0 points at word 1,
word 2 points back at the header, and word 1 is cleared.

Retail leaves EAX holding the header pointer it loaded as the first instruction, so the
declaration returns the header. The fixture seeds the 16-byte header with sentinels and
sweeps the type value, asserting all four words and the returned header address.
"""
from __future__ import annotations

import struct

HEADER = 0x00B00000


def test_ParamEnum_Setup_writes_header(h) -> None:
    for type_value in (0x1234, 0, 0xFFFFFFFF, 0x0000002A):
        result = h.check(
            "ParamEnum_Setup",
            [HEADER, type_value],
            mem={HEADER: struct.pack("<IIII", 0xDEADBEEF, 0xDEADBEEF, 0xDEADBEEF, 0xDEADBEEF)},
            watch={HEADER: 16},
        )
        words = struct.unpack("<IIII", h.emu.read(HEADER, 16))
        assert words == (HEADER + 4, 0, HEADER, type_value), f"header={tuple(hex(w) for w in words)}"
        assert result.eax == HEADER, f"eax={result.eax:#x}, expected the header {HEADER:#x}"
