"""Dedicated differential test for BandFilter_SetFont (US retail VA 0x004A28B0).

Retail is a straight copy of five argument dwords into five globals: `[esp+4] -> 0x935C04`,
`[esp+8] -> 0x93603C`, `[esp+0xc] -> 0x936040`, `[esp+0x10] -> 0x936044`, `[esp+0x14] ->
0x936048`. The decompiled declaration typed the last four `float` and the body cast each
with `(uint32_t)`, which truncates a float instead of copying its bits; the declaration now
types them `uint32_t` and the body stores them unchanged. The values are IEEE-754 bit
patterns (0x3F800000 is 1.0f) so a truncating body stores a different dword.
"""
from __future__ import annotations

import struct

TEXT_GLOBAL = 0x00935C04
VALUE_A = 0x0093603C
VALUE_B = 0x00936040
COUNT = 0x00936044
DISTANCE = 0x00936048
GLOBALS = (TEXT_GLOBAL, VALUE_A, VALUE_B, COUNT, DISTANCE)
TEXT_POINTER = 0x00A00000
SENTINEL = 0xDEADBEEF
CASES = (
    (0, 0, 0, 0),
    (1, 2, 3, 4),
    (0x3F800000, 0x3E4CCCCD, 0xC2480000, 0),
    (0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x7F7FFFFF),
)


def test_BandFilter_SetFont_stores_every_argument_dword(h) -> None:
    for value_a, value_b, count, distance in CASES:
        args = [TEXT_POINTER, value_a, value_b, count, distance]
        h.check(
            "BandFilter_SetFont",
            args,
            mem={address: struct.pack("<I", SENTINEL) for address in GLOBALS},
            watch={address: 4 for address in GLOBALS},
        )
        stored = [struct.unpack("<I", h.emu.read(address, 4))[0] for address in GLOBALS]
        assert stored == args, f"args={[hex(a) for a in args]}: globals={[hex(s) for s in stored]}"


def test_BandFilter_SetFont_stores_the_float_bits_not_the_truncation(h) -> None:
    args = [TEXT_POINTER, 0x3F800000, 0x3E4CCCCD, 0xC2480000, 0]
    h.check(
        "BandFilter_SetFont",
        args,
        mem={address: struct.pack("<I", SENTINEL) for address in GLOBALS},
        watch={address: 4 for address in GLOBALS},
    )
    stored = [struct.unpack("<I", h.emu.read(address, 4))[0] for address in GLOBALS]
    assert stored == args
