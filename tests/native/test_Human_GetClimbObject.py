"""Dedicated differential test for Human_GetClimbObject (retail VA 0x004636E0).

Exactly one src function under test: Human_GetClimbObject
(src/human/Human_GetClimbObject.c). Retail is `mov ecx,[esp+4]; xor eax,eax; mov
ecx,[ecx+0x7b4]; test ecx,ecx; je +2; mov eax,[ecx]; ret`: the slot at human+0x7b4 is a
guest pointer; a non-null slot yields the dword it points at, a null slot yields 0.

The fixture covers a null slot and slots pointing at non-zero words.
"""
from __future__ import annotations

import struct

HUMAN = 0x00B00000
NODE = 0x00B01000
SLOT_OFFSET = 0x7B4
SIZE = 0x800


def _check(h, slot: int, node_word: int):
    buf = bytearray(SIZE)
    struct.pack_into("<I", buf, SLOT_OFFSET, slot)
    return h.check(
        "Human_GetClimbObject",
        [HUMAN],
        mem={HUMAN: bytes(buf), NODE: struct.pack("<I", node_word)},
        watch={HUMAN: SIZE, NODE: 4},
    )


def test_Human_GetClimbObject_null_slot(h) -> None:
    result = _check(h, 0, 0x11223344)
    assert result.eax == 0, f"a null slot must yield 0, eax={result.eax:#x}"


def test_Human_GetClimbObject_non_null_slot(h) -> None:
    for word in (0x11223344, 0x00000001, 0xFFFFFFFF):
        result = _check(h, NODE, word)
        assert result.eax == word, f"word={word:#x}: eax={result.eax:#x}"
