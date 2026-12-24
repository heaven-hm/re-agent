"""Dedicated differential test for Texture_SetColorParams (US retail VA 0x004B2720).

Source under test: src/render/Texture_SetColorParams.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies seven dwords from the argument into the fixed block at 0x00943B20.
"""
from __future__ import annotations

from tests.harness import u32

SOURCE = 0x00B16000
DEST = 0x00943B20
WORDS = [0x11223344, 0x55667788, 0x99AABBCC, 0xDDEEFF00, 0x01020304, 0x05060708, 0x090A0B0C]


def test_Texture_SetColorParams_copies_seven_words(h) -> None:
    assert h.emu.has_func("Texture_SetColorParams"), "Texture_SetColorParams left the active table"
    mem = {
        SOURCE: b"".join(u32(word) for word in WORDS),
        DEST: bytes([0xA5]) * 0x20,
    }
    result = h.check(
        "Texture_SetColorParams",
        [SOURCE],
        mem=mem,
        watch={DEST: 0x20, SOURCE: 0x1C},
    )
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(DEST, 0x1C) == b"".join(u32(word) for word in WORDS), (
        f"destination block is {h.emu.read(DEST, 0x1C).hex()}"
    )
    assert h.emu.read(DEST + 0x1C, 4) == bytes([0xA5]) * 4, "the word above the block changed"
