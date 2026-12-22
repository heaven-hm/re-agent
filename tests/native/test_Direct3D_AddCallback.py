"""Dedicated differential test for Direct3D_AddCallback (US retail VA 0x00495190).

Retail scans the ten 8-byte callback slots from `0xbcad24` (the `fn` word of each slot)
for the first unused one, stores `next = *param2` and `fn = param1`, writes the slot
address into `*param2`, and **returns that slot address in eax** — `lea eax,[ecx*8 +
0xbcad20]` is never overwritten before the `ret`. The body returned 0.

The pool lives at a fixed guest address, so the fixture seeds that address on both sides
and watches it afterwards. The first two slots are marked used, so the answer is slot 2:
a body returning the base, or slot 0, cannot pass.
"""
from __future__ import annotations

import struct

POOL = 0x00BCAD20
SLOTS = 10
STRIDE = 8
CALLBACK = 0x00495111
NEXT = 0x03000100


def _pool_bytes(used: int) -> bytes:
    buf = bytearray(SLOTS * STRIDE)
    for slot in range(used):
        struct.pack_into("<II", buf, slot * STRIDE, 0x03000000 + slot, 0x00490000 + slot)
    return bytes(buf)


def _check(h, used: int):
    made = {}

    def setup(harness):
        made["head"] = harness.alloc(struct.pack("<I", NEXT))
        return [CALLBACK, made["head"]]

    result = h.check(
        "Direct3D_AddCallback", setup=setup,
        mem={POOL: _pool_bytes(used)},
        watch={POOL: SLOTS * STRIDE},
    )
    return result, made


def test_Direct3D_AddCallback_returns_the_slot_it_fills(h) -> None:
    result, made = _check(h, 2)
    expected = POOL + 2 * STRIDE
    assert result.eax == expected, f"eax must be the third slot address, got 0x{result.eax:08X}"
    assert h.emu.read(made["head"], 4) == struct.pack("<I", expected), (
        "the out-parameter must receive the same slot address"
    )
    assert h.emu.read(expected, 8) == struct.pack("<II", NEXT, CALLBACK), (
        "the slot must hold next = *param2 and fn = param1"
    )


def test_Direct3D_AddCallback_returns_slot_zero_when_the_pool_is_empty(h) -> None:
    result, made = _check(h, 0)
    assert result.eax == POOL, f"an empty pool returns slot 0, got 0x{result.eax:08X}"
    assert h.emu.read(made["head"], 4) == struct.pack("<I", POOL)
    assert h.emu.read(POOL, 8) == struct.pack("<II", NEXT, CALLBACK)
