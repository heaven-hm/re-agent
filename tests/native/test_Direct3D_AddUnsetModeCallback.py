"""Dedicated differential test for Direct3D_AddUnsetModeCallback (US retail VA 0x004951E0).

Retail is `mov eax,[esp+4]; push 0x005ca11c; push eax; call <callee>; add esp,8; ret`: eax is the
pool slot the callee returned. The body called the callee and returned 0, hidden by the hold.

The Direct3D pool is ten eight-byte slots at 0x00BCAD20 and the callee takes the first with a
zero callback field, so the fixture occupies the first 3 and expects the address of the
next -- which no constant, no argument and no zero can accidentally equal.
"""
from __future__ import annotations

import struct

POOL = 0x00BCAD20
HEAD = 0x005CA11C
SLOTS = 10
STRIDE = 8
FIRST_FREE = 3
CALLBACK = 0x00401000
PREVIOUS = 0x005CA2F0


def _pool():
    out = bytearray(SLOTS * STRIDE)
    for slot in range(FIRST_FREE):
        out[slot * STRIDE:slot * STRIDE + 4] = struct.pack("<I", 0x0000BEEF + slot)
        out[slot * STRIDE + 4:slot * STRIDE + 8] = struct.pack("<I", 0x00990000 + slot)
    return bytes(out)


def test_Direct3D_AddUnsetModeCallback_returns_the_pool_slot_the_callee_filled(h) -> None:
    result = h.check(
        "Direct3D_AddUnsetModeCallback",
        args=[CALLBACK],
        mem={POOL: _pool(), HEAD: struct.pack("<I", PREVIOUS)},
        watch={POOL: SLOTS * STRIDE, HEAD: 4},
    )
    expected = POOL + FIRST_FREE * STRIDE
    assert result.eax == expected, (
        f"eax must be the filled slot 0x{expected:08X}, got 0x{result.eax:08X}"
    )
    assert struct.unpack("<II", h.emu.read(expected, STRIDE)) == (PREVIOUS, CALLBACK)
    assert h.emu.read(HEAD, 4) == struct.pack("<I", expected), "the head must move to the slot"
