"""Dedicated differential test for HumanAI_SendSimple (US retail VA 0x00450D80).

Source under test: src/human/HumanAI_SendSimple.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417115873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail builds a 0x1c AIMessage on its stack with task type/flags and zeroed
fields, then calls HumanAI_Send. The decompiled body originally put the message
on the stack in a stack-struct mixed with scalar locals; the corrected body
builds the message in guest scratch. The callee is faked so no AI side effects
are produced. Its first argument (the task) is compared; the message pointer is
a guest scratch pointer on our side and a stack pointer in the retail oracle, so
it is not compared. The return value is held by tools/ret_mask_holds.txt because
retail returns the callee's residual eax while no caller reads it.
"""
from __future__ import annotations

import struct

TASK = 0x00B21000
EVENT_SLOT = 0x0053C922
EVENT_TABLE = 0x00A96AE0
HANDLER = 0x0052C0B0
HANDLER_WRITES = 0x00B12BB8


def test_HumanAI_SendSimple_builds_message_and_calls_humanai_send(h) -> None:
    assert h.emu.has_func("HumanAI_SendSimple"), "HumanAI_SendSimple left the active table"
    task = bytearray(0x40)
    struct.pack_into("<H", task, 0x1C, 2)
    mem = {
        TASK: bytes(task),
        EVENT_SLOT: b"\x00",
        EVENT_TABLE + 8: struct.pack("<I", HANDLER),
        HANDLER_WRITES: struct.pack("<I", 0),
    }
    h.check("HumanAI_SendSimple", [TASK, 7, 9], mem=mem,
            watch={TASK: 0x40, EVENT_TABLE + 8: 4, HANDLER_WRITES: 4})
    assert struct.unpack("<I", h.emu.read(HANDLER_WRITES, 4))[0] == 1
