"""Differential test for SoundDefGroup_Info (US retail VA 0x004EB620)."""
from __future__ import annotations
import struct
EVENT_GLOBAL = 0x00548813
HANDLER_TABLE = 0x00A96AE0
EVENT_SLOT = 2
TYPE_INDEX = 5
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE

def test_SoundDefGroup_Info_calls_handler_and_sets_default(h) -> None:
    seen = {}
    def setup(harness):
        child = bytearray(0x40)
        struct.pack_into("<H", child, 0x1C, TYPE_INDEX)
        child_ptr = harness.alloc(bytes(child))
        group = bytearray(0x80)
        struct.pack_into("<I", group, 0x14, child_ptr)
        group_ptr = harness.alloc(bytes(group))
        info = bytearray(0x10)
        info_ptr = harness.alloc(bytes(info))
        harness.write(EVENT_GLOBAL, bytes([EVENT_SLOT]))
        slot = HANDLER_TABLE + (EVENT_SLOT * 0x180 + TYPE_INDEX) * 4
        harness.write(slot, struct.pack("<I", RETAIL_RECORDER_TARGET))
        seen.update(group=group_ptr, child=child_ptr, info=info_ptr)
        return [group_ptr, info_ptr]
    h.check("SoundDefGroup_Info", setup=setup, fakes={RETAIL_RECORDER_TARGET: (2, 0, FAKE_RETURN)})
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["child"], seen["info"]])]
    assert h.emu.read(seen["info"], 4) == struct.pack("<I", seen["group"] + 0x48)
