"""Dedicated differential test for Texture_Shutdown (US retail VA 0x004B2250).

Retail unregisters the texture subsystem (`D3DTex_Unregister`) and then frees the
twelve render-mode method slots held in the globals at 0x00546F90..0x00546FBC by
calling `RenderMode_DeleteMethod(index)` for each. The fixture seeds those globals
with twelve distinct slot indices and a 0x208-byte render-method table at
0x00A94A80 with 0xFF, so a body that frees the wrong slot or skips a call leaves a
visible `used` byte behind.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

METHOD_GLOBALS = 0x00546F90
METHOD_GLOBAL_COUNT = 12
METHODS = 0x00A94A80
METHODS_SPAN = 0x208
STRIDE = 8
USED = 4

SLOT_INDICES = (1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12)

# D3DTex_Shutdown hands the D3DTex pool's head block to Pool_Free, which frees it
# through Mem_Free and zeroes the pool word. Mem_Free needs a real block header, so
# the fixture fabricates one in the same global page as the pool word.
POOL = 0x00A7C128
SCRATCH = 0x00A7C120
SCRATCH_SPAN = 0xC0
POOL_POINTER = 0x00A7C1A0
BLOCK = 0x00A7C1B0
LIST_NEXT = 0x00A7C1C0
LIST_PREV = 0x00A7C1D0


def _scratch() -> bytes:
    span = bytearray(SCRATCH_SPAN)

    def put(addr: int, value: int) -> None:
        struct.pack_into("<I", span, addr - SCRATCH, value)

    put(POOL, POOL_POINTER)
    put(POOL_POINTER - 4, BLOCK)
    put(BLOCK, LIST_NEXT)
    put(BLOCK + 4, LIST_PREV)
    return bytes(span)


def _seed() -> bytes:
    return struct.pack("<%dI" % METHOD_GLOBAL_COUNT, *SLOT_INDICES)


def test_Texture_Shutdown_frees_the_twelve_method_slots(h) -> None:
    h.check(
        "Texture_Shutdown",
        mem={
            METHOD_GLOBALS: _seed(),
            METHODS: bytes([0xFF]) * METHODS_SPAN,
            SCRATCH: _scratch(),
        },
        import_stubs=HEAP_IMPORT_STUBS,
        watch={
            METHOD_GLOBALS: METHOD_GLOBAL_COUNT * 4,
            METHODS: METHODS_SPAN,
            SCRATCH: SCRATCH_SPAN,
        },
    )
    table = h.emu.read(METHODS, METHODS_SPAN)
    for index in SLOT_INDICES:
        assert table[index * STRIDE + USED] == 0, f"method slot {index} was not freed"
    for index in range(METHODS_SPAN // STRIDE):
        if index in SLOT_INDICES:
            continue
        assert table[index * STRIDE:(index + 1) * STRIDE] == b"\xff" * STRIDE, (
            f"method slot {index} must stay untouched"
        )
