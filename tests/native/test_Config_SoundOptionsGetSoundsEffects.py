"""Dedicated differential test for Config_SoundOptionsGetSoundsEffects (US retail VA 0x00404A90)..

Retail reads the sound-effects-enabled byte at +0xc of the sound options (Config_GetSoundOptions, 0x00404A70),
sign-extends it (`movsx`), converts it to a double with `fild`/`fstp` and copies the
24-byte ScriptValue (int, stack slot, double, type pointer 0x00567C74, stack slot) to the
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


INDEX = 0x00BC2384


INDEX = 0x00BC2384
SOUND_OPTIONS = 0x00BC25AC
STRIDE = 0x564


def _mem(byte: int):
    return {
        INDEX: struct.pack("<i", 0),
        SOUND_OPTIONS + 0xc: bytes([byte]),
        OUT: SENTINEL,
    }


def _values():
    return [(0, 0), (1, 1), (0x7F, 0x7F), (0x80, -0x80), (0xFF, -1)]


def test_Config_SoundOptionsGetSoundsEffects_writes_the_script_value(h) -> None:
    for byte, value in _values():
        h.check("Config_SoundOptionsGetSoundsEffects", [OUT], mem=_mem(byte), watch={OUT: 24})
        _assert_script_value(h, value)
