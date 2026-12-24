"""Dedicated differential test for ComputerStartup_Close (US retail VA 0x00466E10).

Exactly one src function under test: ``ComputerStartup_Close``
(src/menu/ComputerStartup_Close.c). Retail unregisters the primitive and render method the two
id globals name and frees the task type the third global holds. The disassembly loads the type
with a 16-bit ``mov`` into a register the decompiler gave a pseudo high half; the enclosing
``(uint16_t)`` cast truncates it away, so the argument is the low word of the global. Every
callee runs for real on both sides: this case seeds a small id for each Unregister global, the
task-type table entry (pooled=0, used=1) for each swept id, and compares the method slot, the
entry and the globals against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
PRIMITIVE_ID_GLOBAL = 0x005BDC50
RENDER_METHOD_ID_GLOBAL = 0x005BDC54
TYPE_GLOBAL = 0x0053F520
RENDER_METHODS_BASE = 0x00A94A80
RENDER_METHOD_STRIDE = 8


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_ComputerStartup_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry = TASK_TYPE_BASE + task_type * ENTRY_SIZE

        def setup(e, entry=entry, task_type=task_type):
            e.write(PRIMITIVE_ID_GLOBAL, struct.pack("<I", 1))
            e.write(RENDER_METHOD_ID_GLOBAL, struct.pack("<I", 2))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry, _entry(1))
            e.write(RENDER_METHODS_BASE + RENDER_METHOD_STRIDE, bytes([0x77]) * RENDER_METHOD_STRIDE)
            e.write(RENDER_METHODS_BASE + 2 * RENDER_METHOD_STRIDE, bytes([0x77]) * RENDER_METHOD_STRIDE)
            return ()

        h.check(
            "ComputerStartup_Close",
            setup=setup,
            watch={
                PRIMITIVE_ID_GLOBAL: 4,
                RENDER_METHOD_ID_GLOBAL: 4,
                TYPE_GLOBAL: 2,
                entry: ENTRY_SIZE,
                RENDER_METHODS_BASE + RENDER_METHOD_STRIDE: RENDER_METHOD_STRIDE,
                RENDER_METHODS_BASE + 2 * RENDER_METHOD_STRIDE: RENDER_METHOD_STRIDE,
            },
        )
        used = h.emu.read(entry + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
