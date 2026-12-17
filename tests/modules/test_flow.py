"""Focused Unicorn fixtures for global Flow context accessors."""
from __future__ import annotations

import struct


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _flow(h):
    flow = h.alloc(0x40)
    screen = h.alloc(0x20)
    _u32(h, flow + 0x20, screen)
    _u32(h, 0x00567C8C, flow)
    return flow, screen


def test_flow_getters(h) -> None:
    def setup(h):
        _flow(h)
        return []

    h.check("Flow_GetFps", setup=setup)
    h.check("Flow_GetRenders", setup=setup)
    h.check("Flow_GetScreen", setup=setup)


def test_flow_set_request(h) -> None:
    def setup(h):
        _flow(h)
        return [7]

    h.check("Flow_SetRequest", setup=setup)
