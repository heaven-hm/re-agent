"""Dedicated differential test for BoneObj_InitFade (US retail VA 0x004D5FD0).

Retail is eight instructions: `mov eax,[esp+4]` (the fade object); `mov ecx,[esp+8]`
(duration); `mov edx,[esp+0xc]` (the final result); `mov dword [eax],0`;
`mov [eax+4],ecx`; `mov dword [eax+8],0x3F800000`; `mov [eax+0xc],edx`; `ret`. The
duration is a raw dword copy, so the declaration types it `uint32_t duration_bits` rather
than `float` with a `(uint32_t)` cast. The constant 0x3F800000 (1.0f) at +8 is written by
the body too, and the watched 16 bytes prove the whole four-dword shape.
"""
from __future__ import annotations

import struct

BASES = (0x00A00000, 0x00B00000)
DURATIONS = (0, 1, 0x3F800000, 0x40400000, 0xBF800000, 0xFFFFFFFF)
RESULTS = (0, 1, 2, 0x7FFFFFFF)
ONE_FLOAT = 0x3F800000
SENTINEL = 0xDEADBEEF


def test_BoneObj_InitFade_writes_the_four_dwords(h) -> None:
    for base in BASES:
        for duration in DURATIONS:
            for result in RESULTS:
                h.check(
                    "BoneObj_InitFade",
                    [base, duration, result],
                    mem={base: struct.pack("<IIII", SENTINEL, SENTINEL, SENTINEL, SENTINEL)},
                    watch={base: 16},
                )
                elapsed, stored_duration, peak, stored_result = struct.unpack(
                    "<IIII", h.emu.read(base, 16)
                )
                assert elapsed == 0, f"base={base:#x}: elapsed={elapsed:#x}"
                assert stored_duration == duration, (
                    f"base={base:#x} duration={duration:#x}: got {stored_duration:#x}"
                )
                assert peak == ONE_FLOAT, f"base={base:#x}: peak={peak:#x}"
                assert stored_result == result, (
                    f"base={base:#x} result={result:#x}: got {stored_result:#x}"
                )


def test_BoneObj_InitFade_leaves_the_next_dword_alone(h) -> None:
    base = BASES[0]
    h.check(
        "BoneObj_InitFade",
        [base, 0x40400000, 3],
        mem={base: struct.pack("<IIIII", *([SENTINEL] * 5))},
        watch={base: 20},
    )
    words = struct.unpack("<IIIII", h.emu.read(base, 20))
    assert words[4] == SENTINEL, "the dword after the fade struct was clobbered"
