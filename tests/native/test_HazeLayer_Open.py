"""Dedicated differential test for HazeLayer_Open (US retail VA 0x004DA1D0).

Retail:

    004DA1D0 mov ax, word ptr [0x548638]
    004DA1D6 push 0; push 0; push eax; push 0x90; push 0x54866c; call 0x00401900   (TaskType_New)
    004DA1F2 mov word ptr [0xa5e304], ax
    004DA1EA push 0x4da240; push 0x11; push eax; call 0x00401400   (TaskType_SetHandler)
    004DA1FD mov cx, word ptr [0xa5e304]
    004DA204 push 0x4da2a0; push 0x12; push ecx; call 0x00401400
    004DA211 mov dx, word ptr [0xa5e304]
    004DA218 push 0x4da270; push 4; push edx; call 0x00401400
    004DA225 mov ax, word ptr [0xa5e304]
    004DA22B push 0x4da2c0; push 5; push eax; call 0x00401400
    004DA238 add esp, 0x44; ret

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

PARENT_TYPE_GLOBAL = 0x00548638
TYPE_GLOBAL = 0x00A5E304
SLOTS = (0x11, 0x12, 4, 5)
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180


def _mem() -> dict[int, bytes]:
    return {PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


def _watch() -> dict[int, int]:
    windows = {TYPE_GLOBAL: 2, TYPE_TABLE: 0x30}
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_HazeLayer_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check(
        "HazeLayer_Open",
        mem=_mem(),
        watch=_watch(),
        import_stubs=HEAP_IMPORT_STUBS,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"

