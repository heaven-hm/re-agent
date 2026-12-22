"""Dedicated differential test for HumanCamera_CleanupList (US retail VA 0x00484CE0).

Retail is `mov eax,[esp+4]; mov [eax+0x68],0; ret`: it zeroes the reference field at
`+0x68` and **returns the camera pointer**, because eax still holds the argument. The body
returned 0. The fixture seeds `+0x68` with a sentinel so the store is observable, and
seeds a neighbour word to prove the write is four bytes wide and in the right slot.
"""
from __future__ import annotations

import struct

REF_OFFSET = 0x68
SENTINEL = 0x7FFFFFFF
NEIGHBOUR = 0x11223344


def _camera(h) -> int:
    buf = bytearray(0x100)
    struct.pack_into("<I", buf, REF_OFFSET, SENTINEL)
    struct.pack_into("<I", buf, REF_OFFSET + 4, NEIGHBOUR)
    return h.alloc(bytes(buf))


def test_HumanCamera_CleanupList_returns_the_camera_it_clears(h) -> None:
    made = {}

    def setup(harness):
        made["camera"] = _camera(harness)
        return [made["camera"]]

    result = h.check("HumanCamera_CleanupList", setup=setup)
    assert result.eax == made["camera"], (
        f"eax must be the camera pointer, got 0x{result.eax:08X}"
    )
    assert h.emu.read(made["camera"] + REF_OFFSET, 4) == struct.pack("<I", 0)
    assert h.emu.read(made["camera"] + REF_OFFSET + 4, 4) == struct.pack("<I", NEIGHBOUR), (
        "the neighbouring word must not be touched: the store is four bytes at +0x68"
    )
