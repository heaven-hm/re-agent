"""Dedicated differential test for HumanView_New (US retail VA 0x00464610).

Retail branches on Mem_GetMode() and creates the task either way:

    00464610 call 0x004B0DB0; test al, al; jne 0x00464640
    00464619 push esi; call 0x004B0D40   (Mem_SetDefaultMode)
    0046461F mov ax, word ptr [0x5bdc40]
    00464625 mov ecx, dword ptr [esp + 8]
    00464629 push 0; push eax; push ecx; call 0x004012A0   (Task_New)
    00464632 add esp, 0xc; mov esi, eax; call 0x004B0D50   (Mem_ClearMode)
    0046463C mov eax, esi; pop esi; ret
    00464640 mov dx, word ptr [0x5bdc40]; mov eax, dword ptr [esp + 4]
    0046464B push 0; push edx; push eax; call 0x004012A0; add esp, 0xc; ret

The decompiled body passed an uninitialised host local as the task type instead of the
16-bit global, so Task_Alloc indexed the type table out of bounds; it also returned the
raw allocated value. The fixture seeds the type global at 0x005BDC40, a plain (unpooled)
entry at 0x00AF5EE4 + type*0x30 with size 0x40, and the mode byte at 0x009422FD — once
zero and once non-zero — so both branches are compared. The parent is zero so Task_New
skips List_AddTail.

The task block comes from each side's own allocator, so the fixture declares
normalise_heap_ptr: the return is compared as its offset in its arena, and the block by
capacity and by its first 0x20 bytes with in-arena pointers rebased to their offset.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TASK_TYPE_GLOBAL = 0x005BDC40
MEM_MODE = 0x009422FD
TYPE_TABLE = 0x00AF5EE4
TYPE_ENTRY_STRIDE = 0x30
POOLED_OFFSET = 0x20
TASK_TYPE = 0x21
TASK_SIZE = 0x40
BLOCK_WINDOW = 0x20


def _mem(mode: int) -> dict[int, bytes]:
    entry = TYPE_TABLE + TASK_TYPE * TYPE_ENTRY_STRIDE
    return {
        TASK_TYPE_GLOBAL: struct.pack("<H", TASK_TYPE),
        MEM_MODE: bytes([mode]),
        entry: struct.pack("<I", TASK_SIZE),
        entry + POOLED_OFFSET: b"\x00",
    }


def test_HumanView_New_returns_the_task_it_allocated(h) -> None:
    for mode in (0, 1):
        result = h.check(
            "HumanView_New",
            args=[0],
            mem=_mem(mode),
            import_stubs=HEAP_IMPORT_STUBS,
            normalise_heap_ptr=BLOCK_WINDOW,
        )
        assert result.status == "IDENTICAL", f"mode={mode}: {result.status}: {result.detail}"
        assert result.heap_pointer_normalised
        block = h.emu.read(result.eax, BLOCK_WINDOW)
        assert struct.unpack_from("<I", block, 0x1C)[0] == TASK_TYPE, f"mode={mode}: type at +0x1C"
