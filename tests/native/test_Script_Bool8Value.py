"""Dedicated differential test for Script_Bool8Value (US retail VA 0x004B7F00)..

Retail sign-extends the byte at the pointer argument (`movsx eax, byte ptr [eax]`), converts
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


BYTES = ((0, 0), (1, 1), (0x7F, 0x7F), (0x80, -0x80), (0xFF, -1))


def test_Script_Bool8Value_writes_the_script_value(h) -> None:
    for byte, value in BYTES:
        h.check(
            "Script_Bool8Value",
            [OUT, SOURCE],
            mem={SOURCE: bytes([byte]), OUT: SENTINEL},
            watch={OUT: 24},
        )
        _assert_script_value(h, value)
