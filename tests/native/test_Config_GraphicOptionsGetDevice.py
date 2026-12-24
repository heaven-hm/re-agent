"""Dedicated differential test for Config_GraphicOptionsGetDevice (US retail VA 0x00404710).

Retail walks the device table at 0x00567C98 (stride 0x404, count at 0x00567C90) comparing
each listed name with the configured device name at +0x13 of Config_GetGraphicOptions().
The matching index is converted to a double (`fild`/`fstp`) and copied into the 24-byte
ScriptValue; a miss leaves value 0. The fixture seeds the table and the configured name
for a match at index 0, a match at a non-zero index, and a miss.
"""
from __future__ import annotations

import struct

OUT = 0x00B10000
TYPE_POINTER = 0x00567C74
SENTINEL = bytes([0xA5]) * 24
COUNT = 0x00567C90
DEVICES = 0x00567C98
DEVICE_STRIDE = 0x404
INDEX = 0x00BC2384
GRAPHIC_OPTIONS = 0x00BC2394
STRIDE = 0x564
DEVICE_NAME_OFFSET = 0x13


def _assert_script_value(h, value: int) -> None:
    stored = struct.unpack("<6I", h.emu.read(OUT, 24))
    assert stored[0] == value & 0xFFFFFFFF, f"value={value}: dword0={stored[0]:#x}"
    assert stored[1] == 0 and stored[5] == 0, "the two stack-slot dwords must stay zero"
    assert stored[2:4] == struct.unpack("<2I", struct.pack("<d", float(value))), (
        f"value={value}: double bits {stored[2]:#x} {stored[3]:#x}"
    )
    assert stored[4] == TYPE_POINTER, f"type pointer {stored[4]:#x}"


def _mem(names, configured: bytes, index: int = 0):
    mem = {
        COUNT: struct.pack("<i", len(names)),
        INDEX: struct.pack("<i", index),
        GRAPHIC_OPTIONS + index * STRIDE + DEVICE_NAME_OFFSET: configured + b"\0",
        OUT: SENTINEL,
    }
    for i, name in enumerate(names):
        mem[DEVICES + i * DEVICE_STRIDE] = name + b"\0"
    return mem


def test_Config_GraphicOptionsGetDevice_writes_the_script_value(h) -> None:
    names = (b"Display A", b"Display B", b"Display C")
    for configured, value, index in (
        (b"Display A", 0, 0),
        (b"Display B", 1, 0),
        (b"Display C", 2, 1),
        (b"Display Z", 0, 0),
        (b"", 0, 0),
    ):
        h.check(
            "Config_GraphicOptionsGetDevice",
            [OUT],
            mem=_mem(names, configured, index),
            watch={OUT: 24},
        )
        _assert_script_value(h, value)


def test_Config_GraphicOptionsGetDevice_returns_zero_when_no_device_is_listed(h) -> None:
    h.check("Config_GraphicOptionsGetDevice", [OUT], mem=_mem((), b"Display A"), watch={OUT: 24})
    _assert_script_value(h, 0)
