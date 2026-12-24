"""Dedicated differential test for AIFunction_GetScriptIntegerValue (US retail VA 0x0044E740)..

Retail reads the first script argument through `Script_GetArgInt` (0x004B8A20), looks the
argument up in the table whose base sits at 0x005BDA58 (element `base + 0x3AD4 + arg * 4`),
converts the dword to a double (`fild`/`fstp`) and copies the 24-byte ScriptValue to the
out pointer. The fixture drives both index 0 and non-zero indices."""
from __future__ import annotations

import struct

from tests.param_fixtures import ARGS, int_fixture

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


def _mem(arguments):
    mem = int_fixture(arguments, 0)
    mem[OUT] = SENTINEL
    return mem


TABLE_POINTER = 0x005BDA58
TABLE = 0x00B30000
ELEMENTS = 0x3AD4


def test_AIFunction_GetScriptIntegerValue_writes_the_script_value(h) -> None:
    for index in (0, 1, 3):
        value = -1234567 if index == 1 else 0x10203040 + index
        mem = _mem([index])
        mem[TABLE_POINTER] = struct.pack("<I", TABLE)
        mem[TABLE + ELEMENTS + index * 4] = struct.pack("<i", value)
        h.check("AIFunction_GetScriptIntegerValue", [OUT, 0, ARGS], mem=mem, watch={OUT: 24})
        _assert_script_value(h, value)
