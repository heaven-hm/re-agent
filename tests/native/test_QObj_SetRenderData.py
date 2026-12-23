"""Dedicated differential test for QObj_SetRenderData (US retail VA 0x004D97F0).

Retail is `mov ecx,[esp+4]; mov eax,[esp+8]; mov [ecx+0x48],eax; ret` — it stores the
second argument at `object + 0x48` and **returns that value**, because eax still holds it.
The body was a stub: it stored nothing and returned 0, so this test asserts both the store
(with a sentinel in the slot so the write is observable) and the return.
"""
from __future__ import annotations

import struct

RENDER_DATA_OFFSET = 0x48
SENTINEL = 0xFFFFFFFF
DATA = 0x03000010
OTHER = 0x03000020


def _object(h) -> int:
    buf = bytearray(0x60)
    struct.pack_into("<I", buf, RENDER_DATA_OFFSET, SENTINEL)
    return h.alloc(bytes(buf))


def test_QObj_SetRenderData_stores_and_returns_the_data(h) -> None:
    made = {}

    def setup(harness):
        made["object"] = _object(harness)
        return [made["object"], DATA]

    result = h.check("QObj_SetRenderData", setup=setup)
    assert result.eax == DATA, f"eax must be the stored value, got 0x{result.eax:08X}"
    assert h.emu.read(made["object"] + RENDER_DATA_OFFSET, 4) == struct.pack("<I", DATA), (
        "the render-data slot at +0x48 must receive the second argument"
    )


def test_QObj_SetRenderData_follows_a_second_value(h) -> None:
    made = {}

    def setup(harness):
        made["object"] = _object(harness)
        return [made["object"], OTHER]

    result = h.check("QObj_SetRenderData", setup=setup)
    assert result.eax == OTHER
    assert h.emu.read(made["object"] + RENDER_DATA_OFFSET, 4) == struct.pack("<I", OTHER)
