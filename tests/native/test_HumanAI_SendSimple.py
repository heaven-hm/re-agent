"""Dedicated differential test for HumanAI_SendSimple (US retail VA 0x00450D80).

Source under test: src/human/HumanAI_SendSimple.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reserves a 0x1c-byte AIMessage on its stack (type at +0, flags at +8, zeros
at +0x10/+0x14/+0x18), hands it to HumanAI_Send, which dispatches the task's event
handler through the 0x00A96AE0 table indexed by (event slot & 0xff) * 0x180 + the
16-bit task type at task+0x1c. The handler table entry is pointed at
AppContext_SethWnd, whose recorded argument proves the task reached the handler.
"""
from __future__ import annotations

import struct

TASK = 0x00B34000
EVENT_SLOT_GLOBAL = 0x0053C922
HANDLER_TABLE = 0x00A96AE0
EVENT_STRIDE = 0x180
HANDLER_RECORDER = 0x0048F0E0
HANDLER_RECORDED = 0x005C8BC4
HANDLER_SENTINEL = 0x0BADF00D


def _memory(event_slot: int, task_type: int) -> dict:
    slot = HANDLER_TABLE + ((event_slot & 0xFF) * EVENT_STRIDE + task_type) * 4
    task = bytearray(0x40)
    struct.pack_into("<H", task, 0x1C, task_type)
    return {
        TASK: bytes(task),
        EVENT_SLOT_GLOBAL: bytes([event_slot]),
        slot: struct.pack("<I", HANDLER_RECORDER),
        HANDLER_RECORDED: struct.pack("<I", HANDLER_SENTINEL),
    }


def test_HumanAI_SendSimple_dispatches_the_message_to_the_task_handler(h) -> None:
    assert h.emu.has_func("HumanAI_SendSimple"), "HumanAI_SendSimple left the active table"
    h.check("HumanAI_SendSimple", [TASK, 7, 0x55], mem=_memory(3, 7),
            watch={HANDLER_RECORDED: 4})
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == TASK, f"handler must receive the task; got {recorded:#x}"


def test_HumanAI_SendSimple_indexes_the_event_table_by_type(h) -> None:
    h.check("HumanAI_SendSimple", [TASK, 0x99, 0x11223344], mem=_memory(0x2A, 0x1234),
            watch={HANDLER_RECORDED: 4})
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == TASK, f"handler must receive the task; got {recorded:#x}"
