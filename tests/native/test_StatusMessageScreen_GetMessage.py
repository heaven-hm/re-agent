"""Dedicated differential test for StatusMessageScreen_GetMessage (retail VA 0x00485D00).

Exactly one src function under test: StatusMessageScreen_GetMessage
(src/menu/StatusMessageScreen_GetMessage.c). Retail computes the slot address as
base + 0x20 + index * 0x102C (the multiply sequence 24*index - index, *5, *9, *4), reads
the guest pointer stored there and returns the pointer stored at that target's first word.

The fixture seeds three consecutive message slots with distinct targets and calls for
index 0, 1 and 2, so the 0x102C stride is pinned rather than assumed.
"""
from __future__ import annotations

import struct

SCREEN = 0x00B00000
SLOT_BASE = 0x20
SLOT_STRIDE = 0x102C
TARGETS = {0: 0x00B10000, 1: 0x00B10100, 2: 0x00B10200}
SCREEN_SIZE = SLOT_BASE + 2 * SLOT_STRIDE + 4


def _screen() -> bytes:
    buf = bytearray(SCREEN_SIZE)
    for index, target in TARGETS.items():
        struct.pack_into("<I", buf, SLOT_BASE + index * SLOT_STRIDE, target)
    return bytes(buf)


def _message(index: int) -> int:
    return 0x00410000 + index


def test_StatusMessageScreen_GetMessage_stride(h) -> None:
    mem = {SCREEN: _screen()}
    watch = {SCREEN: SCREEN_SIZE}
    for index, target in TARGETS.items():
        mem[target] = struct.pack("<I", _message(index))
        watch[target] = 4
    for index, target in TARGETS.items():
        result = h.check(
            "StatusMessageScreen_GetMessage",
            [SCREEN, index],
            mem=mem,
            watch=watch,
        )
        assert result.eax == _message(index), (
            f"index={index}: eax={result.eax:#x}, expected {_message(index):#x}"
        )
