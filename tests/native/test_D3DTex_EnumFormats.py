"""Differential test for D3DTex_EnumFormats (US retail VA 0x0050BBE0).

Retail zeroes 0x00A7CEBC and calls the renderer callback at vtable+0x10 with
(the renderer singleton, D3DTex_AddFormat 0x0050BC00, 0).
"""
from __future__ import annotations

import struct

RENDERER_GLOBAL = 0x005CA114
FORMAT_COUNT_GLOBAL = 0x00A7CEBC
ADD_FORMAT = 0x0050BC00
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def test_D3DTex_EnumFormats_calls_callback(h) -> None:
    seen = {}

    def setup(harness):
        vtable = bytearray(0x20)
        struct.pack_into("<I", vtable, 0x10, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        renderer = bytearray(0x20)
        struct.pack_into("<I", renderer, 0, vtable_ptr)
        renderer_ptr = harness.alloc(bytes(renderer))
        harness.write(RENDERER_GLOBAL, struct.pack("<I", renderer_ptr))
        harness.write(FORMAT_COUNT_GLOBAL, struct.pack("<I", 123))
        seen["renderer"] = renderer_ptr
        return []

    h.check("D3DTex_EnumFormats", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (3, 12, FAKE_RETURN)})
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["renderer"], ADD_FORMAT, 0])]
    assert h.emu.read(FORMAT_COUNT_GLOBAL, 4) == b"\0\0\0\0"
