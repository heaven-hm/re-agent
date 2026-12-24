"""Dedicated differential test for Config_GetNumberOfPlayerProfiles (US retail VA 0x004054F0)..

Retail reads the profile count at 0x00BC2380, converts it to a double (`fild`/`fstp`) and
copies the 24-byte ScriptValue (int, stack slot, double, type pointer 0x00567C74, stack slot)
to the out pointer."""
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


COUNT = 0x00BC2380
VALUES = (0, 5, -1, 0x7FFFFFFF, -0x80000000)


def test_Config_GetNumberOfPlayerProfiles_writes_the_script_value(h) -> None:
    for value in VALUES:
        h.check(
            "Config_GetNumberOfPlayerProfiles",
            [OUT],
            mem={COUNT: struct.pack("<i", value), OUT: SENTINEL},
            watch={OUT: 24},
        )
        _assert_script_value(h, value)
