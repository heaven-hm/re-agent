"""Dedicated differential test for PhysicsObj_Open (US retail VA 0x004FB1B0).

Retail:

    004FB1B0 push 0; push 0; call 0x004C48C0                    (RigidDynCubeObj_GetType)
    004FB1B9 push eax; push 0x720; push 0x54e4d0; call 0x00401900 (TaskType_New)
    004FB1C9 push 0; mov word ptr [0xa774b0], ax; call 0x004017C0 (TaskEvent_Alloc)
    004FB1D6 push 0; mov byte ptr [0x54e4cc], al; call 0x004017C0
    004FB1E2 push 0; mov byte ptr [0x54e4cd], al; call 0x004017C0
    004FB1EE mov byte ptr [0x54e4ce], al
    004FB1F3 mov ax, word ptr [0xa774b0]; push 0x4fb290; push 0; push eax; call 0x00401400
    004FB206 mov cx, word ptr [0xa774b0]; push 0x4fb2a0; push 2; push ecx; call 0x00401530
    004FB21A mov dx, word ptr [0xa774b0]; push 0x4fb2b0; push 1; push edx; call 0x00401530
    004FB22E mov ax, word ptr [0xa774b0]; push 0x4f4390; push 0xc; push eax; call 0x00401400
    004FB247 push 0x4fb2c0; call 0x004FC850                     (PhysicsObj_GetMotionEvent)
    004FB251 mov cx, word ptr [0xa774b0]; push eax; push ecx; call 0x00401400
    004FB262 push 0x42da70; call 0x004EE100                     (PhysicsObjType_GetFreeEvent)
    004FB26C mov dx, word ptr [0xa774b0]; push eax; push edx; call 0x00401400
    004FB27D mov dword ptr [0xa774b8], 0
    004FB287 ret

The motion event getter reads back the byte 0x54E4CD allocated second, so that registration
lands in slot 0x21. The decompiled body built the slot types from uninitialised host locals
and passed bare callbacks; the body now passes the 16-bit type global and igi_guest_function
callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x00547F42
TYPE_GLOBAL = 0x00A774B0
FIRST_EVENT_GLOBAL = 0x0054E4CC
MOTION_EVENT_GLOBAL = 0x0054E4CD
THIRD_EVENT_GLOBAL = 0x0054E4CE
FREE_EVENT_GLOBAL = 0x0054DC32
FREE_EVENT_SLOT = 0x0A
CLEARED_GLOBAL = 0x00A774B8
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
ALLOCATED_FIRST_SLOT = 0x20
ALLOCATED_MOTION_SLOT = 0x21
ALLOCATED_THIRD_SLOT = 0x22
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, 0x0C, ALLOCATED_MOTION_SLOT, FREE_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        FREE_EVENT_GLOBAL: bytes([FREE_EVENT_SLOT]),
        CLEARED_GLOBAL: struct.pack("<I", 0xDEADBEEF),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        FIRST_EVENT_GLOBAL: 1,
        MOTION_EVENT_GLOBAL: 1,
        THIRD_EVENT_GLOBAL: 1,
        CLEARED_GLOBAL: 4,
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


def test_PhysicsObj_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("PhysicsObj_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(FIRST_EVENT_GLOBAL, 1)[0] == ALLOCATED_FIRST_SLOT
    assert h.emu.read(MOTION_EVENT_GLOBAL, 1)[0] == ALLOCATED_MOTION_SLOT
    assert h.emu.read(THIRD_EVENT_GLOBAL, 1)[0] == ALLOCATED_THIRD_SLOT
    assert _row(h, 0) == 0x004FB290, "slot 0 must hold PhysicsObj_CreateHandler"
    assert _row(h, 2) == 0x004FB2A0, "slot 2 must hold PhysicsObj_DeleteHandler"
    assert _row(h, 1) == 0x004FB2B0, "slot 1 must hold PhysicsObj_RunHandler"
    assert _row(h, 0x0C) == 0x004F4390, "slot 0xC must hold Vehicle_CollFilter"
    assert _row(h, ALLOCATED_MOTION_SLOT) == 0x004FB2C0, "the motion slot must hold PhysicsObj_GetPointMotion"
    assert _row(h, FREE_EVENT_SLOT) == 0x0042DA70, "the free-event slot must hold Rotor_FreeDef"
