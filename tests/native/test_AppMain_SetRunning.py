"""Dedicated differential test for AppMain_SetRunning (US retail VA 0x0048F480).

Retail reads the argument as a byte (`mov al, byte [esp+4]`) and stores it in the
byte at 0x005C8DE8. The recovered body matches; the narrow read of the stack slot
is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

GLOBAL = 0x005C8DE8


def test_AppMain_SetRunning_stores_the_byte(h) -> None:
    for running in (1, 0, 0xFF):
        h.check("AppMain_SetRunning", [running], mem={GLOBAL: b"\x00"}, watch={GLOBAL: 1})
        assert h.emu.read(GLOBAL, 1) == bytes([running]), f"running byte must be {running:#04x}"
