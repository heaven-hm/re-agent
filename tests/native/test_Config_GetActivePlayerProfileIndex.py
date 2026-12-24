"""Dedicated differential test for Config_GetActivePlayerProfileIndex (US retail VA 0x00405010).

Retail builds a 24-byte ScriptValue at its stack: dword 0 is the active profile index
from 0x00BC2384, dword 1 is left as the caller's stack held it, dwords 2-3 are the
integer-to-double conversion (`fild dword [0xBC2384]` / `fstp qword [esp+0x10]`), dword 4
is the ScriptValue type pointer 0x00567C74 and dword 5 is likewise left alone; the six
dwords are copied to the out pointer with `rep movsd` and retail returns that pointer.

The fixture seeds the out buffer with 0xA5 sentinels and five values (0, 5, -1, the two
int32 extremes) so the integer part, the exact double bit patterns and both zeroed
dwords are all observable; the watch covers the whole 24-byte struct.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0x00BC2384
OUT = 0x00B10000
TYPE_POINTER = 0x00567C74
SENTINEL = bytes([0xA5]) * 24
VALUES = (0, 5, -1, 123456789, 0x7FFFFFFF, -0x80000000)


def test_Config_GetActivePlayerProfileIndex_writes_the_script_value(h) -> None:
    for value in VALUES:
        h.check(
            "Config_GetActivePlayerProfileIndex",
            [OUT],
            mem={
                INDEX_GLOBAL: struct.pack("<i", value),
                OUT: SENTINEL,
            },
            watch={OUT: 24},
        )
        stored = struct.unpack("<6I", h.emu.read(OUT, 24))
        assert stored[0] == value & 0xFFFFFFFF, f"value={value}: dword0={stored[0]:#x}"
        assert stored[1] == 0 and stored[5] == 0
        assert stored[2:4] == struct.unpack("<2I", struct.pack("<d", float(value))), (
            f"value={value}: double bits {stored[2]:#x} {stored[3]:#x}"
        )
        assert stored[4] == TYPE_POINTER, f"type pointer {stored[4]:#x}"
