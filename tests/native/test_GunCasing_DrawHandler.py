"""Differential test for GunCasing_DrawHandler (US retail VA 0x00478510)."""
from __future__ import annotations
import struct
VIEWPORT_GLOBAL = 0x00A5EC68
TYPE_GLOBAL = 0x00547F42
HANDLER_TABLE = 0x00A982E0
TYPE_INDEX = 4
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE

def _run(h, camera_flag):
    seen = {}
    def setup(harness):
        camera = bytearray(0x100)
        struct.pack_into("<I", camera, 0x5C, camera_flag)
        camera_ptr = harness.alloc(bytes(camera))
        viewport = bytearray(0x100)
        struct.pack_into("<I", viewport, 0x50, camera_ptr)
        viewport_ptr = harness.alloc(bytes(viewport))
        harness.write(VIEWPORT_GLOBAL, struct.pack("<I", viewport_ptr))
        harness.write(TYPE_GLOBAL, struct.pack("<H", TYPE_INDEX))
        harness.write(HANDLER_TABLE + TYPE_INDEX * 4, struct.pack("<I", RETAIL_RECORDER_TARGET))
        casing = bytearray(0x40)
        casing_ptr = harness.alloc(bytes(casing))
        seen["casing"] = casing_ptr
        return [casing_ptr]
    h.check("GunCasing_DrawHandler", setup=setup, fakes={RETAIL_RECORDER_TARGET: (2, 0, FAKE_RETURN)})
    return seen

def test_GunCasing_DrawHandler_calls_handler(h) -> None:
    seen = _run(h, 1)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["casing"], 0])]

def test_GunCasing_DrawHandler_skips_without_camera_flag(h) -> None:
    _run(h, 0)
    assert h.emu.calls(1) == []
