"""Differential test for AlarmLightReflector_Draw (US retail VA 0x00439EC0)."""
from __future__ import annotations
import struct
TYPE_GLOBAL = 0x00547F42
HANDLER_TABLE = 0x00A982E0
TYPE_INDEX = 5
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE

def _run(h, blocking_byte):
    seen = {}
    def setup(harness):
        sub = bytearray(0x200)
        sub[0x1A0] = 0
        sub[0x1A1] = blocking_byte
        sub_ptr = harness.alloc(bytes(sub))
        reflector = bytearray(0x200)
        struct.pack_into("<I", reflector, 0x130, sub_ptr)
        reflector_ptr = harness.alloc(bytes(reflector))
        data = bytearray(0x40)
        data_ptr = harness.alloc(bytes(data))
        harness.write(TYPE_GLOBAL, struct.pack("<H", TYPE_INDEX))
        harness.write(HANDLER_TABLE + TYPE_INDEX * 4, struct.pack("<I", RETAIL_RECORDER_TARGET))
        seen["reflector"] = reflector_ptr
        seen["data"] = data_ptr
        return [reflector_ptr, data_ptr]
    h.check("AlarmLightReflector_Draw", setup=setup, fakes={RETAIL_RECORDER_TARGET: (2, 0, FAKE_RETURN)})
    return seen

def test_AlarmLightReflector_Draw_calls_handler(h) -> None:
    seen = _run(h, 0)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["reflector"], seen["data"]])]

def test_AlarmLightReflector_Draw_skips_when_blocked(h) -> None:
    _run(h, 1)
    assert h.emu.calls(1) == []
