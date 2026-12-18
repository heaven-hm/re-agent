"""Focused differential tests for Sprite and Viewport guest-layout natives."""
from __future__ import annotations

import struct

import pytest


def _u16(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<H", value & 0xFFFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _sprite(h, width=0, height=0, advance=0, flags=0, frame=2):
    sprite = h.alloc(0x18)
    frames = h.alloc(0x24 * 4)
    _u32(h, sprite + 0x08, frames)
    _u16(h, sprite + 0x14, frame)
    base = frames + frame * 0x24
    _u32(h, base + 0x04, flags)
    _u16(h, base + 0x0C, width)
    _u16(h, base + 0x0E, height)
    _u16(h, base + 0x10, advance)
    return sprite, frames


def test_sprite_width_height_advance(h) -> None:
    def setup(h):
        sprite, _frames = _sprite(h, width=320, height=200, advance=17)
        return [sprite]

    h.check("Sprite_Width", setup=setup)
    h.check("Sprite_Height", setup=setup)
    h.check("Sprite_Advance", setup=setup)


@pytest.mark.parametrize("flags,fixed", [(0x0, 0), (0x10000, 1), (0x1FFFF, 1), (0xFFFF, 0)])
def test_sprite_is_fixed(h, flags: int, fixed: int) -> None:
    def setup(h):
        sprite, _frames = _sprite(h, flags=flags)
        return [sprite]

    h.check("Sprite_IsFixed", setup=setup)


@pytest.mark.parametrize("start,enabled", [(0, 0), (0, 1), (0x10000, 0), (0x10000, 1)])
def test_sprite_set_fixed(h, start: int, enabled: int) -> None:
    def setup(h):
        sprite, _frames = _sprite(h, flags=start)
        return [sprite, enabled]

    h.check("Sprite_SetFixed", setup=setup)


def test_sprite_free_empty(h) -> None:
    def setup(h):
        sprite, _frames = _sprite(h)
        return [sprite]

    h.check("Sprite_Free", setup=setup)


def test_viewport_get_current_camera(h) -> None:
    def setup(h):
        camera = h.alloc(0x20)
        viewport = h.alloc(0xC8)
        _u32(h, viewport + 0x50, camera)
        _u32(h, 0x00A5EC68, viewport)
        return []

    h.check("Viewport_GetCurrentCamera", setup=setup)
