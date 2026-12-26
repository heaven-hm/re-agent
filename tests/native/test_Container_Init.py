"""Dedicated differential test for Container_Init (US retail VA 0x00505C90).

Retail:

    00505C90 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00505C99 push eax; push 0x20; push 0x54e76c; call 0x00401900 (TaskType_New)
    00505CA6 push 0x488700; push 1; push eax; mov word ptr [0xa7a7bc], ax; call 0x00401530
    00505CBC push 0x4e0890; call 0x004C56F0                     (RigidDynCubeObj_GetEvent2)
    00505CC6 push eax; mov ax, word ptr [0xa7a7bc]; push eax; call 0x00401400
    00505CD6 push 0x4879e0; call 0x004C5800                     (RigidDynCubeObj_GetEvent4)
    00505CE0 mov cx, word ptr [0xa7a7bc]; push eax; push ecx; call 0x00401400
    00505CF1 push 0x487e20; call 0x004CEA20                     (World_GetEvent1)
    00505CFB mov dx, word ptr [0xa7a7bc]; push eax; push edx; call 0x00401400
    00505D0C push 0x487d90; call 0x004CEA10                     (World_GetEvent0)
    00505D16 push eax; mov ax, word ptr [0xa7a7bc]; push eax; call 0x00401400
    00505D26 ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x00A7A7BC
ENTER_EVENT = 0x00547F3E
EVENT4 = 0x00547F40
WORLD_EVENT1 = 0x00548177
WORLD_EVENT0 = 0x00548176
ENTER_SLOT = 0x0A
EVENT4_SLOT = 0x0B
WORLD_EVENT1_SLOT = 0x0C
WORLD_EVENT0_SLOT = 0x0D
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, ENTER_SLOT, EVENT4_SLOT, WORLD_EVENT1_SLOT, WORLD_EVENT0_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        ENTER_EVENT: bytes([ENTER_SLOT]),
        EVENT4: bytes([EVENT4_SLOT]),
        WORLD_EVENT0: bytes([WORLD_EVENT0_SLOT]),
        WORLD_EVENT1: bytes([WORLD_EVENT1_SLOT]),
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


def test_Container_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Container_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 1) == 0x00488700, "slot 1 must hold SubLevel_Run"
    assert _row(h, ENTER_SLOT) == 0x004E0890, "the enter slot must hold MagicObjContainer_Event"
    assert _row(h, EVENT4_SLOT) == 0x004879E0, "slot 4 must hold ConditionalContainer_ForwardEvent4"
    assert _row(h, WORLD_EVENT1_SLOT) == 0x00487E20, "the world event 1 slot must hold GuardGenerator_WorldRemove"
    assert _row(h, WORLD_EVENT0_SLOT) == 0x00487D90, "the world event 0 slot must hold GuardGenerator_WorldAdd"
