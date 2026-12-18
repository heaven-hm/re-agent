"""Focused Unicorn fixtures for AreaActivate, HeightMap, and AlarmLight handlers."""
from __future__ import annotations

import struct

import pytest


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_world_param_handlers(h) -> None:
    cases = [
        ("AlarmLight_GetParams", 0x0057BE9C, 0x00110011),
        ("AreaActivate_GetParams", 0x00A7A7B4, 0x00220022),
        ("Building_GetParamsHandler", 0x0057C204, 0x00330033),
        ("HeightMap_GetParams", 0x00A7B244, 0x00440044),
    ]
    for name, global_addr, value in cases:
        def setup(h, global_addr=global_addr, value=value):
            task = h.alloc(0x20)
            out = h.alloc(8)
            _u32(h, global_addr, value)
            return [task, out]

        h.check(name, setup=setup)


def test_area_activate_create(h) -> None:
    def setup(h):
        area = h.alloc(0xB8)
        h.write(area, bytes([0x5A]) * 0xB8)
        return [area]

    h.check("AreaActivate_Create", setup=setup)


@pytest.mark.parametrize("mask", [0, 1, 0x80000001, 0xFFFFFFFF])
def test_area_activate_get_mask(h, mask: int) -> None:
    def setup(h):
        area = h.alloc(0xB8)
        _u32(h, area + 0xAC, mask)
        return [area]

    h.check("AreaActivate_GetMask", setup=setup)


@pytest.mark.parametrize("hmp_index,heights,depth,slot", [(-1, 1, 5, 0), (0, 0, 5, 0), (0, 1, 5, 2)])
def test_heightmap_collect(h, hmp_index: int, heights: int, depth: int, slot: int) -> None:
    def setup(h):
        heightmap = h.alloc(0x100)
        _u32(h, heightmap + 0xBC, hmp_index)
        _u32(h, heightmap + 0xF8, slot)
        _u32(h, 0x00B97DF4, depth)
        h.write(0x00BA2088 + slot * 0x30, struct.pack("<I", heights))
        h.write(0x00B97D40, bytes(16 * 4))
        return [heightmap]

    h.check("HeightMap_Collect", setup=setup)


@pytest.mark.parametrize("shown,depth", [(0, 3), (1, 0), (1, 1), (1, 2), (1, 5)])
def test_heightmap_leave(h, shown: int, depth: int) -> None:
    def setup(h):
        heightmap = h.alloc(0x100)
        _u8(h, heightmap + 0xE8, shown)
        _u32(h, 0x00B97DF4, depth)
        _u32(h, 0x00BA2058, 0x9999)
        h.write(0x00B97D40, struct.pack("<8I", *range(0x111, 0x119)))
        return [heightmap]

    h.check("HeightMap_Leave", setup=setup)


def test_alarm_light_hit_already_destroyed(h) -> None:
    def setup(h):
        alarm = h.alloc(0x200)
        _u8(h, alarm + 0x1A1, 1)
        return [alarm]

    h.check("AlarmLight_Hit", setup=setup)
