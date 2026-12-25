"""Dedicated differential test for ComputerMenu_Init (US retail VA 0x0046AB60).

Retail:

    0046AB60 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    0046AB69 push eax; push 0x3c; push 0x53fa08; call 0x00401900 (TaskType_New)
    0046AB76 push 0x46abe0; push 0; push eax; mov word ptr [0x5bdda8], ax; call 0x00401400
    0046AB89 mov ax, word ptr [0x5bdda8]; push 0x46ac30; push 1; push eax; call 0x00401530
    0046AB9C mov cx, word ptr [0x5bdda8]; push 0x46ae20; push 2; push ecx; call 0x00401530
    0046ABB3 push 0x46ae30; call 0x004E7530                     (Screen_GetDrawEvent)
    0046ABBD mov dx, word ptr [0x5bdda8]; push eax; push edx; call 0x00401530
    0046ABCB push 0x53f9f8; push 0x53f9ec; call 0x004B12F0      (Alias_Set)
    0046ABDD ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x005BDDA8
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, DRAW_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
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


def test_ComputerMenu_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("ComputerMenu_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x0046ABE0, "slot 0 must hold ComputerMenu_Create"
    assert _row(h, 1) == 0x0046AC30, "slot 1 must hold ComputerMenu_Run"
    assert _row(h, 2) == 0x0046AE20, "slot 2 must hold ComputerMenu_Delete"
    assert _row(h, DRAW_EVENT_SLOT) == 0x0046AE30, "the draw slot must hold ComputerMenu_Draw"
