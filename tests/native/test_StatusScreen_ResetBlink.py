"""Dedicated differential test for StatusScreen_ResetBlink (retail VA 0x004872B0).

Exactly one src function under test: StatusScreen_ResetBlink
(src/menu/StatusScreen_ResetBlink.c). Retail is `mov eax,[esp+4]; mov dword
[eax+0x4e8], 0; ret`: one dword store of zero at statusScreen+0x4e8. The fixture
pre-seeds that word with non-zero sentinels so the store has to replace them.
"""
from __future__ import annotations

import struct

SCREEN = 0x00B00000
BLINK_OFFSET = 0x4E8
SIZE = 0x500


def _screen(value: int) -> bytes:
    buf = bytearray(SIZE)
    struct.pack_into("<I", buf, BLINK_OFFSET, value)
    return bytes(buf)


def test_StatusScreen_ResetBlink(h) -> None:
    for before in (0xDEADBEEF, 1, 0xFFFFFFFF, 0):
        h.check(
            "StatusScreen_ResetBlink",
            [SCREEN],
            mem={SCREEN: _screen(before)},
            watch={SCREEN: SIZE},
        )
        got = int.from_bytes(h.emu.read(SCREEN + BLINK_OFFSET, 4), "little")
        assert got == 0, f"before={before:#x}: blink={got:#x}, expected 0"
