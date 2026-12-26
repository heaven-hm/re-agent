"""Dedicated differential test for HumanAttach_Open (US retail VA 0x00465A10).

Retail:

    00465A10 push 0; push 0; call 0x00504DB0                    (EditRigidObjAttachedToBone_GetType)
    00465A19 push eax; push 0x140; push 0x53f4f0; call 0x00401900 (TaskType_New)
    00465A29 push 0x465ac0; push 0; push eax; mov word ptr [0x5bdc48], ax; call 0x00401400
    00465A3C mov ax, word ptr [0x5bdc48]; push 0x465ae0; push 1; push eax; call 0x00401530
    00465A52 push 0x465b00; call 0x00416840                     (Game_GetEvent9)
    00465A5C mov cx, word ptr [0x5bdc48]; push eax; push ecx; call 0x00401400
    00465A6D push 0x45f920; call 0x00416850                     (Game_GetEvent8)
    00465A77 mov dx, word ptr [0x5bdc48]; push eax; push edx; call 0x00401400
    00465A88 push 0x45f920; call 0x00416880                     (Game_GetEvent13)
    00465A92 push eax; mov ax, word ptr [0x5bdc48]; push eax; call 0x00401400
    00465AA2 push 0x465b80; call 0x00489610                     (AIDetection_GetEvent0)
    00465AAC mov cx, word ptr [0x5bdc48]; push eax; push ecx; call 0x00401400
    00465ABD ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x00BA8084
TYPE_GLOBAL = 0x005BDC48
EVENT9 = 0x00539549
EVENT8 = 0x00539548
EVENT13 = 0x0053954D
DETECTION_EVENT = 0x0054127C
EVENT9_SLOT = 0x0A
EVENT8_SLOT = 0x0B
EVENT13_SLOT = 0x0C
DETECTION_SLOT = 0x0D
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, EVENT9_SLOT, EVENT8_SLOT, EVENT13_SLOT, DETECTION_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        EVENT9: bytes([EVENT9_SLOT]),
        EVENT8: bytes([EVENT8_SLOT]),
        EVENT13: bytes([EVENT13_SLOT]),
        DETECTION_EVENT: bytes([DETECTION_SLOT]),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        TYPE_TABLE: 0x0C,          # name, size, parent
        TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
        TYPE_TABLE + 0x24: 2,      # pooled and used flags
        TYPE_TABLE + 0x28: 2,      # handler mask,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def _row(h, slot: int) -> int:
    return struct.unpack("<I", h.emu.read(HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE, 4))[0]


def test_HumanAttach_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("HumanAttach_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x00465AC0, "slot 0 must hold HumanAttach_Create"
    assert _row(h, 1) == 0x00465AE0, "slot 1 must hold HumanAttach_Run"
    assert _row(h, EVENT9_SLOT) == 0x00465B00, "the event 9 slot must hold HumanAttach_Detach"
    assert _row(h, EVENT8_SLOT) == 0x0045F920, "the event 8 slot must hold Task_FalseHandler"
    assert _row(h, EVENT13_SLOT) == 0x0045F920, "the event 13 slot must hold Task_FalseHandler"
    assert _row(h, DETECTION_SLOT) == 0x00465B80, "the detection slot must hold HumanAttach_Detect"
