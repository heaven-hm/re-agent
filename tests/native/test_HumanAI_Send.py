"""Differential test for HumanAI_Send (US retail VA 0x00450D50)."""
from __future__ import annotations
import struct
EVENT_SLOT_GLOBAL = 0x0053C922
HANDLER_TABLE = 0x00A96AE0
EVENT_SLOT = 2
TYPE_INDEX = 3
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE

def test_HumanAI_Send_dispatches_message(h) -> None:
    seen = {}
    def setup(harness):
        task = bytearray(0x40)
        struct.pack_into("<H", task, 0x1C, TYPE_INDEX)
        task_ptr = harness.alloc(bytes(task))
        message = bytearray(0x40)
        message_ptr = harness.alloc(bytes(message))
        harness.write(EVENT_SLOT_GLOBAL, bytes([EVENT_SLOT]))
        slot = HANDLER_TABLE + (EVENT_SLOT * 0x180 + TYPE_INDEX) * 4
        harness.write(slot, struct.pack("<I", RETAIL_RECORDER_TARGET))
        seen["task"] = task_ptr
        seen["message"] = message_ptr
        return [task_ptr, message_ptr]
    h.check("HumanAI_Send", setup=setup, fakes={RETAIL_RECORDER_TARGET: (2, 0, FAKE_RETURN)})
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["task"], seen["message"]])]
