"""Dedicated differential test for HumanAI_GetTopAction (retail VA 0x00450DC0).

Exactly one src function under test: HumanAI_GetTopAction
(src/human/HumanAI_GetTopAction.c). Retail is `mov eax,[esp+4]; mov ecx,[eax+0x8fc];
mov eax,[ecx]; neg eax; sbb eax,eax; and eax,ecx; ret`: the action list pointer at
aiState+0x8fc is returned when its first word is non-zero, and zero when the first word
is zero.

Both branches are exercised: a populated list returns its own address, an empty list
returns 0.
"""
from __future__ import annotations

import struct

AI_STATE = 0x00B00000
ACTION_LIST = 0x00B10000
LIST_OFFSET = 0x8FC
AI_SIZE = 0x900


def _check(h, first_word: int):
    ai = bytearray(AI_SIZE)
    struct.pack_into("<I", ai, LIST_OFFSET, ACTION_LIST)
    listing = bytearray(0x40)
    struct.pack_into("<I", listing, 0, first_word)
    return h.check(
        "HumanAI_GetTopAction",
        [AI_STATE],
        mem={AI_STATE: bytes(ai), ACTION_LIST: bytes(listing)},
        watch={AI_STATE: AI_SIZE, ACTION_LIST: 0x40},
    )


def test_HumanAI_GetTopAction_returns_list_when_populated(h) -> None:
    result = _check(h, 0x00C0FFEE)
    assert result.eax == ACTION_LIST, f"eax={result.eax:#x}, expected {ACTION_LIST:#x}"


def test_HumanAI_GetTopAction_returns_null_when_empty(h) -> None:
    result = _check(h, 0)
    assert result.eax == 0, f"an empty list must yield 0, eax={result.eax:#x}"
