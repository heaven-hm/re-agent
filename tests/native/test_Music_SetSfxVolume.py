"""Dedicated differential test for Music_SetSfxVolume (US retail VA 0x00495F30).

Retail is `mov eax, dword [esp + 4]; mov dword [0x0054390C], eax; ret`: a raw dword copy
of the argument into the SFX volume global. The decompiled declaration typed the
parameter `float` and cast it with `(uint32_t)`, which truncates; the declaration now says
`uint32_t volume_bits` and the body stores the value unchanged. The swept values include
IEEE-754 bit patterns so a truncating body would store the wrong dword.
"""
from __future__ import annotations

import struct

SFX_VOLUME = 0x0054390C
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x3F800000, 0x3FC00000, 0x41C80000, 0xBF800000, 0x7F7FFFFF, 0xFFFFFFFF)


def test_Music_SetSfxVolume_stores_the_raw_dword(h) -> None:
    for value in VALUES:
        h.check(
            "Music_SetSfxVolume",
            [value],
            mem={SFX_VOLUME: struct.pack("<I", SENTINEL)},
            watch={SFX_VOLUME: 4},
        )
        stored = struct.unpack("<I", h.emu.read(SFX_VOLUME, 4))[0]
        assert stored == value, f"value={value:#x}: sfx volume={stored:#x}, expected {value:#x}"


def test_Music_SetSfxVolume_stores_the_float_bits_not_the_truncation(h) -> None:
    h.check(
        "Music_SetSfxVolume",
        [0x3F800000],
        mem={SFX_VOLUME: struct.pack("<I", SENTINEL)},
        watch={SFX_VOLUME: 4},
    )
    assert struct.unpack("<I", h.emu.read(SFX_VOLUME, 4))[0] == 0x3F800000
