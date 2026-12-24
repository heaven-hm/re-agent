"""Dedicated differential test for StatusScreen_GetActionSprites (US retail VA 0x004871B0).

Retail returns the guest address of the action-sprite table at 0x005C8A4C
(`mov eax, 0x5C8A4C; ret`); the body returns the same global's address. The
function reads no state and writes nothing, so the fixture seeds the first
entry of the table with a recognisable value only to make the golden vector
pin a non-empty input, and then compares eax and the watched table with the
oracle.
"""
from __future__ import annotations

import struct

TABLE = 0x005C8A4C


def test_StatusScreen_GetActionSprites_returns_the_table_address(h) -> None:
    mem = {TABLE: struct.pack("<I", 0x11223344)}
    result = h.check("StatusScreen_GetActionSprites", mem=mem, watch={TABLE: 4})
    assert result.eax == TABLE, f"eax must be the table address {TABLE:#x}, got {result.eax:#x}"
    assert h.emu.read(TABLE, 4) == struct.pack("<I", 0x11223344), "the table must be left untouched"
