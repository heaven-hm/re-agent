"""Dedicated differential test for PatrolRoute_Next (retail VA 0x00453730).

Exactly one src function under test: PatrolRoute_Next (src/misc/PatrolRoute_Next.c).
Retail walks the route's active command through a slot at route+4, accepts it when both
the pointer and its first word are non-zero, falls back to route+8 when that pointer is
non-null, and otherwise returns the list at (*route)+8 only when its first word is
non-zero (the neg/sbb/and mask).

All four return paths are covered by separate cases.
"""
from __future__ import annotations

import struct

ROUTE = 0x00B00000
HOLDER = 0x00B05000
COMMAND = 0x00B02000
FALLBACK = 0x00B03000
OWNER = 0x00B04000
LIST = 0x00B06000


def _check(h, *, command_word: int, fallback: int, list_word: int):
    route = bytearray(0x20)
    struct.pack_into("<I", route, 0, OWNER)
    struct.pack_into("<I", route, 4, HOLDER)
    struct.pack_into("<I", route, 8, fallback)
    owner = bytearray(0x20)
    struct.pack_into("<I", owner, 8, LIST)
    return h.check(
        "PatrolRoute_Next",
        [ROUTE],
        mem={
            ROUTE: bytes(route),
            HOLDER: struct.pack("<I", COMMAND),
            COMMAND: struct.pack("<I", command_word),
            OWNER: bytes(owner),
            LIST: struct.pack("<I", list_word),
        },
        watch={ROUTE: 0x20, HOLDER: 4, COMMAND: 4, OWNER: 0x20, LIST: 4},
    )


def test_PatrolRoute_Next_active_command(h) -> None:
    result = _check(h, command_word=5, fallback=FALLBACK, list_word=7)
    assert result.eax == COMMAND, f"eax={result.eax:#x}, expected {COMMAND:#x}"


def test_PatrolRoute_Next_fallback(h) -> None:
    result = _check(h, command_word=0, fallback=FALLBACK, list_word=7)
    assert result.eax == FALLBACK, f"eax={result.eax:#x}, expected {FALLBACK:#x}"


def test_PatrolRoute_Next_list_mask(h) -> None:
    result = _check(h, command_word=0, fallback=0, list_word=7)
    assert result.eax == LIST, f"eax={result.eax:#x}, expected {LIST:#x}"
    result = _check(h, command_word=0, fallback=0, list_word=0)
    assert result.eax == 0, f"an empty list must yield 0, eax={result.eax:#x}"
