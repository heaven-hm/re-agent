"""Focused differential tests for Human handler/accessor natives."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


@pytest.mark.parametrize("is_player", [True, False])
def test_human_is_player_uses_game_player_table(h, is_player: bool) -> None:
    def setup(h):
        human = h.alloc(0xCF8)
        other = h.alloc(0x20)
        game = h.alloc(0x200)
        player_ref = h.alloc(0x8)

        _u32(h, 0x0057BABC, game)
        _u32(h, game + 0xC0, player_ref)
        _u32(h, player_ref, human if is_player else other)
        return [human]

    h.check("Human_IsPlayer", setup=setup)
