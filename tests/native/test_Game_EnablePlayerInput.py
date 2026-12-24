"""Dedicated differential test for Game_EnablePlayerInput (retail VA 0x00415830).

Retail walks the four player slots through Game_GetPlayer and calls
Human_UnlockInput on each non-null player, then copies the six-word ScriptValue
frame (word 0 = 1, word 3 = 0x3FF00000, word 4 = 0x00567C74) to out. The empty
table case proves the skip path, and the seeded case exercises the unlock loop
on real human buffers so the callee's writes are compared against retail too.
"""

from __future__ import annotations

import struct

PLAYER_TABLE_ADDR = 0x0057BABC
HUMAN_SIZE = 0x260


def _seed_table(harness, table, humans):
    """Game_GetPlayer follows a slot pointer to a word holding the human handle."""
    harness.write(table + 0xC0, bytes(0x40))
    for index, human in humans.items():
        holder = table + 0x40 + index * 8
        harness.write(holder, struct.pack("<I", human))
        harness.write(table + 0xC0 + index * 4, struct.pack("<I", holder))


def test_Game_EnablePlayerInput_empty_table(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        holder["table"] = harness.alloc(0x200)
        harness.write(holder["table"], bytes(0x200))
        harness.write(PLAYER_TABLE_ADDR, struct.pack("<I", holder["table"]))
        return (holder["out"],)

    h.check("Game_EnablePlayerInput", setup=setup)
    assert struct.unpack("<6I", h.emu.read(holder["out"], 0x18)) == (
        1, 0, 0, 0x3FF00000, 0x00567C74, 0
    )


def test_Game_EnablePlayerInput_unlocks_seated_players(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        holder["table"] = harness.alloc(0x200)
        holder["human_one"] = harness.alloc(bytes([0xA5]) * HUMAN_SIZE)
        holder["human_three"] = harness.alloc(bytes([0xA5]) * HUMAN_SIZE)
        _seed_table(harness, holder["table"], {1: holder["human_one"], 3: holder["human_three"]})
        harness.write(PLAYER_TABLE_ADDR, struct.pack("<I", holder["table"]))
        return (holder["out"],)

    h.check("Game_EnablePlayerInput", setup=setup)
    for key in ("human_one", "human_three"):
        body = h.emu.read(holder[key], HUMAN_SIZE)
        assert body[0x250] == 0
