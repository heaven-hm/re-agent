"""Dedicated differential test for Viewport_Init (US retail VA 0x004E7D90).

Retail:

    004E7D90 push edi; push 0; push 0; call 0x004018F0         (Task_GetRootType)
    004E7D9A push eax; push 0xc8; push 0x54d990; call 0x00401900 (TaskType_New)
    004E7DAA push 0x488700; push 1; push eax; mov word ptr [0x54d98c], ax; call 0x00401530
    004E7DBD mov ax, word ptr [0x54d98c]; push 0x4e8090; push 2; push eax; call 0x00401530
    004E7DD3 push 0x4e7e30; call 0x004E7530                     (Screen_GetDrawEvent)
    004E7DDD mov cx, word ptr [0x54d98c]; push eax; push ecx; call 0x00401530
    004E7DEB push 0x4e7e20; mov byte ptr [0xa5ec64], 1; call 0x004916C0 (Display_AddFrameCallback)
    004E7DFF call 0x004E7E20                                    (Viewport_ResetFrame)
    004E7E04 mov ecx, 0xf; xor eax, eax; mov edi, 0xa5ebe0; rep stosd
    004E7E12 pop edi; ret

The decompiled body built the slot types from uninitialised host locals and walked the
clear loop with a pointer local; the body now passes the 16-bit type global,
igi_guest_function callbacks and igi_ptr stores, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054D98C
VIEWPORT_FLAG = 0x00A5EC64
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, 2, DRAW_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        VIEWPORT_FLAG: 1,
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


def test_Viewport_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Viewport_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 1) == 0x00488700, "slot 1 must hold SubLevel_Run"
    assert _row(h, 2) == 0x004E8090, "slot 2 must hold Viewport_Delete"
    assert _row(h, DRAW_EVENT_SLOT) == 0x004E7E30, "the draw slot must hold ViewportQTask_DrawHandler"
