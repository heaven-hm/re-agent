"""Differential test for HandiCamFilter_DrawPrim (US retail VA 0x004A4C90).

The primitive handler table at 0x00A94E84 is indexed by the global number at
0x00935BFC. When the selected handler is present, retail calls it with the
primitive pointer stored at filterPrim+0xC.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A94E84
HANDICAM_INDEX_GLOBAL = 0x00935BFC
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, index, target):
    state = {}

    def setup(harness):
        primitive = bytearray(0x20)
        struct.pack_into("<I", primitive, 0xC, 0xDEADBEEF)
        primitive_ptr = harness.alloc(bytes(primitive))
        state["primitive"] = primitive_ptr
        return [primitive_ptr]

    mem = {HANDICAM_INDEX_GLOBAL: struct.pack("<I", index)}
    if target:
        mem[HANDLER_TABLE + index * 4] = struct.pack("<I", target)
    fakes = {target: (1, 0, FAKE_RETURN)} if target else None
    h.check("HandiCamFilter_DrawPrim", setup=setup, mem=mem, fakes=fakes)
    return state


def test_HandiCamFilter_DrawPrim_calls_handler_with_primitive(h) -> None:
    _run(h, 2, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [0xDEADBEEF])], "handler must see filterPrim+0xC"


def test_HandiCamFilter_DrawPrim_skips_without_handler(h) -> None:
    _run(h, 2, 0)
    assert h.emu.calls(1) == []
