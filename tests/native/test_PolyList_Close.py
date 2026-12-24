"""Dedicated differential test for PolyList_Close (US retail VA 0x0049B260).

Exactly one src function under test: ``PolyList_Close`` (src/render/PolyList_Close.c). Retail
clears one slot of each of four guest pointer lists, frees the task type the global names and
unregisters the primitive the last global names. The task type is loaded as a 16-bit word (the
decompiler's pseudo high half is truncated by the enclosing ``(uint16_t)`` cast). Every callee
runs for real on both sides: this case gives each list its own guest block with a non-zero slot
at the index global, seeds the primitive's render-method slot and the task-type entry
(pooled=0, used=1), then compares them against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
LIST_INDEX_PAIRS = (
    (0x00BCADE8, 0x0072057C),
    (0x00BCAD7C, 0x007205A4),
    (0x00BCADAC, 0x007205A8),
    (0x00BCADC4, 0x007205A0),
)
TYPE_GLOBAL = 0x00543C64
PRIMITIVE_ID_GLOBAL = 0x00C311BC
RENDER_METHODS_BASE = 0x00A94A80
RENDER_METHOD_STRIDE = 8
LIST_SLOT_INDEX = 1
LIST_ITEMS_OFFSET = 0x14


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_PolyList_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry = TASK_TYPE_BASE + task_type * ENTRY_SIZE

        def setup(e, entry=entry, task_type=task_type):
            for list_global, index_global in LIST_INDEX_PAIRS:
                block = e.alloc(bytes([0xAB]) * 0x40)
                e.write(list_global, struct.pack("<I", block))
                e.write(index_global, struct.pack("<i", LIST_SLOT_INDEX))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry, _entry(1))
            e.write(PRIMITIVE_ID_GLOBAL, struct.pack("<i", 3))
            e.write(
                RENDER_METHODS_BASE + 3 * RENDER_METHOD_STRIDE,
                bytes([0x77]) * RENDER_METHOD_STRIDE,
            )
            return ()

        watch = {
            TYPE_GLOBAL: 2,
            entry: ENTRY_SIZE,
            PRIMITIVE_ID_GLOBAL: 4,
            RENDER_METHODS_BASE + 3 * RENDER_METHOD_STRIDE: RENDER_METHOD_STRIDE,
        }
        for list_global, index_global in LIST_INDEX_PAIRS:
            watch[list_global] = 4
            watch[index_global] = 4

        h.check(
            "PolyList_Close",
            setup=setup,
            watch=watch,
        )
        used = h.emu.read(entry + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
        for list_global, _ in LIST_INDEX_PAIRS:
            block = struct.unpack("<I", h.emu.read(list_global, 4))[0]
            slot = h.emu.read(block + LIST_ITEMS_OFFSET + 4 * LIST_SLOT_INDEX, 4)
            assert slot == b"\x00\x00\x00\x00", f"list {list_global:#x} slot not cleared"
        assert h.emu.read(RENDER_METHODS_BASE + 3 * RENDER_METHOD_STRIDE + 4, 1)[0] == 0
