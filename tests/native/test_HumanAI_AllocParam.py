"""Dedicated differential test for HumanAI_AllocParam (retail VA 0x00451030).

Exactly one src function under test: HumanAI_AllocParam (src/human/HumanAI_AllocParam.c).
Retail is `mov ecx,[esp+4]; xor eax,eax; mov esi,[ecx+0x1508]; cmp dword [esi],0; je
ret; push esi; call List_Remove; mov eax,esi; ret`: the slot at aiState+0x1508 holds a
guest node address; when its first word is non-zero the node is unlinked and returned,
otherwise the function returns zero and leaves the list untouched.

The fixture seeds a real node with next/prev links so the active List_Remove callee runs
for real on the C11 side.
"""
from __future__ import annotations

import struct

AI_STATE = 0x00B00000
NODE = 0x00B10000
NEXT = 0x00B20000
PREV = 0x00B20100
SLOT_OFFSET = 0x1508
AI_SIZE = 0x150C


def _check(h, next_link: int):
    ai = bytearray(AI_SIZE)
    struct.pack_into("<I", ai, SLOT_OFFSET, NODE)
    node = struct.pack("<II", next_link, PREV)
    return h.check(
        "HumanAI_AllocParam",
        [AI_STATE],
        mem={
            AI_STATE: bytes(ai),
            NODE: node,
            NEXT: struct.pack("<I", 0),
            PREV: struct.pack("<I", 0),
        },
        watch={AI_STATE: AI_SIZE, NODE: 8, NEXT: 4, PREV: 4},
    )


def test_HumanAI_AllocParam_null_slot_word(h) -> None:
    result = _check(h, 0)
    assert result.eax == 0, f"a zero first word must yield 0, eax={result.eax:#x}"


def test_HumanAI_AllocParam_returns_unlinked_node(h) -> None:
    result = _check(h, NEXT)
    assert result.eax == NODE, f"eax={result.eax:#x}, expected {NODE:#x}"
