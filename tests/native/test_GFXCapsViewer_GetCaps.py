"""Differential test for GFXCapsViewer_GetCaps (US retail VA 0x005196F0).

Retail resolves the caps method index from 0x00542310, calls the handler at
0x00A94E84[index] with the caps structure 0x00A81028, and stores that pointer
through the out parameter.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A94E84
CAPS_METHOD_GLOBAL = 0x00542310
CAPS_STRUCTURE = 0x00A81028
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, index, target):
    seen = {}

    def setup(harness):
        task = bytearray(0x40)
        task_ptr = harness.alloc(bytes(task))
        out = bytearray(4)
        out_ptr = harness.alloc(bytes(out))
        seen["task"] = task_ptr
        seen["out"] = out_ptr
        return [task_ptr, out_ptr]

    mem = {
        CAPS_METHOD_GLOBAL: struct.pack("<I", index),
        HANDLER_TABLE + index * 4: struct.pack("<I", target),
    }
    fakes = {target: (1, 0, FAKE_RETURN)} if target else None
    h.check("GFXCapsViewer_GetCaps", setup=setup, mem=mem, fakes=fakes)
    return seen


def test_GFXCapsViewer_GetCaps_calls_handler_with_caps(h) -> None:
    seen = _run(h, 4, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [CAPS_STRUCTURE])]
    assert h.emu.read(seen["out"], 4) == struct.pack("<I", CAPS_STRUCTURE)
