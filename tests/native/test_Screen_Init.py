"""Dedicated differential test for Screen_Init (US retail VA 0x004E7370).

Retail:

    004E7370 push edi
    004E7371 push 0; call 0x00401810; add esp, 4; mov dword ptr [0x5488c8], eax (TaskEvent_Alloc2)
    004E7380 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004E7389 push eax; push 0x20; push 0x5488d0; call 0x00401900 (TaskType_New)
    004E7396 push 0x4d3710; push 0; push eax; call 0x00401400
    004E73A9 mov ax, word ptr [0xa5e618]; push 0x488700; push 1; push eax; call 0x00401530
    004E73BC add esp, 0x2c
    004E73BF push 0x4e7400; call 0x004E7530                     (Screen_GetDrawEvent)
    004E73C9 mov cx, word ptr [0xa5e618]; push eax; push ecx; call 0x00401530
    004E73D7 mov ecx, 0x47; xor eax, eax; mov edi, 0xa5e940; add esp, 0xc; rep stosd
    004E73E8 mov byte ptr [0xa5ea65], al; mov byte ptr [0xa5ea66], 1; pop edi; ret

The decompiled body built three slot types from uninitialised host locals and dropped
the callbacks; the body now passes igi_guest_function callbacks and pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
DRAW_EVENT_GLOBAL = 0x005488C8
TYPE_GLOBAL = 0x00A5E618
UNUSED_EVENT_GLOBAL
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
TAIL_FLAG_A = 0x00A5EA65
TAIL_FLAG_B = 0x00A5EA66
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 7)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", 7),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        DRAW_EVENT_GLOBAL: 4,
        TYPE_GLOBAL: 2,
        EVENT_SLOT: 4,
        TAIL_FLAG_A: 1,
        TAIL_FLAG_B: 1,
        TYPE_TABLE: 0x0C,          # name, size, parent
                TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
                TYPE_TABLE + 0x24: 2,      # pooled and used flags
                TYPE_TABLE + 0x28: 2,      # handler mask,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_Screen_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Screen_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert struct.unpack("<I", h.emu.read(DRAW_EVENT_GLOBAL, 4))[0] == 0x20
    run = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 1 * HANDLER_SLOT_STRIDE, 4))[0]
    assert run == 0x00488700, f"slot 1 must hold SubLevel_Run, got {run:#x}"
    draw = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 7 * HANDLER_SLOT_STRIDE, 4))[0]
    assert draw == 0x004E7400, f"the draw slot must hold Screen_Draw, got {draw:#x}"
