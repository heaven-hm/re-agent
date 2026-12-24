"""Dedicated differential test for BreakScript (retail VA 0x004B8C10).

Retail sets the break flag at 0x00A965A4 to 1 and copies the six-word
ScriptValue frame (word 0 = 0, words 2..4 = 0, 0, 0x00567C74) to the caller's
out pointer; words 1 and 5 keep the guest stack's zeros. The flag is seeded both
clear and set so the store is observed on either prior value.
"""

from __future__ import annotations

import struct

BREAK_FLAG_ADDR = 0x00A965A4


def test_BreakScript(h) -> None:
    for flag_before in (0, 1):
        holder: dict[str, int] = {}

        def setup(harness):
            holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
            return (holder["out"],)

        h.check(
            "BreakScript",
            setup=setup,
            mem={BREAK_FLAG_ADDR: struct.pack("<I", flag_before)},
            watch={BREAK_FLAG_ADDR: 4},
        )
        words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
        assert words == (0, 0, 0, 0, 0x00567C74, 0), words
        assert h.emu.read(BREAK_FLAG_ADDR, 4) == struct.pack("<I", 1)
