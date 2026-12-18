"""Focused Unicorn fixtures for CameraBase, Camera_Init, and listener state."""
from __future__ import annotations

import struct


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_camera_base_create(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        _u32(h, 0x00A758B8, 0xDEADBEEF)
        return [task]

    h.check("CameraBase_Create", setup=setup)


def test_camera_init(h) -> None:
    def setup(h):
        camera = h.alloc(0x60)
        h.write(camera, bytes([0x5A]) * 0x60)
        return [camera]

    h.check("Camera_Init", setup=setup)


def test_camera_get_listeners(h) -> None:
    def setup(h):
        _u32(h, 0x00A54690, 0x02001234)
        return []

    h.check("Camera_GetListeners", setup=setup)
