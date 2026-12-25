"""Dedicated differential test for Particle2D_Open (US retail VA 0x004FCF50).

Retail:

    004FCF50 mov ax, word ptr [0x54875c]
    004FCF56 push 0; push 0x19; push eax; push 0x100; push 0x54e56c; call 0x00401900
    004FCF6A push 0; mov word ptr [0x54e568], ax; call 0x004017C0 (TaskEvent_Alloc)
    004FCF77 mov cx, word ptr [0x54e568]; push 0x4fd5e0; push 0; push ecx; call 0x00401400
    004FCF90 mov dx, word ptr [0x54e568]; push 0x4fd660; push 1; push edx; call 0x00401530
    004FCFA4 mov ax, word ptr [0x54e568]; push 0x4fdd70; push 2; push eax; call 0x00401530
    004FCFB7 mov cx, word ptr [0x54e568]; push 0x4fd020; push 4; push ecx; call 0x00401400
    004FCFCE push 0x4fde00; call 0x004CEA10                     (World_GetEvent0)
    004FCFD8 mov dx, word ptr [0x54e568]; push eax; push edx; call 0x00401400
    004FCFE6 push 0xa7a4c0; call 0x004B4720                     (Random_Init)
    004FCFF0 push 0x12332153; push 0xa7a4c0; call 0x004B47E0    (Random_Seed)
    004FD002 mov dword ptr [0xa7a4d0], 0; mov dword ptr [0xa7a4d4], 0; ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0x19.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x0054E568
EVENT_GLOBAL = 0x0054E56A
WORLD_EVENT_GLOBAL = 0x00548176
WORLD_EVENT_SLOT = 0x0B
RANDOM_STATE = 0x00A7A4C0
RANDOM_TAIL_A = 0x00A7A4D0
RANDOM_TAIL_B = 0x00A7A4D4
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, 4, WORLD_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        WORLD_EVENT_GLOBAL: bytes([WORLD_EVENT_SLOT]),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        EVENT_GLOBAL: 1,
        EVENT_SLOT: 4,
        RANDOM_STATE: 12,
        RANDOM_TAIL_A: 4,
        RANDOM_TAIL_B: 4,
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


def test_Particle2D_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Particle2D_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(EVENT_GLOBAL, 1)[0] == 0x20, "TaskEvent_Alloc hands back slot 0x20"
    assert _row(h, 0) == 0x004FD5E0, "slot 0 must hold Particle2D_Create"
    assert _row(h, 1) == 0x004FD660, "slot 1 must hold Particle2D_Run"
    assert _row(h, 2) == 0x004FDD70, "slot 2 must hold Particle2D_Delete"
    assert _row(h, 4) == 0x004FD020, "slot 4 must hold Particle2D_Draw"
    assert _row(h, WORLD_EVENT_SLOT) == 0x004FDE00, "the world slot must hold Particle2D_AddToWorld"
