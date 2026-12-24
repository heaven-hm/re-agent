"""Dedicated differential test for ComputerMap_SetNoise (US retail VA 0x0046A080).

Retail is `mov eax,[esp+4]; mov ecx,[esp+0xc]; mov edx,[esp+8]; mov [eax+0x7c],ecx;
mov [eax+0x78],edx; ret`: the object pointer is the first argument, the level is the second
and the time is the third, and both are copied as raw dwords. The decompiled declaration
typed the level `float` and the body cast it with `(uint32_t)`, which truncates; it now
declares `uint32_t noise_level_bits` and stores the value unchanged. Two object bases are
used so the offsets are exercised rather than an object that happens to sit at zero.
"""
from __future__ import annotations

import struct

LEVEL_OFFSET = 0x78
TIME_OFFSET = 0x7C
BASES = (0x00A00000, 0x00B00000)
LEVELS = (0, 1, 0x3F800000, 0x3FC00000, 0xBF800000, 0xFFFFFFFF)
TIMES = (0, 1, 0x000000F0, 0x7FFFFFFF)
SENTINEL = 0xDEADBEEF


def test_ComputerMap_SetNoise_stores_the_level_and_the_time(h) -> None:
    for base in BASES:
        for level in LEVELS:
            for time in TIMES:
                h.check(
                    "ComputerMap_SetNoise",
                    [base, level, time],
                    mem={base + LEVEL_OFFSET: struct.pack("<II", SENTINEL, SENTINEL)},
                    watch={base + LEVEL_OFFSET: 8},
                )
                block = h.emu.read(base + LEVEL_OFFSET, 8)
                stored_level, stored_time = struct.unpack("<II", block)
                assert stored_level == level, (
                    f"base={base:#x} level={level:#x}: level={stored_level:#x}"
                )
                assert stored_time == time, (
                    f"base={base:#x} time={time:#x}: time={stored_time:#x}"
                )


def test_ComputerMap_SetNoise_leaves_the_neighbouring_dwords_alone(h) -> None:
    base = BASES[0]
    start = base + 0x70
    h.check(
        "ComputerMap_SetNoise",
        [base, 0x3F800000, 7],
        mem={start: struct.pack("<IIIII", *([SENTINEL] * 5))},
        watch={start: 20},
    )
    before_a, before_b, level, time, after = struct.unpack("<IIIII", h.emu.read(start, 20))
    assert (before_a, before_b, after) == (SENTINEL, SENTINEL, SENTINEL), (
        "a neighbour of the noise fields was clobbered"
    )
    assert level == 0x3F800000 and time == 7
