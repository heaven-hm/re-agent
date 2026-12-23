"""Dedicated differential test for Game_GetPlayer (US retail VA 0x00416A70).

`Game_GetPlayer` reads a player-manager pointer out of guest global `0x0057BABC`, adds
`0xc0 + index * 4`, and returns the first word of the object that slot points at.

The slot read used to be a host-width load -- `*((uint32_t **)igi_ptr(...))` -- which reads
eight bytes and then uses a guest value as a host address. This test seeds the manager
pointer, three slots and the objects, all at fixed guest addresses, so retail and the C11
body walk the same three hops.
"""
from __future__ import annotations

import struct

MANAGER_GLOBAL = 0x0057BABC
MANAGER = 0x00B00000
SLOTS = MANAGER + 0xC0
OBJECT_A = 0x00B00100
OBJECT_B = 0x00B00104
VALUE_A = 42
VALUE_B = 0xDEADBEEF


def _mem() -> dict:
    return {
        MANAGER_GLOBAL: struct.pack("<I", MANAGER),
        SLOTS: struct.pack("<III", OBJECT_A, 0, OBJECT_B),
        OBJECT_A: struct.pack("<I", VALUE_A),
        OBJECT_B: struct.pack("<I", VALUE_B),
    }


def _check(h, index: int):
    return h.check(
        "Game_GetPlayer",
        args=[index],
        mem=_mem(),
        watch={SLOTS: 0x0C, OBJECT_A: 4, OBJECT_B: 4},
    )


def test_Game_GetPlayer_first_slot(h) -> None:
    result = _check(h, 0)
    assert result.eax == VALUE_A, (
        f"index 0 must return the object's first word, eax={result.eax:#x}"
    )


def test_Game_GetPlayer_empty_slot(h) -> None:
    result = _check(h, 1)
    assert result.eax == 0, f"a null slot must yield 0, eax={result.eax:#x}"


def test_Game_GetPlayer_third_slot(h) -> None:
    """A second, differently valued object, so the index arithmetic is exercised."""
    result = _check(h, 2)
    assert result.eax == VALUE_B, (
        f"index 2 must return the second object's word, eax={result.eax:#x}"
    )


def test_Game_GetPlayer_slot_stride(h) -> None:
    """The slot stride is four bytes, so two adjacent slots must not collide."""
    assert _check(h, 0).eax == VALUE_A
    assert _check(h, 2).eax == VALUE_B
