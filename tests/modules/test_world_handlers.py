"""Focused Unicorn fixtures for seeded world handler and sound-source natives."""
from __future__ import annotations

import struct


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _params_case(h, global_addr: int, value: int):
    task = h.alloc(0x20)
    out = h.alloc(8)
    _u32(h, global_addr, value)
    return [task, out]


def test_elevator_get_params(h) -> None:
    def setup(h):
        return _params_case(h, 0x0057C0E0, 0x00110011)

    h.check("Elevator_GetParams", setup=setup)


def test_elevator_floor_indicator_get_params(h) -> None:
    def setup(h):
        return _params_case(h, 0x0057BF88, 0x00220022)

    h.check("ElevatorFloorIndicator_GetParams", setup=setup)


def test_fence_get_params(h) -> None:
    def setup(h):
        return _params_case(h, 0x0057C150, 0x00330033)

    h.check("Fence_GetParams", setup=setup)


def test_siren_get_params_handler(h) -> None:
    def setup(h):
        return _params_case(h, 0x0057C21C, 0x00440044)

    h.check("Siren_GetParamsHandler", setup=setup)


def test_siren_get_sound_source(h) -> None:
    def setup(h):
        siren = h.alloc(0x2D8)
        out = h.alloc(12)
        return [siren, out]

    h.check("Siren_GetSoundSource", setup=setup)
