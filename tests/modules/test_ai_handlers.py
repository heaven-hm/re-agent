"""Focused Unicorn fixtures for CellMask, GuardGenerator, and AI type handlers."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


@pytest.mark.parametrize("shift,x,y", [(5, 0, 0), (5, 7, 0), (5, 8, 0), (3, 13, 2), (0, 0, 0), (4, 255, 16)])
def test_cell_mask_set(h, shift: int, x: int, y: int) -> None:
    def setup(h):
        mask = h.alloc(0x200)
        _u32(h, mask + 0x04, shift)
        _u32(h, mask + 0x08, 32)
        return [mask, x, y]

    h.check("CellMask_Set", setup=setup)


@pytest.mark.parametrize(
    "shift,x,y,bit",
    [(5, 13, 2, 1), (5, 13, 2, 0), (5, 8, 0, 1), (3, 255, 16, 1), (0, 0, 0, 0)],
)
def test_cell_mask_test(h, shift: int, x: int, y: int, bit: int) -> None:
    def setup(h):
        mask = h.alloc(0x200)
        _u32(h, mask + 0x04, shift)
        _u32(h, mask + 0x08, 32)
        byte_offset = ((y << (shift & 0x1F)) + (x & ~7)) >> 3
        value = (0x5A & ~(1 << (x & 7))) | (bit << (x & 7))
        _u8(h, mask + 0x0C + byte_offset, value)
        return [mask, x, y]

    h.check("CellMask_Test", setup=setup)


def test_guard_generator_create(h) -> None:
    def setup(h):
        generator = h.alloc(0x80)
        h.write(generator, bytes([0x5A]) * 0x80)
        return [generator]

    h.check("GuardGenerator_Create", setup=setup)


def test_guard_generator_free_tree(h) -> None:
    def setup(h):
        generator = h.alloc(0x80)
        return [generator]

    h.check("GuardGenerator_FreeTree", setup=setup)


def test_guard_generator_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x80)
        out = h.alloc(8)
        _u32(h, 0x005C8A88, 0x00445566)
        return [task, out]

    h.check("GuardGenerator_GetParams", setup=setup)


def test_ai_stationary_gun_get_def_size(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        size = h.alloc(8)
        return [task, size]

    h.check("AIStationaryGun_GetDefSize", setup=setup)


@pytest.mark.parametrize("ai_type", [0, 2, 5, 28])
def test_ai_type_get_name(h, ai_type: int) -> None:
    def setup(h):
        values = [0x0053D000 + i * 0x10 for i in range(29)]
        h.write(0x0053C9C0, struct.pack("<29I", *values))
        return [ai_type]

    h.check("AIType_GetName", setup=setup)
