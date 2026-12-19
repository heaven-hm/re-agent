"""Dedicated differential test for Gear_GetType (retail VA 0x00435C40).

Returns the 16-bit type code at 0x0057BD64. The default batch only exercises
zeroed state, so this case plants a nonzero word and compares eax and the
watched 2-byte global against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TYPE_ADDR = 0x0057BD64
TYPE_VALUE = 0x3456


def test_Gear_GetType(h) -> None:
    res = h.check(
        "Gear_GetType",
        [],
        mem={TYPE_ADDR: struct.pack("<H", TYPE_VALUE)},
        watch={TYPE_ADDR: 2},
    )
    assert (res.eax & 0xFFFF) == TYPE_VALUE, (
        f"eax={res.eax & 0xFFFF:#x}, expected {TYPE_VALUE:#x}"
    )
