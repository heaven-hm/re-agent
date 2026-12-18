"""Focused Unicorn fixtures for Switch guest-layout state handlers."""
from __future__ import annotations

import struct

import pytest


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _switch(h):
    switch = h.alloc(0x228)
    flow = h.alloc(0x80)
    return switch, flow


@pytest.mark.parametrize("pressed", [0, 1])
def test_switch_press(h, pressed: int) -> None:
    def setup(h):
        switch, flow = _switch(h)
        _u8(h, switch + 0x1C4, pressed)
        _u32(h, flow + 0x68, 0x12345678)
        _u32(h, 0x00BC2360, flow)
        return [switch]

    h.check("Switch_Press", setup=setup)


@pytest.mark.parametrize("destroyable,expected", [(0, 0), (1, 1)])
def test_switch_destroy(h, destroyable: int, expected: int) -> None:
    def setup(h):
        switch, _flow = _switch(h)
        _u8(h, switch + 0x220, destroyable)
        return [switch]

    h.check("Switch_Destroy", setup=setup)


def test_switch_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x0057C1B4, 0x00420042)
        return [task, out]

    h.check("Switch_GetParams", setup=setup)
