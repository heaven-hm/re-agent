"""Dedicated differential test for ComputerObjectives_Init (US retail VA 0x00468E20).

Retail:

    00468E20 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00468E29 push eax; push 0x38; push 0x53f700; call 0x00401900 (TaskType_New)
    00468E36 push 0x468e90; push 0; push eax; mov word ptr [0x5bdd70], ax
    00468E44 call 0x00401400                                    (TaskType_SetHandler)
    00468E49 mov ax, word ptr [0x5bdd70]; push 0x488700; push 1; push eax
    00468E57 call 0x00401530                                    (TaskType_SetHandler2)
    00468E5C mov cx, word ptr [0x5bdd70]; push 0x4d3710; push 2; push ecx
    00468E6B call 0x00401530
    00468E70 add esp, 0x38
    00468E73 push 0x469110; call 0x004E7530                     (Screen_GetDrawEvent)
    00468E7D mov dx, word ptr [0x5bdd70]; push eax; push edx; call 0x00401530
    00468E8B add esp, 0xc; ret

The decompiled body built three slot types from uninitialised host locals; the body
now passes the 16-bit type global and igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x005BDD70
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


def test_ComputerObjectives_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("ComputerObjectives_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    create = struct.unpack("<I", h.emu.read(HANDLER_TABLE, 4))[0]
    assert create == 0x00468E90, f"slot 0 must hold the create handler, got {create:#x}"
    run = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 1 * HANDLER_SLOT_STRIDE, 4))[0]
    assert run == 0x00488700, f"slot 1 must hold SubLevel_Run, got {run:#x}"
    delete = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 2 * HANDLER_SLOT_STRIDE, 4))[0]
    assert delete == 0x004D3710, f"slot 2 must hold Task_Nothing, got {delete:#x}"
    draw = struct.unpack("<I", h.emu.read(HANDLER_TABLE + DRAW_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert draw == 0x00469110, f"draw slot must hold the draw handler, got {draw:#x}"
