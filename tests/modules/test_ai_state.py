"""Focused Unicorn fixtures for HumanAI target/claim and stationary-gun visibility."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


@pytest.mark.parametrize("target", [0, 0x00500000])
def test_ai_has_target(h, target: int) -> None:
    def setup(h):
        ai = h.alloc(0x3B00)
        _u32(h, ai + 0x3AA8, target)
        return [ai]

    h.check("AI_HasTarget", setup=setup)


def test_ai_activate_end(h) -> None:
    def setup(h):
        ai = h.alloc(0x3B00)
        _u32(h, ai + 0x3AA8, 0x00500000)
        _u32(h, ai + 0x3AB0, 0)
        _u32(h, ai + 0x3AB4, 0)
        return [ai]

    h.check("AIActivate_End", setup=setup)


@pytest.mark.parametrize("mode", ["none", "a_gun", "a_parent", "b_gun", "b_parent", "a_owner"])
def test_ai_stationary_gun_can_see(h, mode: str) -> None:
    def setup(h):
        gun = h.alloc(0x140)
        parent = 0x00110000
        owner = 0x00220000
        _u32(h, gun + 0x14, parent)
        _u32(h, gun + 0x130, owner)
        a, b = 0x00330000, 0x00440000
        if mode == "a_gun":
            a = gun
        elif mode == "a_parent":
            a = parent
        elif mode == "b_gun":
            b = gun
        elif mode == "b_parent":
            b = parent
        elif mode == "a_owner":
            a = owner
        query = h.alloc(0x10)
        h.write(query, struct.pack("<B7xII", 0xFF, a, b))
        return [gun, query]

    h.check("AIStationaryGun_CanSee", setup=setup)
