"""Dedicated differential test for Script_Int16Value (US retail VA 0x004B7F60)..

Retail sign-extends the word at the pointer argument (`movsx eax, word ptr [eax]`), converts
it to a double (`fild dword` / `fstp qword`) and copies the 24-byte ScriptValue to the out
pointer."""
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


WORDS = ((0, 0), (1, 1), (0x7FFF, 0x7FFF), (0x8000, -0x8000), (0xFFFF, -1))


def test_Script_Int16Value_writes_the_script_value(h) -> None:
    for word, value in WORDS:
        h.check(
            "Script_Int16Value",
            [OUT, SOURCE],
            mem={SOURCE: struct.pack("<H", word), OUT: SENTINEL},
            watch={OUT: 24},
        )
        _assert_script_value(h, value)
