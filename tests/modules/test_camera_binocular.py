"""Focused Unicorn fixtures for BinocularHolder and Viewport callback natives."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_binocular_holder_create(h) -> None:
    def setup(h):
        holder = h.alloc(0x78)
        h.write(holder, bytes([0x5A]) * 0x78)
        return [holder]

    h.check("BinocularHolder_Create", setup=setup)


def test_binocular_holder_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x005BE348, 0x00112233)
        return [task, out]

    h.check("BinocularHolder_GetParams", setup=setup)


def test_binocular_overlay_set_dir(h) -> None:
    def setup(h):
        overlay = h.alloc(0x100)
        direction = h.alloc(12)
        h.write(direction, struct.pack("<3I", 0x3F800000, 0x00000000, 0x40400000))
        return [overlay, direction]

    h.check("BinocularOverlay_SetDir", setup=setup)


@pytest.mark.parametrize("first_empty", [0, 7, 14, 15])
def test_viewport_add_callback(h, first_empty: int) -> None:
    def setup(h):
        if first_empty >= 15:
            values = [0x1000 + i for i in range(15)]
        else:
            values = [
                0 if i == first_empty else (0x1000 + i if i < first_empty else 0x2000 + i)
                for i in range(15)
            ]
        h.write(0x00A5EBE0, struct.pack("<15I", *values))
        return [0x12345678]

    h.check("Viewport_AddCallback", setup=setup)
