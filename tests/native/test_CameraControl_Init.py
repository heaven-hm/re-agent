"""Dedicated differential test for CameraControl_Init (US retail VA 0x004E7C50).

Retail:

    004E7C50 push 0; push 0; call 0x004018F0   (Task_GetRootType)
    004E7C59 push eax; push 0x2c; push 0x54d978; call 0x00401900   (TaskType_New)
    004E7C6E mov word ptr [0x54d974], ax
    004E7C66 push 0x4e7c90; push 1; push eax; call 0x00401530   (TaskType_SetHandler2)
    004E7C79 mov ax, word ptr [0x54d974]
    004E7C7F push 0x4d3710; push 2; push eax; call 0x00401530
    004E7C8C add esp, 0x2c; ret

The decompiled body built each handler-registration the type argument from an
uninitialised host local shifted left 16 bits ORed with the low half of a 16-bit
global, and passed function names bare; the body now loads the 16-bit type global
and resolves each callback with igi_guest_function (returning the guest address
retail pushes).

The fixture seeds the root/parent type id 0x181 so TaskType_New takes its root
path and returns type index 0, then compares the type global, the type-table entry
at 0x00AF5EE0 and the handler rows/flag bytes the body installs.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054D974
SLOTS = (1, 2)
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180


def _mem() -> dict[int, bytes]:
    return {ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


def _watch() -> dict[int, int]:
    windows = {TYPE_GLOBAL: 2, TYPE_TABLE: 0x30}
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_CameraControl_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check(
        "CameraControl_Init",
        mem=_mem(),
        watch=_watch(),
        import_stubs=HEAP_IMPORT_STUBS,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"

