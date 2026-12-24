"""Differential test for Joystick_Shutdown (US retail VA 0x00509E90)."""
from __future__ import annotations

import struct

SLOT_TABLE = 0x00A7B4E0
COUNT_GLOBAL = 0x00A7B638
DEVICE_GLOBAL = 0x00A7B4F0
CALL20_TARGET = 0x0048F530
CALL8_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, active):
    seen = {}

    def setup(harness):
        vtable = bytearray(0x30)
        struct.pack_into("<I", vtable, 0x20, CALL20_TARGET)
        struct.pack_into("<I", vtable, 8, CALL8_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        objects = []
        for index in range(2):
            obj = bytearray(0x20)
            struct.pack_into("<I", obj, 0, vtable_ptr)
            obj_ptr = harness.alloc(bytes(obj))
            objects.append(obj_ptr)
            harness.write(SLOT_TABLE + index * 4, struct.pack("<I", obj_ptr if active else 0))
        device = bytearray(0x20)
        struct.pack_into("<I", device, 0, vtable_ptr)
        device_ptr = harness.alloc(bytes(device))
        harness.write(COUNT_GLOBAL, struct.pack("<i", 2 if active else 1))
        harness.write(DEVICE_GLOBAL, struct.pack("<I", device_ptr if active else 0))
        seen["objects"] = objects
        seen["device"] = device_ptr
        return []

    h.check("Joystick_Shutdown", setup=setup,
            fakes={CALL20_TARGET: (1, 4, FAKE_RETURN), CALL8_TARGET: (1, 4, FAKE_RETURN)})
    return seen


def test_Joystick_Shutdown_releases_objects_and_device(h) -> None:
    seen = _run(h, True)
    expected = []
    for obj in seen["objects"]:
        expected.append((CALL20_TARGET, [obj]))
        expected.append((CALL8_TARGET, [obj]))
    expected.append((CALL8_TARGET, [seen["device"]]))
    assert h.emu.calls(1) == expected
    for index in range(2):
        assert h.emu.read(SLOT_TABLE + index * 4, 4) == b"\0\0\0\0"
    assert h.emu.read(DEVICE_GLOBAL, 4) == b"\0\0\0\0"
    assert h.emu.read(COUNT_GLOBAL, 4) == b"\0\0\0\0"


def test_Joystick_Shutdown_clears_count_when_device_absent(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
    assert h.emu.read(COUNT_GLOBAL, 4) == b"\0\0\0\0"
