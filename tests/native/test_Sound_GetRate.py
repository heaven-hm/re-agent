"""Dedicated differential test for Sound_GetRate (retail VA 0x004E6050).

Exactly one src function under test: ``Sound_GetRate``
(src/sound/Sound_GetRate.c). Returns the 32-bit US global 0x00A5E5FC
verbatim. The default manifest batch only runs zeroed state; this case locks
the full 32-bit range (including both sign extremes) against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

SOUND_RATE_ADDR = 0x00A5E5FC


def test_Sound_GetRate(h) -> None:
    for value in (0x00000000, 0x00000001, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF):
        res = h.check(
            "Sound_GetRate",
            mem={SOUND_RATE_ADDR: struct.pack("<I", value)},
            watch={SOUND_RATE_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"global={value:#010x}: eax={res.eax & 0xFFFFFFFF:#010x}"
        )
