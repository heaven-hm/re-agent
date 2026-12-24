"""Dedicated differential test for Human_ShowShadow (retail VA 0x00464240).

Exactly one src function under test: Human_ShowShadow (src/human/Human_ShowShadow.c).
Retail is `mov eax,[esp+4]; mov dword [eax+0x7e8], 1; ret`: one dword store of one at
human+0x7e8. The fixture pre-seeds that word with 0 and other values so the store has to
replace them, and watches the whole 0x800-byte body.
"""
from __future__ import annotations

import struct

HUMAN = 0x00B00000
SHADOW_OFFSET = 0x7E8
SIZE = 0x800


def _human(value: int) -> bytes:
    buf = bytearray(SIZE)
    struct.pack_into("<I", buf, SHADOW_OFFSET, value)
    return bytes(buf)


def test_Human_ShowShadow(h) -> None:
    for before in (0, 0xDEADBEEF, 0xFFFFFFFF, 2):
        h.check(
            "Human_ShowShadow",
            [HUMAN],
            mem={HUMAN: _human(before)},
            watch={HUMAN: SIZE},
        )
        got = int.from_bytes(h.emu.read(HUMAN + SHADOW_OFFSET, 4), "little")
        assert got == 1, f"before={before:#x}: shadow={got:#x}, expected 1"
