"""Dedicated differential test for Human_GetGround (retail VA 0x00463680).

Exactly one src function under test: Human_GetGround (src/human/Human_GetGround.c).
Retail is `mov ecx,[esp+4]; xor eax,eax; mov ecx,[ecx+0x768]; test ecx,ecx; je +2;
mov eax,[ecx]; ret`: the slot at human+0x768 holds a guest pointer; when it is non-null
the dword it points at is returned, otherwise zero.

The fixture covers a null slot, a slot pointing at a zero word, and a slot pointing at
non-zero words, so both branches and the guest-word translation are compared.
"""
from __future__ import annotations

import struct

HUMAN = 0x00B00000
NODE = 0x00B01000
SLOT_OFFSET = 0x768
SIZE = 0x800


def _check(h, slot: int, node_word: int):
    buf = bytearray(SIZE)
    struct.pack_into("<I", buf, SLOT_OFFSET, slot)
    return h.check(
        "Human_GetGround",
        [HUMAN],
        mem={HUMAN: bytes(buf), NODE: struct.pack("<I", node_word)},
        watch={HUMAN: SIZE, NODE: 4},
    )


def test_Human_GetGround_null_slot(h) -> None:
    result = _check(h, 0, 0x11223344)
    assert result.eax == 0, f"a null slot must yield 0, eax={result.eax:#x}"


def test_Human_GetGround_non_null_slot(h) -> None:
    for word in (0x11223344, 0x00000001, 0xFFFFFFFF):
        result = _check(h, NODE, word)
        assert result.eax == word, f"word={word:#x}: eax={result.eax:#x}"
