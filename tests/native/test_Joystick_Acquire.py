"""Differential test for Joystick_Acquire (US retail VA 0x00509CC0)."""
from __future__ import annotations
import struct
SLOT_TABLE = 0x00A7B4E0
OBJECT_TABLE = 0x00A7B2E0
INDEX = 3
RETAIL_RECORDER_TARGET = 0x0048F530

def _run(h, active, fake_ret):
    seen = {}
    def setup(harness):
        vtable = bytearray(0x40)
        struct.pack_into("<I", vtable, 0x1C, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        obj = bytearray(0x20)
        struct.pack_into("<I", obj, 0, vtable_ptr)
        obj_ptr = harness.alloc(bytes(obj))
        harness.write(SLOT_TABLE + INDEX * 4, struct.pack("<I", 1 if active else 0))
        harness.write(OBJECT_TABLE + INDEX * 4, struct.pack("<I", obj_ptr if active else 0))
        seen["object"] = obj_ptr
        return [INDEX]
    h.check("Joystick_Acquire", setup=setup, fakes={RETAIL_RECORDER_TARGET: (1, 4, fake_ret)})
    return seen

def test_Joystick_Acquire_returns_true(h) -> None:
    seen = _run(h, True, 5)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["object"]])]

def test_Joystick_Acquire_returns_false_on_negative(h) -> None:
    _run(h, True, 0xFFFFFFFF)

def test_Joystick_Acquire_skips_inactive_slot(h) -> None:
    _run(h, False, 5)
    assert h.emu.calls(1) == []
