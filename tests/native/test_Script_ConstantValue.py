"""Dedicated differential test for Script_ConstantValue (US retail VA 0x004B8830)..

Retail converts the integer argument to a double (`fild dword` / `fstp qword`) and copies the
24-byte ScriptValue to the out pointer."""
from __future__ import annotations

import struct

OUT = 0x00B10000
SOURCE = 0x00B10100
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


VALUES = (0, 5, -1, 123456789, 0x7FFFFFFF, -0x80000000)


def test_Script_ConstantValue_writes_the_script_value(h) -> None:
    for value in VALUES:
        h.check(
            "Script_ConstantValue",
            [OUT, value & 0xFFFFFFFF],
            mem={OUT: SENTINEL},
            watch={OUT: 24},
        )
        _assert_script_value(h, value)
