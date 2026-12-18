"""Focused Unicorn fixtures for TerrainLightMap guest-layout handlers."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_terrain_lightmap_create(h) -> None:
    def setup(h):
        lightmap = h.alloc(0x110)
        h.write(lightmap, bytes([0xA5]) * 0x110)
        _u32(h, 0x00A44344, 0x00123456)
        h.write(0x00A76CD0, bytes(12))
        return [lightmap]

    h.check("TerrainLightMap_Create", setup=setup)


@pytest.mark.parametrize("texture,visible", [(0, 0), (0x1000, 1)])
def test_terrain_lightmap_show(h, texture: int, visible: int) -> None:
    def setup(h):
        lightmap = h.alloc(0x110)
        _u32(h, lightmap + 0x108, texture)
        _u32(h, lightmap + 0xD8, 7)
        _u32(h, lightmap + 0xE0, 0)
        _u32(h, 0x00B97D24, 2)
        h.write(0x00B97B20, bytes(64 * 4))
        return [lightmap]

    h.check("TerrainLightMap_Show", setup=setup)


@pytest.mark.parametrize("visible", [0, 1])
def test_terrain_lightmap_hide(h, visible: int) -> None:
    def setup(h):
        lightmap = h.alloc(0x110)
        _u32(h, lightmap + 0xE0, visible)
        _u32(h, 0x00B97D24, 3)
        return [lightmap]

    h.check("TerrainLightMap_Hide", setup=setup)


def test_terrain_lightmap_get_params(h) -> None:
    def setup(h):
        lightmap = h.alloc(0x110)
        out = h.alloc(8)
        _u32(h, 0x00A76D04, 0x00556655)
        return [lightmap, out]

    h.check("TerrainLightMap_GetParams", setup=setup)
