"""Dedicated differential test for Display_AddSetModeCallback (US retail VA 0x00491630).

Retail is `mov eax,[esp+4]; push 0x00bcadec; push eax; call <callee>; add esp,8; ret`, so the
return is whatever the callee hands back: the **slot address** it filled, not this body's own
value. The body called the callee and returned 0, and the hold kept the return out of the
comparison, so nothing disagreed.

The fixture seeds the head with a sentinel so the callee's write through it is observable, and
occupies the first 2 slots so the answer is a non-zero slot offset rather than the base:
a body returning the base, or the callback, or 0, all disagree.
"""
from __future__ import annotations

import struct

TABLE = 0x00C28A40
HEAD = 0x00BCADEC
SLOTS = 32
STRIDE = 8
FIRST_FREE = 2
CALLBACK = 0x00401000
PREVIOUS = 0x00C2FF00


def _table():
    out = bytearray(SLOTS * STRIDE)
    for slot in range(FIRST_FREE):
        out[slot * STRIDE:slot * STRIDE + 4] = struct.pack("<I", 0x0000BEEF + slot)
        out[slot * STRIDE + 4:slot * STRIDE + 8] = struct.pack("<I", 0x00990000 + slot)
    return bytes(out)


def test_Display_AddSetModeCallback_returns_the_slot_the_callee_filled(h) -> None:
    result = h.check(
        "Display_AddSetModeCallback",
        args=[CALLBACK],
        mem={TABLE: _table(), HEAD: struct.pack("<I", PREVIOUS)},
        watch={TABLE: SLOTS * STRIDE, HEAD: 4},
    )
    expected = TABLE + FIRST_FREE * STRIDE
    assert result.eax == expected, (
        f"eax must be the filled slot 0x{expected:08X}, got 0x{result.eax:08X}"
    )
    slot = h.emu.read(expected, STRIDE)
    assert struct.unpack("<II", slot) == (PREVIOUS, CALLBACK), (
        "the slot must hold the previous head and the callback: "
        f"{struct.unpack('<II', slot)}"
    )
    assert h.emu.read(HEAD, 4) == struct.pack("<I", expected), "the head must move to the slot"


def test_Display_AddSetModeCallback_does_not_touch_the_occupied_slots(h) -> None:
    result = h.check(
        "Display_AddSetModeCallback",
        args=[CALLBACK],
        mem={TABLE: _table(), HEAD: struct.pack("<I", PREVIOUS)},
        watch={TABLE: SLOTS * STRIDE, HEAD: 4},
    )
    occupied = h.emu.read(TABLE, FIRST_FREE * STRIDE)
    assert occupied == _table()[: FIRST_FREE * STRIDE], "occupied slots must be left alone"
    assert result.eax == TABLE + FIRST_FREE * STRIDE
