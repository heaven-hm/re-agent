"""Dedicated differential test for FlashTask_Init (US retail VA 0x00530A80).

Retail:

    00530A80 push 0; push 2; call 0x004018F0   (Task_GetRootType; both words stay on the stack)
    00530A89 push eax; push 0x88; push 0x54f7a4; call 0x00401900   (TaskType_New)
    00530AA1 mov word ptr [0x54f7a0], ax
    00530A99 push 0x530c40; push 2; push eax; call 0x00401530
    00530AAC mov ax, word ptr [0x54f7a0]
    00530AB2 push 0x530ad0; push 1; push eax; call 0x00401530
    00530ABF add esp, 0x2c
    00530AC2 mov byte ptr [0xa845ec], 1; ret

TaskType_New reads its fourth argument (pool_count) from the leftover stack word:
here that is the 2 pushed for Task_GetRootType, so the type is created with a
two-entry pool (0x88-byte entries). The decompiled body built the second type
argument from an uninitialised host local << 16 OR global&0xffff and passed
function names bare; the body now loads the 16-bit type global, passes the
leftover 2 and resolves each callback with igi_guest_function.

The fixture seeds the root type id 0x181 so TaskType_New takes its root path and
returns type index 0. The two pool pointer words in the type entry name each
side's own arena, so the fixture compares the deterministic entry fields (name,
size, parent, pool scalar parameters, flags, mask) and the handler rows/flags
instead of the raw pool pointers.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054F7A0
FLASH_FLAG = 0x00A845EC
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, 2)


def _mem() -> dict[int, bytes]:
    return {ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        FLASH_FLAG: 1,
        TYPE_TABLE: 0x0C,          # name, size, parent
        TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
        TYPE_TABLE + 0x24: 2,      # pooled and used flags
        TYPE_TABLE + 0x28: 2,      # handler mask
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def test_FlashTask_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check(
        "FlashTask_Init",
        mem=_mem(),
        watch=_watch(),
        import_stubs=HEAP_IMPORT_STUBS,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(FLASH_FLAG, 1) == b"\x01", "the flash flag must be raised"
    pool_count = struct.unpack("<I", h.emu.read(TYPE_TABLE + 0x18, 4))[0]
    assert pool_count == 2, f"the leftovers make a two-entry pool, got {pool_count}"
