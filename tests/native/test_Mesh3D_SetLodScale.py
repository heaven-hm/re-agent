"""Dedicated differential test for Mesh3D_SetLodScale (US retail VA 0x004D0EE0).

Retail is `mov eax, dword [esp + 4]; mov dword [0x00548370], eax; ret`: the argument is
copied as a raw dword and nothing else happens. The decompiled declaration typed the
parameter `float` and the body cast it to `uint32_t`, which truncates a float instead of
copying its bits, so the declaration now says `uint32_t scale_bits` and the body stores
the value unchanged. The values include IEEE-754 bit patterns (0x3F800000 is 1.0f, which a
truncating body would store as 1) so the bit-preserving store is what the comparison sees.
"""
from __future__ import annotations

import struct

LOD_SCALE = 0x00548370
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x3F800000, 0x3FC00000, 0x41C80000, 0xBF800000, 0x7F7FFFFF, 0xFFFFFFFF)


def test_Mesh3D_SetLodScale_stores_the_raw_dword(h) -> None:
    for value in VALUES:
        h.check(
            "Mesh3D_SetLodScale",
            [value],
            mem={LOD_SCALE: struct.pack("<I", SENTINEL)},
            watch={LOD_SCALE: 4},
        )
        stored = struct.unpack("<I", h.emu.read(LOD_SCALE, 4))[0]
        assert stored == value, f"value={value:#x}: lod scale={stored:#x}, expected {value:#x}"


def test_Mesh3D_SetLodScale_stores_the_float_bits_not_the_truncation(h) -> None:
    """0x3F800000 is 1.0f: a (uint32_t) cast would write 1, retail writes the bit pattern."""
    h.check(
        "Mesh3D_SetLodScale",
        [0x3F800000],
        mem={LOD_SCALE: struct.pack("<I", SENTINEL)},
        watch={LOD_SCALE: 4},
    )
    assert struct.unpack("<I", h.emu.read(LOD_SCALE, 4))[0] == 0x3F800000
