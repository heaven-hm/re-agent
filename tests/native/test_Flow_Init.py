"""Dedicated differential test for Flow_Init (US retail VA 0x00401FC0).

Retail:

    00401FC0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00401FC9 push eax; push 0x54; push 0x536274; call 0x00401900 (TaskType_New)
    00401FD6 push 0x402070; push 0; push eax; mov word ptr [0x567c7c], ax
    00401FE4 call 0x00401400                                    (TaskType_SetHandler)
    00401FE9 mov ax, word ptr [0x567c7c]; push 0x402260; push 1; push eax; call 0x00401530
    00401FFC mov cx, word ptr [0x567c7c]; push 0x402740; push 2; push ecx; call 0x00401530
    00402010 push 1; push 0x536264; call 0x004B8810              (Script_RegisterConstant)
    0040201F push 2; push 0x536250; call 0x004B8810
    0040202B push 3; push 0x53623c; call 0x004B8810
    00402037 push 4; push 0x53622c; call 0x004B8810
    00402043 push 5; push 0x536214; call 0x004B8810
    0040204F push 1; push 0; push 0x402780; push 0x536200; call 0x004B8890 (Script_RegisterFunction)
    00402062 add esp, 0x30; ret

The decompiled body built the slot types from uninitialised host locals and passed the
callback bare; the body now passes the 16-bit type global and igi_guest_function
callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x00567C7C
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2)


def _mem() -> dict[int, bytes]:
    return {ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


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


def test_Flow_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Flow_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x00402070, "slot 0 must hold Flow_CreateHandler"
    assert _row(h, 1) == 0x00402260, "slot 1 must hold Flow_RunHandler"
    assert _row(h, 2) == 0x00402740, "slot 2 must hold Flow_DeleteHandler"
