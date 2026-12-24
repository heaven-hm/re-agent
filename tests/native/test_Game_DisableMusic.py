"""Dedicated differential test for Game_DisableMusic (retail VA 0x00415A60).

Retail clears the music-enabled flag at 0x0057BAC0 and copies the six-word
ScriptValue frame (word 0 = 1, words 2..4 = 0, 0x3FF00000, 0x00567C74) to the
caller's out pointer. The flag is seeded set so the clearing store is visible.
"""

from __future__ import annotations

import struct

MUSIC_ENABLED_ADDR = 0x0057BAC0


def test_Game_DisableMusic(h) -> None:
    holder: dict[str, int] = {}

    def setup(harness):
        holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
        return (holder["out"],)

    h.check(
        "Game_DisableMusic",
        setup=setup,
        mem={MUSIC_ENABLED_ADDR: struct.pack("<I", 1)},
        watch={MUSIC_ENABLED_ADDR: 4},
    )
    words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
    assert words == (1, 0, 0, 0x3FF00000, 0x00567C74, 0), words
    assert h.emu.read(MUSIC_ENABLED_ADDR, 4) == struct.pack("<I", 0)
