"""Differential test for Direct3DRender_DeinitModels (US retail VA 0x0049C800)."""
from __future__ import annotations

import struct

COUNT_GLOBAL = 0x0072350C
MODEL_TABLE = 0x007AC0A0
STRIDE = 36
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, count):
    seen = {}

    def setup(harness):
        vtable = bytearray(0x20)
        struct.pack_into("<I", vtable, 8, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        harness.write(COUNT_GLOBAL, struct.pack("<i", count))
        objects = []
        for index in range(max(count, 0)):
            obj = bytearray(0x20)
            struct.pack_into("<I", obj, 0, vtable_ptr)
            obj_ptr = harness.alloc(bytes(obj))
            harness.write(MODEL_TABLE + index * STRIDE, struct.pack("<I", obj_ptr))
            objects.append(obj_ptr)
        seen["objects"] = objects
        return []

    h.check("Direct3DRender_DeinitModels", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (1, 4, FAKE_RETURN)})
    return seen


def test_Direct3DRender_DeinitModels_releases_each_model(h) -> None:
    seen = _run(h, 3)
    assert h.emu.calls(1) == [
        (RETAIL_RECORDER_TARGET, [obj]) for obj in seen["objects"]
    ]
    assert h.emu.read(COUNT_GLOBAL, 4) == b"\0\0\0\0"
    for index in range(3):
        assert h.emu.read(MODEL_TABLE + index * STRIDE, 4) == b"\0\0\0\0"


def test_Direct3DRender_DeinitModels_empty_table(h) -> None:
    _run(h, 0)
    assert h.emu.calls(1) == []
    assert h.emu.read(COUNT_GLOBAL, 4) == b"\0\0\0\0"
