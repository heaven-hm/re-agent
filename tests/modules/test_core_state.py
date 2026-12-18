"""Focused Unicorn fixtures for seeded global core contexts."""
from __future__ import annotations

import struct


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_game_global_state(h) -> None:
    def setup(h):
        game = h.alloc(0x180)
        _u32(h, game + 0x20, 0x12345678)
        _u8(h, game + 0xE0, 1)
        _u32(h, 0x0057BABC, game)
        return []

    h.check("Game_GetWorld", setup=setup)
    h.check("Game_IsPaused", setup=setup)


def test_levelflow_and_level_global_state(h) -> None:
    def flow_setup(h):
        flow = h.alloc(0x130)
        _u8(h, flow + 0x60, 1)
        _u32(h, 0x00BC2360, flow)
        return []

    def level_setup(h):
        level = h.alloc(0x80)
        _u32(h, level + 0x28, 0x12345678)
        _u32(h, 0x00A758A4, level)
        return []

    h.check("LevelFlow_IsComplete", setup=flow_setup)
    h.check("Level_GetTick", setup=level_setup)
