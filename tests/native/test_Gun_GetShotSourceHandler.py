"""Dedicated differential test for Gun_GetShotSourceHandler (retail VA 0x0047A940).

Exactly one src function under test: Gun_GetShotSourceHandler
(src/weapon/Gun_GetShotSourceHandler.c). Retail is `mov eax,[esp+4]; mov ecx,[eax+0x130];
add eax,0x178; mov edx,[ecx]; mov ecx,[esp+8]; mov [ecx],edx; mov [ecx+4],eax; ret`: the
word stored at the object pointed to by gun+0x130 goes to out[0], and gun+0x178 goes to
out[1].

The fixture seeds the gun, the pointed-at source object and the two-word output buffer
and asserts both written words.
"""
from __future__ import annotations

import struct

GUN = 0x00B00000
SOURCE = 0x00B01000
OUT = 0x00B02000
SOURCE_OFFSET = 0x130
SIZE = 0x180


def _check(h, value: int):
    gun = bytearray(SIZE)
    struct.pack_into("<I", gun, SOURCE_OFFSET, SOURCE)
    return h.check(
        "Gun_GetShotSourceHandler",
        [GUN, OUT],
        mem={
            GUN: bytes(gun),
            SOURCE: struct.pack("<I", value),
            OUT: struct.pack("<II", 0xDEADBEEF, 0xDEADBEEF),
        },
        watch={GUN: SIZE, SOURCE: 4, OUT: 8},
    )


def test_Gun_GetShotSourceHandler_writes_both_words(h) -> None:
    for value in (0x00410000, 0, 0xFFFFFFFF):
        _check(h, value)
        source_word = int.from_bytes(h.emu.read(OUT, 4), "little")
        object_word = int.from_bytes(h.emu.read(OUT + 4, 4), "little")
        assert source_word == value, f"out[0]={source_word:#x}, expected {value:#x}"
        assert object_word == GUN + 0x178, (
            f"out[1]={object_word:#x}, expected {GUN + 0x178:#x}"
        )
