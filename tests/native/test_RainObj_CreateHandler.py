"""Dedicated differential test for RainObj_CreateHandler (retail VA 0x004F6C00).

Exactly one src function under test: ``RainObj_CreateHandler``
(src/fx/RainObj_CreateHandler.c). It initialises a 0x4290-byte RainObj task
(shape/bounds dwords, two 3.99f bounds, sound hash bucket/name, a VarString at
+0x2CB8) and registers the task in the first free slot of the 8-entry list at
0x00A76CA4. The task is pre-poisoned so every store, and the list scan for both
an empty and a partly occupied registry, are compared against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

SIZE = 0x4290
LIST = 0x00A76CA4
SLOTS = 8
POISON = b"\xAA" * SIZE
READ_CHUNK = 0x4000  # igi1's READ RPC caps a single response at 16 KiB


def _read(h, addr: int, size: int) -> bytes:
    out = b""
    while len(out) < size:
        n = min(READ_CHUNK, size - len(out))
        out += h.emu.read(addr + len(out), n)
    return out


def _run(h, occupied: tuple[int, ...]) -> None:
    if not h.emu.has_func("RainObj_CreateHandler"):
        pytest.skip("RainObj_CreateHandler not in active table (catalog/rejected)")
    slots = u32(*occupied) + bytes((SLOTS - len(occupied)) * 4)
    bufs: list[int] = []

    def setup(h):
        rain = h.alloc(POISON)
        # The 0x4290-byte object is watched as two chunks because the READ RPC
        # cannot return more than 16 KiB at once.
        del h._bufs[rain]
        h._bufs[rain] = POISON[:READ_CHUNK]
        h._bufs[rain + READ_CHUNK] = POISON[READ_CHUNK:]
        bufs.append(rain)
        return [rain]

    h.check("RainObj_CreateHandler", setup=setup, mem={LIST: slots})

    obj = _read(h, bufs[0], SIZE)
    stored = h.emu.read(LIST, 4 * SLOTS)
    assert stored[: 4 * len(occupied)] == u32(*occupied), "occupied slots must be untouched"
    assert stored[4 * len(occupied) : 4 * len(occupied) + 4] == u32(bufs[0]), (
        "the task must be registered in the first free slot"
    )
    assert stored[4 * (len(occupied) + 1) :] == bytes(
        (SLOTS - len(occupied) - 1) * 4
    ), "slots after the registered task must stay zero"
    assert obj[:0x2ba0] == POISON[:0x2ba0], "the prefix must not be written"
    assert struct.unpack_from("<I", obj, 0x2c3c)[0] == 0x407F4000
    assert struct.unpack_from("<I", obj, 0x2c44)[0] == 0x407F4000
    assert struct.unpack_from("<I", obj, 0x2c98)[0] == 0x41700000
    assert struct.unpack_from("<I", obj, 0x2c9c)[0] == 0x3E800000
    assert struct.unpack_from("<I", obj, 0x2ca0)[0] == 0x3F000000
    assert struct.unpack_from("<I", obj, 0x2c6c)[0] == 0xBE4CCCCD
    assert struct.unpack_from("<I", obj, 0x2c70)[0] == 0x3DCCCCCD
    assert struct.unpack_from("<I", obj, 0x2ca4)[0] == 0x3F800000
    assert obj[0x2cb4] == 1
    assert struct.unpack_from("<I", obj, 0x2bac)[0] == 0x10
    assert obj[0x2ba0:0x2ba8] != POISON[0x2ba0:0x2ba8], "the sound hashes must be stored"
    assert obj[0x2d0c:0x2d10] == bytes(4)
    assert obj[0x4288:0x428C] == bytes(4)
    assert obj[0x428C:] == POISON[0x428C:], "the tail must not be written"


def test_RainObj_CreateHandler_EmptyList(h) -> None:
    _run(h, ())


def test_RainObj_CreateHandler_OccupiedList(h) -> None:
    _run(h, (0x11111111, 0x22222222, 0x33333333))
