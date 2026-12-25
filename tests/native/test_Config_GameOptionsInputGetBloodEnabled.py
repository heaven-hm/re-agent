"""Dedicated differential test for Config_GameOptionsInputGetBloodEnabled (US retail VA 0x00404340)..

Retail reads a flag byte, sign-extends it (`movsx`), converts it to a double with
`fild`/`fstp` and copies the 24-byte ScriptValue (int, stack slot, double, type pointer
0x00567C74, stack slot) to the out pointer with `rep movsd`. The fixture seeds a
non-zero profile index as well as index 0."""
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


INDEX = 0x00BC2384
OPTIONS = 0x00BC2388
STRIDE = 0x564


def _mem(index: int, byte: int):
    return {
        INDEX: struct.pack("<i", index),
        OPTIONS + index * STRIDE + 0x8: bytes([byte]),
        OUT: SENTINEL,
    }


def test_Config_GameOptionsInputGetBloodEnabled_writes_the_script_value(h) -> None:
    for index in (0, 1):
        for byte, value in ((0, 0), (1, 1), (0x7F, 0x7F), (0x80, -0x80), (0xFF, -1)):
            h.check("Config_GameOptionsInputGetBloodEnabled", [OUT], mem=_mem(index, byte), watch={OUT: 24})
            _assert_script_value(h, value)
