"""Focused Unicorn fixtures for seeded world handler and sound-source natives."""
from __future__ import annotations

import struct

import pytest


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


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


@pytest.mark.parametrize("close_flag", [0, 1, 2])
def test_cabinet_use(h, close_flag: int) -> None:
    def setup(h):
        cabinet = h.alloc(0x138)
        use_arg = h.alloc(0x28)
        flow = h.alloc(0x80)
        _u8(h, cabinet + 0x11C, 0)
        _u8(h, cabinet + 0x11D, 0)
        _u8(h, cabinet + 0x11E, 99)
        _u8(h, cabinet + 0x11F, 0)
        _u32(h, cabinet + 0x124, 0x1111)
        _u8(h, cabinet + 0x130, 0)
        _u32(h, use_arg + 0x24, close_flag)
        _u32(h, flow + 0x68, 0x12345678)
        _u32(h, 0x00BC2360, flow)
        return [cabinet, use_arg]

    h.check("Cabinet_Use", setup=setup)


@pytest.mark.parametrize("flag", [0, 1, 0x80])
def test_door_ai_graph_handler(h, flag: int) -> None:
    def setup(h):
        task = h.alloc(0x20)
        message = h.alloc(0x10)
        h.write(message, bytes([0x5A]) + bytes(7) + bytes([flag]) + bytes(7))
        return [task, message]

    h.check("Door_AIGraphHandler", setup=setup)


def test_stationary_gun_release(h) -> None:
    def setup(h):
        gun = h.alloc(0x220)
        human = h.alloc(0xCF8)
        view = h.alloc(0x328)
        _u32(h, gun + 0x208, human)
        _u8(h, gun + 0x21C, 1)
        _u32(h, human + 0x4EC, view)
        h.write(view, bytes([0xFF]) * 0x328)
        return [gun]

    h.check("StationaryGun_Release", setup=setup)
