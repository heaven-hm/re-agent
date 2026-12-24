"""Dedicated differential test for Keyboard_SetBlocked (US retail VA 0x00490350).

Retail reads the argument as a byte (`mov al, byte [esp+4]`) and stores it in the
byte at 0x00C28C60. The recovered body matches; the narrow read of the stack slot
is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

GLOBAL = 0x00C28C60


def test_Keyboard_SetBlocked_stores_the_byte(h) -> None:
    for blocked in (1, 0, 0xFF):
        h.check("Keyboard_SetBlocked", [blocked], mem={GLOBAL: b"\x00"}, watch={GLOBAL: 1})
        assert h.emu.read(GLOBAL, 1) == bytes([blocked]), f"blocked byte must be {blocked:#04x}"
