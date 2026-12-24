"""Dedicated differential test for SectorObject_GetType (US retail VA 0x004DEE80).

Exactly one src function under test: ``SectorObject_GetType``
(src/object/SectorObject_GetType.c). Retail reads the 16-bit word at 0x00548694+2
(0x00548696) and returns it zero-extended. The fixture seeds the low word with a distinct
sentinel so a body reading the wrong half of the dword cannot pass.
"""
from __future__ import annotations

import struct

BASE = 0x00548694


def test_SectorObject_GetType(h) -> None:
    for value in (0x0000, 0x0001, 0x7FFF, 0x8000, 0xFFFF):
        res = h.check(
            "SectorObject_GetType",
            mem={BASE: struct.pack("<HH", 0xDEAD, value)},
            watch={BASE: 4},
        )
        assert (res.eax & 0xFFFF) == value, f"word={value:#06x} but eax={res.eax:#x}"
