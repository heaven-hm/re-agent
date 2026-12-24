"""Differential test for Direct3D_FreeVertexBuffers (US retail VA 0x00493A10).

Retail clears three vertex-buffer objects (0x00BCAD00, 0x00BCAD80, 0x00BCAD90),
calling the vtable method at +8 on each before zeroing the global.
"""
from __future__ import annotations

import struct

GLOBALS = (0x00BCAD00, 0x00BCAD80, 0x00BCAD90)
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, active):
    seen = {}

    def setup(harness):
        vtable = bytearray(0x20)
        struct.pack_into("<I", vtable, 8, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        objects = []
        for idx, global_addr in enumerate(GLOBALS):
            if active:
                obj = bytearray(0x20)
                struct.pack_into("<I", obj, 0, vtable_ptr)
                obj_ptr = harness.alloc(bytes(obj))
                objects.append(obj_ptr)
                harness.write(global_addr, struct.pack("<I", obj_ptr))
            else:
                harness.write(global_addr, struct.pack("<I", 0))
        seen["objects"] = objects
        return []

    h.check("Direct3D_FreeVertexBuffers", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (1, 4, FAKE_RETURN)})
    return seen


def test_Direct3D_FreeVertexBuffers_frees_three_objects(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [obj]) for obj in seen["objects"]]
    for global_addr in GLOBALS:
        assert h.emu.read(global_addr, 4) == b"\0\0\0\0"


def test_Direct3D_FreeVertexBuffers_skips_zero_globals(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
