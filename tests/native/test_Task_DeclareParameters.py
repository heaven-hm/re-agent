"""Dedicated differential test for Task_DeclareParameters (retail VA 0x004F0740).

Retail writes a six-word ScriptValue frame with word 0 = 0, words 2 and 3 = 0
and word 4 = 0x00567C74, then copies all six words to the caller's out pointer.
The unwritten words 1 and 5 keep the guest stack's zeros.
"""

from __future__ import annotations

import struct


def test_Task_DeclareParameters(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        return (holder["out"],)

    h.check("Task_DeclareParameters", setup=setup)
    words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
    assert words == (0, 0, 0, 0, 0x00567C74, 0), words
