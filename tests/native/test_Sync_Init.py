"""Dedicated differential test for Sync_Init (US retail VA 0x00508D70).

Retail:

    00508D70 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00508D79 push eax; push 0x994; push 0x54e834; call 0x00401900 (TaskType_New)
    00508D89 push 0; mov word ptr [0xa7b298], ax; call 0x004017C0 (TaskEvent_Alloc)
    00508D96 push 0; mov byte ptr [0x54e830], al; call 0x004017C0
    00508DA2 mov byte ptr [0x54e831], al
    00508DA7 mov ax, word ptr [0xa7b298]; push 0x508e00; push 0; push eax; call 0x00401400
    00508DBA mov cx, word ptr [0xa7b298]; push 0x4d3710; push 1; push ecx; call 0x00401530
    00508DCE mov dx, word ptr [0xa7b298]; push 0x508e30; push 2; push edx; call 0x00401530
    00508DE2 add esp, 0x40
    00508DE5 push 0x508e40; call 0x004E7530                     (Screen_GetDrawEvent)
    00508DEF push eax; mov ax, word ptr [0xa7b298]; push eax; call 0x00401530
    00508DFC add esp, 0xc; ret

The decompiled body built the slot types from extraOutVar<<16 | global&0xffff and passed
the draw event through a host local; the body now passes the 16-bit type global and
igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x00A7B298
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
EVENT_GLOBAL_A = 0x0054E830
EVENT_GLOBAL_B = 0x0054E831
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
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
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 4,
        EVENT_GLOBAL_A: 1,
        EVENT_GLOBAL_B: 1,
        EVENT_SLOT: 4,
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


def test_Sync_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Sync_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(EVENT_GLOBAL_A, 1)[0] == 0x20, "first task event allocation is slot 0x20"
    assert h.emu.read(EVENT_GLOBAL_B, 1)[0] == 0x21, "second task event allocation is slot 0x21"
    assert _row(h, 0) == 0x00508E00, "slot 0 must hold Sync_Create"
    assert _row(h, 1) == 0x004D3710, "slot 1 must hold Task_Nothing"
    assert _row(h, 2) == 0x00508E30, "slot 2 must hold Sync_Delete"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00508E40, "the draw slot must hold Sync_Draw"
