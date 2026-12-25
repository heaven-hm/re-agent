"""Dedicated differential test for Shadow_Open (US retail VA 0x004E0950).

Retail:

    004E0950 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004E0959 push eax; push 0x124; push 0x548740; call 0x00401900 (TaskType_New)
    004E0969 add esp, 0x14
    004E096C mov word ptr [0xa5e36c], ax
    004E0972 push 0x4e09d0; call 0x004C56F0                     (RigidDynCubeObj_GetEvent2)
    004E097C push eax; mov ax, word ptr [0xa5e36c]; push eax; call 0x00401400
    004E0989 mov cx, word ptr [0xa5e36c]; push 0x4d3710; push 1; push ecx
    004E0998 call 0x00401530                                    (TaskType_SetHandler2)
    004E099D mov dx, word ptr [0xa5e36c]; push 0x4e09c0; push 2; push edx
    004E09AC call 0x00401530
    004E09B1 add esp, 0x24; ret

Retail pushes Shadow_MagicObjEnterHandler before calling the no-argument enter-event getter
and passes the pushed callback with the returned slot. The decompiled body dropped that
callback argument and built the slot types from an uninitialised host local; the body now
passes igi_guest_function callbacks and pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x00A5E36C
ENTER_EVENT_GLOBAL = 0x00547F3E
ENTER_EVENT_SLOT = 0x0C
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (ENTER_EVENT_SLOT, 1, 2)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        ENTER_EVENT_GLOBAL: bytes([ENTER_EVENT_SLOT]),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        TYPE_TABLE: 0x0C,
        TYPE_TABLE + 0x14: 0x10,
        TYPE_TABLE + 0x24: 2,
        TYPE_TABLE + 0x28: 2,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_Shadow_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Shadow_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    enter = struct.unpack("<I", h.emu.read(HANDLER_TABLE + ENTER_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert enter == 0x004E09D0, f"the enter slot must hold Shadow_MagicObjEnterHandler, got {enter:#x}"
    skip = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 1 * HANDLER_SLOT_STRIDE, 4))[0]
    assert skip == 0x004D3710, f"slot 1 must hold Task_Nothing, got {skip:#x}"
    delete = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 2 * HANDLER_SLOT_STRIDE, 4))[0]
    assert delete == 0x004E09C0, f"slot 2 must hold Shadow_Delete, got {delete:#x}"
