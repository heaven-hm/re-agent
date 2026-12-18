"""Focused Unicorn fixtures for Lensflare and LensflareItem guest handlers."""
from __future__ import annotations

import struct

import pytest


def _u16(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<H", value & 0xFFFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_lensflare_item_create(h) -> None:
    def setup(h):
        item = h.alloc(0x40)
        h.write(item, bytes([0x5A]) * 0x40)
        _u32(h, 0x00A44344, 0x00123456)
        return [item]

    h.check("LensflareItem_Create", setup=setup)


def test_lensflare_item_get_params(h) -> None:
    def setup(h):
        item = h.alloc(0x40)
        out = h.alloc(8)
        _u32(h, 0x00A83970, 0x00223344)
        return [item, out]

    h.check("LensflareItem_GetParams", setup=setup)


@pytest.mark.parametrize(
    "index,used",
    [(-5, 1), (0, 1), (3, 1), (9, 1), (10, 1), (0x7FFFFFFF, 1), (2, 0), (9, 0)],
)
def test_lensflare_item_changed(h, index: int, used: int) -> None:
    def setup(h):
        item = h.alloc(0x40)
        _u32(h, item + 0x3C, index)
        _u32(h, item + 0x38, 0xDEADBEEF)
        clamped = max(0, min(9, index))
        flags = [0] * 16
        flags[clamped] = used
        h.write(0x00BA1E20, struct.pack("<16I", *flags))
        return [item]

    h.check("LensflareItem_Changed", setup=setup)


@pytest.mark.parametrize("existing_head", [False, True])
def test_lensflare_create(h, existing_head: bool) -> None:
    def setup(h):
        terrain = h.alloc(0xF00)
        lensflare = h.alloc(0x98)
        _u32(h, 0x00A44344, terrain)
        if existing_head:
            head = h.alloc(0x60)
            _u32(h, terrain + 0x00D1C, head)
            _u32(h, head + 0x54, 0x00001234)
        return [lensflare]

    h.check("Lensflare_Create", setup=setup)


@pytest.mark.parametrize("has_prev,has_next", [(False, False), (False, True), (True, False), (True, True)])
def test_lensflare_delete(h, has_prev: bool, has_next: bool) -> None:
    def setup(h):
        terrain = h.alloc(0xF00)
        lensflare = h.alloc(0x98)
        _u32(h, lensflare + 0x68, terrain)
        prev_obj = 0
        next_obj = 0
        if has_prev:
            prev_obj = h.alloc(0x60)
            _u32(h, prev_obj + 0x58, 0x11111111)
        if has_next:
            next_obj = h.alloc(0x60)
            _u32(h, next_obj + 0x54, 0x22222222)
        _u32(h, lensflare + 0x54, prev_obj)
        _u32(h, lensflare + 0x58, next_obj)
        _u32(h, terrain + 0x00D1C, lensflare)
        return [lensflare]

    h.check("Lensflare_Delete", setup=setup)


def test_lensflare_get_params(h) -> None:
    def setup(h):
        lensflare = h.alloc(0x98)
        out = h.alloc(8)
        _u32(h, 0x00A8389C, 0x00334455)
        return [lensflare, out]

    h.check("Lensflare_GetParams", setup=setup)


def _dirlight(h, direction, color, type_value):
    light = h.alloc(0x40)
    _u16(h, light + 0x1C, type_value)
    for i in range(3):
        _u32(h, light + 0x24 + 4 * i, direction[i])
        _u32(h, light + 0x30 + 4 * i, color[i])
    return light


@pytest.mark.parametrize("mode", ["parent", "id", "wrong_type", "missing_id", "null_parent"])
def test_lensflare_changed(h, mode: str) -> None:
    def setup(h):
        lensflare = h.alloc(0x98)
        direction = (0x3F800000, 0x40000000, 0x40400000)
        color = (0x3F000000, 0x3E800000, 0x3E000000)
        _u16(h, 0x00A83D34, 0x1234)
        if mode == "parent":
            light = _dirlight(h, direction, color, 0x1234)
            _u32(h, lensflare + 0x14, light)
            _u32(h, lensflare + 0x84, 0xFFFFFFFF)
        elif mode == "id":
            light = _dirlight(h, direction, color, 0x1234)
            slot = h.alloc(4)
            _u32(h, slot, light)
            _u32(h, 0x00A71890 + 5 * 4, slot)
            _u32(h, lensflare + 0x84, 5)
        elif mode == "wrong_type":
            light = _dirlight(h, direction, color, 0x4321)
            _u32(h, lensflare + 0x14, light)
            _u32(h, lensflare + 0x84, 0xFFFFFFFF)
        elif mode == "missing_id":
            _u32(h, lensflare + 0x84, 6)
        else:
            _u32(h, lensflare + 0x14, 0)
            _u32(h, lensflare + 0x84, 0xFFFFFFFF)
        return [lensflare]

    h.check("Lensflare_Changed", setup=setup)
