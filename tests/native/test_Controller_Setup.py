"""Dedicated differential test for Controller_Setup (US retail VA 0x00507E90).

Source under test: src/misc/Controller_Setup.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail stores the second argument at the head of the structure, clears seven dwords
after it and then 0x10 dwords from +0x20:

    00507e90 mov edx, dword ptr [esp + 4]; 00507e94 mov eax, dword ptr [esp + 8];
    00507e98 push edi; 00507e99 mov ecx, 0x10; 00507e9e mov dword ptr [edx], eax;
    00507ea0 xor eax, eax; 00507ea2 lea edi, [edx + 0x20]; 00507ea5 mov dword ptr [edx + 4], eax;
    00507ea8 mov dword ptr [edx + 8], eax; ... 00507eb7 mov dword ptr [edx + 0x14], eax;
    00507eba rep stosd; 00507ebc pop edi; 00507ebd ret
"""
from __future__ import annotations

from tests.harness import u32

SETUP_VALUE = 0x12345678


def test_Controller_Setup_writes_the_header_and_clears_the_tables(h) -> None:
    assert h.emu.has_func("Controller_Setup"), "Controller_Setup left the active table"
    controller = h.alloc(0x80)
    result = h.check("Controller_Setup", [controller, SETUP_VALUE],
                     mem={controller: b"\xff" * 0x80}, watch={controller: 0x80})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(controller, 4) == u32(SETUP_VALUE)
    for offset in range(4, 0x20, 4):
        assert h.emu.read(controller + offset, 4) == u32(0), f"offset {offset:#x}"
    for offset in range(0x20, 0x60, 4):
        assert h.emu.read(controller + offset, 4) == u32(0), f"offset {offset:#x}"
