"""Dedicated differential test for GunShot_Init (US retail VA 0x0047B4B0).

Retail:

    0047B4B0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    0047B4B9 push eax; push 0xc38; push 0x540890; call 0x00401900 (TaskType_New)
    0047B4C9 push 0; mov word ptr [0x5be3ce], ax; call 0x004017C0 (TaskEvent_Alloc)
    0047B4D6 mov byte ptr [0x5be3cc], al
    0047B4DB mov ax, word ptr [0x5be3ce]; push 0x47b560; push 0; push eax; call 0x00401400
    0047B4EE mov cx, word ptr [0x5be3ce]; push 0x47b690; push 1; push ecx; call 0x00401530
    0047B502 mov dx, word ptr [0x5be3ce]; push 0x47c3d0; push 2; push edx; call 0x00401530
    0047B516 mov ax, word ptr [0x5be3ce]; push 0x47abd0; push 4; push eax; call 0x00401400
    0047B52C push 0x47c420; call 0x00413B20                     (Weapon_GetFireEvent)
    0047B536 mov cx, word ptr [0x5be3ce]; push eax; push ecx; call 0x00401400
    0047B544 push word ptr [0x5be3ce]; push 0x54087c; call 0x004B8810 (Script_RegisterConstant)
    0047B55B ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x005BE3CE
EVENT_GLOBAL = 0x005BE3CC
FIRE_EVENT_GLOBAL = 0x005391AE
FIRE_EVENT_SLOT = 0x0B
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, 4, FIRE_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        FIRE_EVENT_GLOBAL: bytes([FIRE_EVENT_SLOT]),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        EVENT_GLOBAL: 1,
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


def test_GunShot_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("GunShot_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(EVENT_GLOBAL, 1)[0] == 0x20, "TaskEvent_Alloc hands back slot 0x20"
    assert _row(h, 0) == 0x0047B560, "slot 0 must hold GunShot_Create"
    assert _row(h, 1) == 0x0047B690, "slot 1 must hold GunShot_Run"
    assert _row(h, 2) == 0x0047C3D0, "slot 2 must hold GunShot_Delete"
    assert _row(h, 4) == 0x0047ABD0, "slot 4 must hold GunShot_Render"
    assert _row(h, FIRE_EVENT_SLOT) == 0x0047C420, "the fire slot must hold GunShot_FireHandler"
