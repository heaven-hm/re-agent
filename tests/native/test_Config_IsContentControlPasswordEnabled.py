"""Dedicated differential test for Config_IsContentControlPasswordEnabled (US retail VA 0x00403D90)..

Retail measures the content-control password string at 0x00BC79C8 with `repne scasb`, converts
the length to a double (`fild qword`/`fstp`) and copies the 24-byte ScriptValue to the out
pointer."""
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


PASSWORD = 0x00BC79C8
STRINGS = (b"", b"a", b"secret", b"0123456789")


def test_Config_IsContentControlPasswordEnabled_writes_the_script_value(h) -> None:
    for text in STRINGS:
        h.check(
            "Config_IsContentControlPasswordEnabled",
            [OUT],
            mem={PASSWORD: text + b"\0", OUT: SENTINEL},
            watch={OUT: 24},
        )
        _assert_script_value(h, len(text))
