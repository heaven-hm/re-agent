"""Dedicated differential test for LevelFlow_LevelFailed (US retail VA 0x00488E50)..

Retail reads the level-flow pointer at 0x00BC2360, sign-extends the byte at +0x61
(`movsx`), converts it to a double (`fild`/`fstp`) and copies the 24-byte ScriptValue to the
out pointer."""
from __future__ import annotations

import struct

OUT = 0x00B10000
TYPE_POINTER = 0x00567C74
SENTINEL = bytes([0xA5]) * 24


def _assert_script_value(h, value: int) -> None:
    stored = struct.unpack("<6I", h.emu.read(OUT, 24))
    assert stored[0] == value & 0xFFFFFFFF, f"value={value}: dword0={stored[0]:#x}"
    assert stored[1] == 0 and stored[5] == 0, "the two stack-slot dwords must stay zero"
    assert stored[2:4] == struct.unpack("<2I", struct.pack("<d", float(value))), (
        f"value={value}: double bits {stored[2]:#x} {stored[3]:#x}"
    )
    assert stored[4] == TYPE_POINTER, f"type pointer {stored[4]:#x}"


FLOW_POINTER = 0x00BC2360
FLOW = 0x00B20000


def test_LevelFlow_LevelFailed_writes_the_script_value(h) -> None:
    for byte, value in ((0, 0), (1, 1), (0x7F, 0x7F), (0x80, -0x80), (0xFF, -1)):
        h.check(
            "LevelFlow_LevelFailed",
            [OUT],
            mem={
                FLOW_POINTER: struct.pack("<I", FLOW),
                FLOW + 0x61: bytes([byte]),
                OUT: SENTINEL,
            },
            watch={OUT: 24},
        )
        _assert_script_value(h, value)
