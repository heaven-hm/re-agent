"""Differential test for TypeWriterBox_Delete (US retail VA 0x0041A3C0).

Retail frees four Text pointers at +0x78..+0x84 when set, then calls the
deactivate-event handler table entry for the type at +0x1C with the object.
"""
from __future__ import annotations

import struct

DEACTIVATE_EVENT_GLOBAL = 0x0054DDAC
HANDLER_TABLE = 0x00A96AE0
TYPE_INDEX = 3
EVENT_INDEX = 2
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def test_TypeWriterBox_Delete_calls_deactivate_handler(h) -> None:
    seen = {}

    def setup(harness):
        obj = bytearray(0xA0)
        struct.pack_into("<H", obj, 0x1C, TYPE_INDEX)
        obj_ptr = harness.alloc(bytes(obj))
        harness.write(DEACTIVATE_EVENT_GLOBAL, struct.pack("<I", EVENT_INDEX))
        slot = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
        harness.write(slot, struct.pack("<I", RETAIL_RECORDER_TARGET))
        seen["obj"] = obj_ptr
        return [obj_ptr]

    h.check("TypeWriterBox_Delete", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (1, 0, FAKE_RETURN)})
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["obj"]])]
