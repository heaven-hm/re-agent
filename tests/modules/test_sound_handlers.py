"""Focused Unicorn fixtures for sound container, def, manager, and hash handlers."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_conditional_container_create(h) -> None:
    def setup(h):
        container = h.alloc(0x114)
        h.write(container, bytes([0x5A]) * 0x114)
        return [container]

    h.check("ConditionalContainer_Create", setup=setup)


def test_conditional_container_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x005C8A7C, 0x00112233)
        return [task, out]

    h.check("ConditionalContainer_GetParams", setup=setup)


def test_environment_sound_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x0057BDA8, 0x00445566)
        return [task, out]

    h.check("EnvironmentSound_GetParams", setup=setup)


def test_environment_sound_set_listener(h) -> None:
    def setup(h):
        listener = h.alloc(0x40)
        _u32(h, 0x0057BDAC, 0xDEADBEEF)
        return [listener]

    h.check("EnvironmentSound_SetListener", setup=setup)


@pytest.mark.parametrize("on", [b"\0", b"1\0"])
def test_sound_def_set_global(h, on: bytes) -> None:
    def setup(h):
        sound_def = h.alloc(0xC0)
        h.write(sound_def, bytes([0x5A]) * 0xC0)
        _u32(h, sound_def + 0x2C, 7)
        enabled = h.alloc(0x10)
        h.write(enabled, on + bytes(0x10 - len(on)))
        return [sound_def, enabled]

    h.check("SoundDef_SetGlobal", setup=setup)


def test_sound_def_set_pos(h) -> None:
    def setup(h):
        sound_def = h.alloc(0xC0)
        h.write(sound_def, bytes([0x5A]) * 0xC0)
        pos = h.alloc(24)
        h.write(pos, struct.pack("<6I", 0x3FF00000, 0, 0x40000000, 0, 0x40400000, 0))
        return [sound_def, pos]

    h.check("SoundDef_SetPos", setup=setup)


def test_sound_manager_create(h) -> None:
    def setup(h):
        manager = h.alloc(0x44)
        h.write(manager, bytes([0x5A]) * 0x44)
        return [manager]

    h.check("SoundManager_Create", setup=setup)


def test_sound_manager_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x00A83780, 0x00778899)
        return [task, out]

    h.check("SoundManager_GetParams", setup=setup)


def test_sound_params_init_basic(h) -> None:
    def setup(h):
        params = h.alloc(0x58)
        h.write(params, bytes([0x5A]) * 0x58)
        return [params]

    h.check("SoundParams_InitBasic", setup=setup)


@pytest.mark.parametrize("text", [b"abc", b"AbC123", b"", b"zZ`{", b"hello_world!"])
def test_sound_hash_name(h, text: bytes) -> None:
    def setup(h):
        payload = text + b"\0"
        buf = h.alloc(0x20)
        h.write(buf, payload + bytes(0x20 - len(payload)))
        return [buf]

    h.check("Sound_HashName", setup=setup)


def test_sound_get_tasks(h) -> None:
    def setup(h):
        _u32(h, 0x00A5E60C, 0x02001234)
        return []

    h.check("Sound_GetTasks", setup=setup)
