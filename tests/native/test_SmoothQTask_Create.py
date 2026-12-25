"""Dedicated differential test for SmoothQTask_Create (US retail VA 0x0051F140).

Source under test: src/qtask/SmoothQTask_Create.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail initialises the embedded VarString at +0xa8, clears the dwords at +0x20..+0xa4 to
zero except the three unit floats at +0x38/+0x48/+0x58, and stores the two 0x3ff00000
constants at +0x9c and +0xa4:

    0051f140 push esi; 0051f141 mov esi, dword ptr [esp + 8]; 0051f145 lea eax, [esi + 0xa8];
    0051f14b push eax; 0051f14c call 0x4f1320; 0051f151 mov ecx, 0x3f800000;
    0051f158 mov dword ptr [esi + 0x38], ecx; ... 0051f1ba mov byte ptr [esi + 0xf8], al;
    0051f1de mov dword ptr [esi + 0x9c], ecx; ... 0051f1eb ret
"""
from __future__ import annotations

from tests.harness import u32

TASK_SIZE = 0x110


def test_SmoothQTask_Create_initialises_the_embedded_string_and_fields(h) -> None:
    assert h.emu.has_func("SmoothQTask_Create"), "SmoothQTask_Create left the active table"
    task = h.alloc(TASK_SIZE)
    result = h.check("SmoothQTask_Create", [task],
                     mem={task: b"\xee" * TASK_SIZE}, watch={task: TASK_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(task + 0x20, 0x18) == bytes(0x18)
    for offset in (0x38, 0x48, 0x58):
        assert h.emu.read(task + offset, 4) == u32(0x3F800000), f"offset {offset:#x}"
    for offset in (0x9C, 0xA4):
        assert h.emu.read(task + offset, 4) == u32(0x3FF00000), f"offset {offset:#x}"
    assert h.emu.read(task + 0xF8, 1) == b"\x00"
    # VarString_Init clears the three VarString pointer fields at +0xa8.
    assert h.emu.read(task + 0xA8, 0x0C) == bytes(0x0C)
