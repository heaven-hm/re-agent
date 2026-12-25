"""Dedicated differential test for FadeOut_Init (US retail VA 0x004E92C0).

Retail:

    004E92C0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004E92C9 push eax; push 0x7c; push 0x54da40; call 0x00401900 (TaskType_New)
    004E92D6 add esp, 0x14
    004E92D9 mov word ptr [0xa5ec70], ax
    004E92DF push 0; push 0; call 0x004018F0
    004E92E8 push eax; push 0x7c; push 0x54da34; call 0x00401900
    004E92F5 mov word ptr [0xa5ec78], ax
    004E92FB mov ax, word ptr [0xa5ec70]; push 0x4e93a0; push 2; push eax
    004E9309 call 0x00401530                                    (TaskType_SetHandler2)
    004E930E add esp, 0x20
    004E9311 push 0x4e9360; call 0x004E7530                     (Screen_GetDrawEvent)
    004E931B mov cx, word ptr [0xa5ec70]; push eax; push ecx; call 0x00401530
    004E9329 add esp, 0xc
    004E932C push 0x4e93b0; call 0x004E7530
    004E9336 mov dx, word ptr [0xa5ec78]; push eax; push edx; call 0x00401530
    004E9344 add esp, 0xc
    004E9347 mov dword ptr [0xa5ec74], 0; ret

The decompiled body built both draw slots from uninitialised host locals and dropped
the callbacks; the body now passes Screen_GetDrawEvent() and igi_guest_function
callbacks, and pool count 0 for the two type creations.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
START_TYPE_GLOBAL = 0x00A5EC70
END_TYPE_GLOBAL = 0x00A5EC78
FADE_FLAG = 0x00A5EC74
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOT_TYPES = [(DRAW_EVENT_SLOT, 0), (DRAW_EVENT_SLOT, 1), (2, 0), (2, 1)]


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
    }


def _watch() -> dict[int, int]:
    windows = {
        START_TYPE_GLOBAL: 2,
        END_TYPE_GLOBAL: 2,
        FADE_FLAG: 4,
        TYPE_TABLE: 0x0C,          # name, size, parent
                TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
                TYPE_TABLE + 0x24: 2,      # pooled and used flags
                TYPE_TABLE + 0x28: 2,      # handler mask,
        TYPE_TABLE + 0x30: 0x0C,
                TYPE_TABLE + 0x44: 0x10,
                TYPE_TABLE + 0x54: 2,
                TYPE_TABLE + 0x58: 2,
    }
    for slot, type_index in SLOT_TYPES:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE + type_index * 4] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE + type_index] = 1
    return windows


def test_FadeOut_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("FadeOut_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    start_draw = struct.unpack("<I", h.emu.read(HANDLER_TABLE + DRAW_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert start_draw == 0x004E9360, f"type 0 slot 7 must hold FadeOutStart_Draw, got {start_draw:#x}"
    end_draw = struct.unpack("<I", h.emu.read(HANDLER_TABLE + DRAW_EVENT_SLOT * HANDLER_SLOT_STRIDE + 4, 4))[0]
    assert end_draw == 0x004E93B0, f"type 1 slot 7 must hold FadeOutEnd_Draw, got {end_draw:#x}"
    delete = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 2 * HANDLER_SLOT_STRIDE, 4))[0]
    assert delete == 0x004E93A0, f"slot 2 must hold FadeOutStart_Delete, got {delete:#x}"
    assert h.emu.read(FADE_FLAG, 4) == b"\0\0\0\0", "the fade flag must be cleared"
