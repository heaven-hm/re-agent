"""Focused Unicorn fixtures for render mode, scene, Dirlight, and render setters."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _seed_render_mode_state(h, *, current_index: int, stack_top: int, stack_slot: int, stack_value: int,
                            new_mode: int) -> None:
    stack = [0] * 10
    stack[stack_slot] = stack_value
    h.write(0x00942308, struct.pack("<10i", *stack))
    _u32(h, 0x00942304, stack_top)
    _u32(h, 0x00A94A64, current_index)
    h.write(0x00A94E80, bytes((0x31 + (i & 0x3F)) & 0xFF for i in range(0x208)))
    source = 0x00A950A0 + new_mode * 0x208
    h.write(source, bytes((0x71 + (i & 0x3F)) & 0xFF for i in range(0x208)))


@pytest.mark.parametrize("current_index,new_mode", [(2, 2), (2, 1)])
def test_render_mode_push(h, current_index: int, new_mode: int) -> None:
    def setup(h):
        _seed_render_mode_state(h, current_index=current_index, stack_top=8, stack_slot=7, stack_value=0x3333,
                                new_mode=new_mode)
        return [new_mode]

    h.check("RenderMode_Push", setup=setup)


@pytest.mark.parametrize("stack_value,current_index,copy", [(-1, 3, False), (2, 2, False), (1, 2, True)])
def test_render_mode_pop(h, stack_value: int, current_index: int, copy: bool) -> None:
    def setup(h):
        _seed_render_mode_state(h, current_index=current_index, stack_top=7, stack_slot=7, stack_value=stack_value,
                                new_mode=1)
        return []

    h.check("RenderMode_Pop", setup=setup)


@pytest.mark.parametrize("mode", [0, 1, 7])
def test_render_mode_delete(h, mode: int) -> None:
    def setup(h):
        entry = 0x00A950A0 + mode * 0x208
        data = bytearray((0x11 + i) & 0xFF for i in range(0x208))
        data[0x204] = 1
        h.write(entry, bytes(data))
        return [mode]

    h.check("RenderMode_Delete", setup=setup)


@pytest.mark.parametrize("method", [0, 5, 127])
def test_render_mode_delete_method(h, method: int) -> None:
    def setup(h):
        addr = 0x00A94A80 + method * 8
        h.write(addr, struct.pack("<IB3x", 0x00123456, 1))
        return [method]

    h.check("RenderMode_DeleteMethod", setup=setup)


@pytest.mark.parametrize("mode,method,callback", [(0, 0, 0x1000), (1, 3, 0x2000), (1, 127, 0x3000)])
def test_render_mode_set_method(h, mode: int, method: int, callback: int) -> None:
    def setup(h):
        entry = 0x00A950A0 + mode * 0x208
        h.write(entry, bytes((0x21 + i) & 0xFF for i in range(0x208)))
        return [mode, method, callback]

    h.check("RenderMode_SetMethod", setup=setup)


def test_scene_set_bounds(h) -> None:
    def setup(h):
        scene = h.alloc(0x50)
        h.write(scene, bytes([0x5A]) * 0x50)
        minimum = h.alloc(8)
        maximum = h.alloc(8)
        h.write(minimum, struct.pack("<2I", 0x41200000, 0x41400000))
        h.write(maximum, struct.pack("<2I", 0x41800000, 0x41A00000))
        _u32(h, 0x00684110, 5)
        return [scene, minimum, maximum]

    h.check("Scene_SetBounds", setup=setup)


def test_scene_init_list(h) -> None:
    def setup(h):
        h.write(0x00684100, bytes([0x5A]) * 12)
        return []

    h.check("Scene_InitList", setup=setup)


def test_dirlight_get_params(h) -> None:
    def setup(h):
        dirlight = h.alloc(0x64)
        out = h.alloc(8)
        _u32(h, 0x00A83D30, 0x00112233)
        return [dirlight, out]

    h.check("Dirlight_GetParams", setup=setup)


def test_dirlight_is_light_source(h) -> None:
    def setup(h):
        dirlight = h.alloc(0x64)
        out = h.alloc(8)
        h.write(out, bytes([0xAA]) * 8)
        return [dirlight, out]

    h.check("Dirlight_IsLightSource", setup=setup)


def test_dirlight_keyframe_create(h) -> None:
    def setup(h):
        keyframe = h.alloc(0x54)
        h.write(keyframe, bytes([0x5A]) * 0x54)
        return [keyframe]

    h.check("DirlightKeyframe_Create", setup=setup)


def test_dirlight_keyframe_delete(h) -> None:
    def setup(h):
        keyframe = h.alloc(0x54)
        dirlight = h.alloc(0x64)
        _u32(h, keyframe + 0x14, dirlight)
        _u32(h, dirlight + 0x5C, 0x12345678)
        return [keyframe]

    h.check("DirlightKeyframe_Delete", setup=setup)


def test_dirlight_keyframe_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x00A83D48, 0x00445566)
        return [task, out]

    h.check("DirlightKeyframe_GetParams", setup=setup)


def test_lod_settings_create(h) -> None:
    def setup(h):
        settings = h.alloc(0x40)
        h.write(settings, bytes([0x5A]) * 0x40)
        return [settings]

    h.check("LODSettings_Create", setup=setup)


def test_lod_settings_get_params(h) -> None:
    def setup(h):
        settings = h.alloc(0x40)
        out = h.alloc(8)
        _u32(h, 0x00A5EFC8, 0x00778899)
        return [settings, out]

    h.check("LODSettings_GetParams", setup=setup)


def test_texture_reset_color_params(h) -> None:
    def setup(h):
        params = h.alloc(0x20)
        h.write(params, bytes([0x5A]) * 0x20)
        return [params]

    h.check("Texture_ResetColorParams", setup=setup)


def test_polylist_set_unused_mode(h) -> None:
    def setup(h):
        poly = h.alloc(0xB8)
        h.write(poly, bytes([0x5A]) * 0xB8)
        return [poly, 7]

    h.check("PolyList_SetUnusedMode", setup=setup)


def test_screengrab_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x00A70C60, 0x00AABBCC)
        return [task, out]

    h.check("ScreenGrab_GetParams", setup=setup)


def test_render_mode_deselect(h) -> None:
    h.check("RenderMode_Deselect", mem={0x00A94A64: struct.pack("<i", 2)})


@pytest.mark.parametrize("a,b,expected", [(0, 0, 0), (1, 0, 1), (0, 1, 1)])
def test_screengrab_is_active(h, a: int, b: int, expected: int) -> None:
    h.check(
        "ScreenGrab_IsActive",
        mem={0x00A70C5A: bytes([a]), 0x00A70C5B: bytes([b])},
    )
