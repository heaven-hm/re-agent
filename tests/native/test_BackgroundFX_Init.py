"""Dedicated differential test for BackgroundFX_Init (US retail VA 0x00419760).

Retail:

    00419760 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00419769 push eax; push 0x24; push 0x539c18; call 0x00401900 (TaskType_New)
    00419776 push 0x419800; push 1; push eax; mov word ptr [0x539af0], ax; call 0x00401530
    0041978C push 0x419820; call 0x004E7530                     (Screen_GetDrawEvent)
    00419796 push eax; mov ax, word ptr [0x539af0]; push eax; call 0x00401530
    004197A3 mov cx, word ptr [0x539af0]; push 0x4d3710; push 2; push ecx; call 0x00401530
    004197B7 mov dx, word ptr [0x539af0]; push 0x4197f0; push 0; push edx; call 0x00401400
    004197CE push 0x4d3710; call 0x004F1A70                     (Param_GetChangedEvent)
    004197D8 push eax; mov ax, word ptr [0x539af0]; push eax; call 0x00401400
    004197E8 ret

The decompiled body built the slot types from extraOutVar<<16 | global&0xffff and passed
bare callbacks; the body now passes the 16-bit type global, the getter slot and
igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x00539AF0
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
CHANGED_EVENT_GLOBAL = 0x0054E0E5
CHANGED_EVENT_SLOT = 0x0B
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, 2, 0, DRAW_EVENT_SLOT, CHANGED_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
        CHANGED_EVENT_GLOBAL: bytes([CHANGED_EVENT_SLOT]),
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


def test_BackgroundFX_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("BackgroundFX_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 1) == 0x00419800, "slot 1 must hold BackgroundFX_Run"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00419820, "the draw slot must hold BackgroundFX_Draw"
    assert _row(h, 2) == 0x004D3710, "slot 2 must hold Task_Nothing"
    assert _row(h, 0) == 0x004197F0, "slot 0 must hold BackgroundFX_Create"
    assert _row(h, CHANGED_EVENT_SLOT) == 0x004D3710, "the changed slot must hold Task_Nothing"
