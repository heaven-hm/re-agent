"""Dedicated differential test for TerraDraw_Init (US retail VA 0x004E82C0).

Retail:

    004E82C0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004E82C9 push eax; push 0x24; push 0x54d9a4; call 0x00401900 (TaskType_New)
    004E82D6 add esp, 0x14
    004E82D9 mov word ptr [0x54d9a0], ax
    004E82DF push 0x4e8310                                      (TerraDraw_Draw)
    004E82E4 call 0x004E7530                                    (Screen_GetDrawEvent)
    004E82E9 push eax
    004E82EA mov ax, word ptr [0x54d9a0]; push eax
    004E82F1 call 0x00401530                                    (TaskType_SetHandler2)
    004E82F6 mov cx, word ptr [0x54d9a0]
    004E82FD push 0x4d3710; push 2; push ecx; call 0x00401530
    004E830A add esp, 0x18; ret

Retail evaluates the SetHandler2 arguments right to left: the callback is pushed
first, then the no-argument Screen_GetDrawEvent is called for the slot, and the
type and pushed callback follow. The decompiled body dropped the callback
argument and built the second slot's type from an uninitialised host local; the
body now passes the 16-bit type global and igi_guest_function callbacks.

The fixture seeds the root type id 0x181 and draw event slot 7, then compares the
type global, the type-table entry, and the handler rows/flags for slots 7 and 2.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054D9A0
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (DRAW_EVENT_SLOT, 2)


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


def test_TerraDraw_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("TerraDraw_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    handler = struct.unpack(
        "<I", h.emu.read(HANDLER_TABLE + DRAW_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert handler == 0x004E8310, f"draw slot must hold TerraDraw_Draw, got {handler:#x}"
    pool_count = struct.unpack("<I", h.emu.read(TYPE_TABLE + 0x18, 4))[0]
    assert pool_count == 0, f"retail passes no pool count here, got {pool_count}"
