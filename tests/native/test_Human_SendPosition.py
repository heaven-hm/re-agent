"""Dedicated differential test for Human_SendPosition (US retail VA 0x00463080).

Source under test: src/human/Human_SendPosition.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail builds a 0x28-byte position message on its stack (human pointer at +0, the six
dwords at human+0x20 at +8, world id at human+0xa0 at +0x20), walks the task list at
slot 8 and dispatches each task type through the 0x00A96AE0 handler table with
(task, message). The handler slot points at AppContext_SethWnd, whose recorded
argument proves the task reached the handler.
"""
from __future__ import annotations

import struct

HUMAN = 0x00B35000
TASK = 0x00B35100
TASK_LIST = 0x00B35200
TASK_LIST_PTR_GLOBAL = 0x0057BAA0
EVENT_FLAGS_BASE = 0x00539540
HANDLER_TABLE = 0x00A96AE0
EVENT_STRIDE = 0x180
HANDLER_RECORDER = 0x0048F0E0
HANDLER_RECORDED = 0x005C8BC4
HANDLER_SENTINEL = 0x0BADF00D


def _memory(event: int, task_type: int) -> dict:
    slot = HANDLER_TABLE + ((event & 0xFF) * EVENT_STRIDE + task_type) * 4
    human = bytearray(0x100)
    for element in range(6):
        struct.pack_into("<I", human, 0x20 + element * 4, 0x1000 + element)
    struct.pack_into("<I", human, 0xA0, 0xCAFE0007)
    task_list = bytearray(0x20)
    struct.pack_into("<I", task_list, 0, 1)
    struct.pack_into("<I", task_list, 8, TASK)
    task = bytearray(0x40)
    struct.pack_into("<H", task, 0x1C, task_type)
    return {
        HUMAN: bytes(human),
        TASK_LIST: bytes(task_list),
        TASK: bytes(task),
        TASK_LIST_PTR_GLOBAL: struct.pack("<I", TASK_LIST),
        EVENT_FLAGS_BASE: bytes([event]),
        slot: struct.pack("<I", HANDLER_RECORDER),
        HANDLER_RECORDED: struct.pack("<I", HANDLER_SENTINEL),
    }


def test_Human_SendPosition_dispatches_the_position_message(h) -> None:
    assert h.emu.has_func("Human_SendPosition"), "Human_SendPosition left the active table"
    h.check("Human_SendPosition", [HUMAN], mem=_memory(5, 0x42),
            watch={HANDLER_RECORDED: 4})
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == TASK, f"handler must receive the task; got {recorded:#x}"


def test_Human_SendPosition_uses_the_event_slot_and_task_type(h) -> None:
    h.check("Human_SendPosition", [HUMAN], mem=_memory(0x2A, 0x1234),
            watch={HANDLER_RECORDED: 4})
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == TASK, f"handler must receive the task; got {recorded:#x}"
