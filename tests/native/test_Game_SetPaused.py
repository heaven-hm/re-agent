"""Dedicated differential test for Game_SetPaused (US retail VA 0x00416D60).

Retail reads the argument as a byte (`mov al, byte [esp+4]`) and stores it at
`[state + 0xE0]`, where `state` is the object pointer held in 0x0057BABC. The
recovered body matches; the narrow read of the stack slot is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

STATE_PTR = 0x0057BABC
STATE = 0x00B00000
PAUSED_OFFSET = 0xE0


def test_Game_SetPaused_stores_the_byte(h) -> None:
    for enabled in (1, 0, 0xFF):
        mem = {STATE_PTR: struct.pack("<I", STATE), STATE + PAUSED_OFFSET: b"\x00"}
        h.check("Game_SetPaused", [enabled], mem=mem, watch={STATE: 0x100})
        assert h.emu.read(STATE + PAUSED_OFFSET, 1) == bytes([enabled]), (
            f"paused byte must be {enabled:#04x}"
        )
