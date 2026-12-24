"""Dedicated differential test for Config_GraphicOptionsNumPerfLevels (retail VA 0x00405620).

Retail writes one six-word ScriptValue frame: word 0 is the performance-level
count 7, word 3 is 0x401C0000 (7.0 as the real payload), word 4 is the
descriptor address 0x00567C74, and the two unwritten words keep the guest
stack's zeros. The copy to the caller's out pointer is what the test pins.
"""

from __future__ import annotations

import struct


def test_Config_GraphicOptionsNumPerfLevels(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        return (holder["out"],)

    h.check("Config_GraphicOptionsNumPerfLevels", setup=setup)
    words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
    assert words == (7, 0, 0, 0x401C0000, 0x00567C74, 0), words
