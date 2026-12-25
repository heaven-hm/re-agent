"""Dedicated differential test for ParticleSystem_Init (US retail VA 0x00530C80).

Retail:

    00530C80 mov ax, word ptr [0x54875c]
    00530C86 push 0; push 0; push eax; push 0xb8; push 0x54f7b4; call 0x00401900
    00530C9A push 0x530cd0; push 4; push eax
    00530CA2 mov word ptr [0x54f7b0], ax
    00530CA8 call 0x00401400                                   (TaskType_SetHandler)
    00530CAD mov cx, word ptr [0x54f7b0]
    00530CB4 push 0x531090; push 2; push ecx; call 0x00401530  (TaskType_SetHandler2)
    00530CC1 push 0xa845f8; call 0x004B4720                    (Random_Init)
    00530CCB add esp, 0x30; ret

The decompiled body built the second slot's type argument from an uninitialised host
local << 16 OR global&0xffff and passed bare callbacks; the body now passes the
16-bit type global and igi_guest_function callbacks. TaskType_New's fourth argument
is the explicit 0 push here.

The fixture seeds the parent type id 0x181 so TaskType_New takes its root path and
returns type index 0, then compares the type global, the type-table entry, the
handler rows/flags and the Random state written at 0x00A845F8.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x0054F7B0
RANDOM_STATE = 0x00A845F8
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (4, 2)


def _mem() -> dict[int, bytes]:
    return {PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        RANDOM_STATE: 12,
        TYPE_TABLE: 0x0C,          # name, size, parent
        TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
        TYPE_TABLE + 0x24: 2,      # pooled and used flags
        TYPE_TABLE + 0x28: 2,      # handler mask,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_ParticleSystem_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("ParticleSystem_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert struct.unpack("<I", h.emu.read(RANDOM_STATE, 4))[0] == 0xC8FB1A07
    handler = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 4 * HANDLER_SLOT_STRIDE, 4))[0]
    assert handler == 0x00530CD0, f"slot 4 must hold ParticleSystem_Draw, got {handler:#x}"
    pool_count = struct.unpack("<I", h.emu.read(TYPE_TABLE + 0x18, 4))[0]
    assert pool_count == 0, f"retail passes no pool count here, got {pool_count}"
