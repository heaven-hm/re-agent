"""Dedicated differential test for NoiseQTask_Create (US retail VA 0x00520200).

Source under test: src/noiseqtask/NoiseQTask_Create.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail initialises the embedded VarString at +0xd8, clears the dwords at +0x20..+0xd4
with the three unit floats at +0x38/+0x48/+0x58 and the two 0x3ff00000 constants at
+0xcc/+0xd4 restored, and clears the byte at +0x128.
"""
from __future__ import annotations

from tests.harness import u32

TASK_SIZE = 0x140


def test_NoiseQTask_Create_initialises_the_embedded_string_and_fields(h) -> None:
    assert h.emu.has_func("NoiseQTask_Create"), "NoiseQTask_Create left the active table"
    task = h.alloc(TASK_SIZE)
    result = h.check("NoiseQTask_Create", [task],
                     mem={task: b"\xee" * TASK_SIZE}, watch={task: TASK_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(task + 0x20, 0x18) == bytes(0x18)
    for offset in (0x38, 0x48, 0x58):
        assert h.emu.read(task + offset, 4) == u32(0x3F800000), f"offset {offset:#x}"
    for offset in (0xCC, 0xD4):
        assert h.emu.read(task + offset, 4) == u32(0x3FF00000), f"offset {offset:#x}"
    assert h.emu.read(task + 0x128, 1) == b"\x00"
    assert h.emu.read(task + 0xC0, 4) == u32(0)
    assert h.emu.read(task + 0xD8, 0x0C) == bytes(0x0C)
