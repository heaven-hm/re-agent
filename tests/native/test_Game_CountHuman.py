"""Dedicated differential test for Game_CountHuman (US retail VA 0x00416FC0).

Exactly one src function under test: ``Game_CountHuman`` (src/core/Game_CountHuman.c).
Retail loads the human counter at ``[game_context + 0xE4]`` into eax (0x00416FC6), stores the
incremented value, and returns the value it loaded -- the count *before* the increment. The
cases seed boundary counts and compare eax, the stored counter and the global pointer.
"""
from __future__ import annotations

import struct

GAME_CONTEXT_GLOBAL = 0x0057BABC
HUMAN_COUNT_OFFSET = 0xE4


def test_Game_CountHuman(h) -> None:
    context = h.alloc(bytes(0x100))
    for count in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        res = h.check(
            "Game_CountHuman",
            mem={
                GAME_CONTEXT_GLOBAL: struct.pack("<I", context),
                context + HUMAN_COUNT_OFFSET: struct.pack("<I", count),
            },
            watch={context + HUMAN_COUNT_OFFSET: 4},
        )
        assert res.eax == count, f"count={count:#x}: eax={res.eax:#x}"
        stored = struct.unpack("<I", h.emu.read(context + HUMAN_COUNT_OFFSET, 4))[0]
        assert stored == (count + 1) & 0xFFFFFFFF, (
            f"count={count:#x}: stored={stored:#x}"
        )
