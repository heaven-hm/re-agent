"""Focused Unicorn fixtures for Display callback registration and setters."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


@pytest.mark.parametrize("free_slot", [0, 3, 31])
def test_display_add_callback(h, free_slot: int) -> None:
    def setup(h):
        entries = []
        for i in range(32):
            entries.append(0x2000 + i)
            entries.append(0 if i == free_slot else 0x1000 + i)
        h.write(0x00C28A40, struct.pack("<64I", *entries))
        list_slot = h.alloc(4)
        _u32(h, list_slot, 0x00BC0000)
        return [0x12345678, list_slot]

    h.check("Display_AddCallback", setup=setup)


def test_display_clear_callbacks(h) -> None:
    def setup(h):
        entries = []
        for i in range(32):
            entries.extend([0x2000 + i, 0x1000 + i])
        h.write(0x00C28A40, struct.pack("<64I", *entries))
        _u32(h, 0x00BCADEC, 0x11111111)
        _u32(h, 0x00BCAE00, 0x22222222)
        _u32(h, 0x00BCADFC, 0x33333333)
        return []

    h.check("Display_ClearCallbacks", setup=setup)


def test_display_add_frame_callback(h) -> None:
    def setup(h):
        h.write(0x00C28A40, bytes(32 * 8))
        _u32(h, 0x00BCAE00, 0x00110000)
        return [0x00123456]

    h.check("Display_AddFrameCallback", setup=setup)


def test_display_add_set_mode_callback(h) -> None:
    def setup(h):
        h.write(0x00C28A40, bytes(32 * 8))
        _u32(h, 0x00BCADEC, 0x00110000)
        return [0x00123456]

    h.check("Display_AddSetModeCallback", setup=setup)


@pytest.mark.parametrize(
    "case,target",
    [("head", 0x1001), ("middle", 0x1002), ("tail", 0x1003), ("missing", 0x9999)],
)
@pytest.mark.parametrize(
    "name,head_addr",
    [("Display_RemoveFrameCallback", 0x00BCAE00), ("Display_RemoveSetModeCallback", 0x00BCADEC)],
)
def test_display_remove_callback(h, case: str, target: int, name: str, head_addr: int) -> None:
    def setup(h):
        e1 = h.alloc(8)
        e2 = h.alloc(8)
        e3 = h.alloc(8)
        _u32(h, e1, e2)
        _u32(h, e1 + 4, 0x1001)
        _u32(h, e2, e3)
        _u32(h, e2 + 4, 0x1002)
        _u32(h, e3, 0)
        _u32(h, e3 + 4, 0x1003)
        _u32(h, head_addr, e1)
        return [target]

    h.check(name, setup=setup)


def test_display_set_clear_color(h) -> None:
    def setup(h):
        _u32(h, 0x00BCADF0, 0xDEADBEEF)
        _u32(h, 0x00BCADF4, 0xDEADBEEF)
        _u32(h, 0x00BCADF8, 0xDEADBEEF)
        return [0x12345678, 0x9ABCDEF0, 0x0F1E2D3C]

    h.check("Display_SetClearColor", setup=setup)


def test_display_set_preferred_device(h) -> None:
    def setup(h):
        description = h.alloc(16)
        device = h.alloc(16)
        h.write(description, b"desc\0")
        h.write(device, b"dev\0")
        _u32(h, 0x005C9F9C, 0)
        _u32(h, 0x005C9FA0, 0)
        return [description, device]

    h.check("Display_SetPreferredDevice", setup=setup)
