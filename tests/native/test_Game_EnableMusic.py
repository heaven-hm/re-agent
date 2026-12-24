"""Dedicated differential test for Game_EnableMusic (retail VA 0x00415A10).

Retail stores the six-word ScriptValue frame on the guest stack (word 0 = 1,
words 2..4 = 0, 0x3FF00000, 0x00567C74), copies it to the caller's out pointer
with ``rep movsd`` and sets the music-enabled flag at 0x0057BAC0. The test
seeds the flag to 0 and checks the copied words, the unwritten stack words and
eax (retail returns the out pointer).
"""

from __future__ import annotations

import struct

MUSIC_ENABLED_ADDR = 0x0057BAC0


def test_Game_EnableMusic(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        return (holder["out"],)

    h.check(
        "Game_EnableMusic",
        setup=setup,
        mem={MUSIC_ENABLED_ADDR: struct.pack("<I", 0)},
        watch={MUSIC_ENABLED_ADDR: 4},
    )
    words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
    assert words == (1, 0, 0, 0x3FF00000, 0x00567C74, 0), words
    assert h.emu.read(MUSIC_ENABLED_ADDR, 4) == struct.pack("<I", 1)
