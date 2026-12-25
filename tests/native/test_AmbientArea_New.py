"""Dedicated differential test for AmbientArea_New (US retail VA 0x0044C830).

Retail:

    0044C830 push esi
    0044C831 push 1; call 0x004B0D60   (Mem_PushMode)
    0044C838 mov ax, word ptr [0x57c734]
    0044C83E mov ecx, dword ptr [esp + 0xc]
    0044C842 push 0; push eax; push ecx; call 0x004012A0   (Task_New)
    0044C84B add esp, 0x10; mov esi, eax; call 0x004B0D90  (Mem_PopMode)
    0044C855 mov eax, esi; pop esi; ret

The decompiled body passed an uninitialised host local as the task type instead of the
16-bit global, so Task_Alloc indexed the type table out of bounds. The fixture seeds
the type at 0x0057C734 and a plain (unpooled) entry at 0x00AF5EE4 + type*0x30 whose
size field Task_Alloc passes to Mem_Alloc. The parent is zero so Task_New skips
List_AddTail (linking the task into a parent list would store each side's own arena
pointer in the compared parent buffer).

The task block comes from each side's own allocator, so the fixture declares
normalise_heap_ptr: the return is compared as its offset in its arena, and the block
by capacity and by its first 0x20 bytes with in-arena pointers rebased to their offset.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TASK_TYPE_GLOBAL = 0x0057C734
TYPE_TABLE = 0x00AF5EE4
TYPE_ENTRY_STRIDE = 0x30
POOLED_OFFSET = 0x20
TASK_TYPE = 0x21
TASK_SIZE = 0x40
BLOCK_WINDOW = 0x20


def test_AmbientArea_New_returns_the_task_it_allocated(h) -> None:
    entry = TYPE_TABLE + TASK_TYPE * TYPE_ENTRY_STRIDE
    mem = {
        TASK_TYPE_GLOBAL: struct.pack("<H", TASK_TYPE),
        entry: struct.pack("<I", TASK_SIZE),
        entry + POOLED_OFFSET: b"\x00",
    }
    result = h.check(
        "AmbientArea_New",
        args=[0],
        mem=mem,
        import_stubs=HEAP_IMPORT_STUBS,
        normalise_heap_ptr=BLOCK_WINDOW,
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert result.heap_pointer_normalised
    block = h.emu.read(result.eax, BLOCK_WINDOW)
    assert struct.unpack_from("<I", block, 0x1C)[0] == TASK_TYPE, (
        "Task_Alloc must record the task type at +0x1C"
    )
