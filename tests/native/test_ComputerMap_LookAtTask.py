"""Dedicated differential test for ComputerMap_LookAtTask (US retail VA 0x00469CC0).

Source under test: src/menu/ComputerMap_LookAtTask.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reserves a 0x58-byte frame, clears the dword at +0x50, calls the task's type
handler (indexed by the 16-bit type at task+0x1c) through the 0x00A994E0 table with
(task, frame), and then looks the computer map at the frame's Vec3d. The handler slot
points at AppContext_SethWnd, whose recorded argument proves the task was dispatched.
"""
from __future__ import annotations

import struct

MAP = 0x00B37000
TASK = 0x00B37100
HANDLER_TABLE = 0x00A994E0
HANDLER_RECORDER = 0x0048F0E0
HANDLER_RECORDED = 0x005C8BC4
HANDLER_SENTINEL = 0x0BADF00D
LOOK_AT_GLOBALS = 0x005BDD78


def _memory(task_type: int) -> dict:
    slot = HANDLER_TABLE + task_type * 4
    task = bytearray(0x40)
    struct.pack_into("<H", task, 0x1C, task_type)
    map_ = bytearray(0x80)
    struct.pack_into("<I", map_, 0x4C, 0x3F800000)
    struct.pack_into("<I", map_, 0x58, 0x40000000)
    struct.pack_into("<I", map_, 0x64, 0x40400000)
    return {
        MAP: bytes(map_),
        TASK: bytes(task),
        slot: struct.pack("<I", HANDLER_RECORDER),
        HANDLER_RECORDED: struct.pack("<I", HANDLER_SENTINEL),
    }


def test_ComputerMap_LookAtTask_dispatches_and_looks_at_the_map(h) -> None:
    assert h.emu.has_func("ComputerMap_LookAtTask"), "ComputerMap_LookAtTask left the active table"
    h.check("ComputerMap_LookAtTask", [MAP, TASK], mem=_memory(9),
            watch={HANDLER_RECORDED: 4, LOOK_AT_GLOBALS: 24, MAP: 0x80})
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == TASK, f"handler must receive the task; got {recorded:#x}"
