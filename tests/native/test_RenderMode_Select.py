"""Dedicated differential test for RenderMode_Select (US retail VA 0x004B0F30).

Source under test: src/render/RenderMode_Select.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail returns immediately when the requested mode equals 0x00A94A64, otherwise stores
it and copies 0x82 dwords from the mode table at 0x00A950A0 + mode*0x208 into 0x00A94E80:

    004b0f30 mov eax, dword ptr [esp + 4]; 004b0f34 mov ecx, dword ptr [0xa94a64];
    004b0f3a cmp eax, ecx; 004b0f3c je 0x4b0f61; 004b0f3e mov ecx, eax; 004b0f40 push esi;
    004b0f41 shl ecx, 6; 004b0f44 add ecx, eax; 004b0f46 push edi; 004b0f47 mov edi, 0xa94e80;
    004b0f4c mov dword ptr [0xa94a64], eax; 004b0f51 lea esi, [ecx*8 + 0xa950a0];
    004b0f58 mov ecx, 0x82; 004b0f5d rep movsd; 004b0f5f pop edi; 004b0f60 pop esi; 004b0f61 ret
"""
from __future__ import annotations

from tests.harness import u32

CURRENT_MODE = 0x00A94A64
SELECTED_TABLE = 0x00A94E80
MODE_TABLES = 0x00A950A0
MODE_WORDS = 0x82


def test_RenderMode_Select_copies_the_selected_mode_table(h) -> None:
    assert h.emu.has_func("RenderMode_Select"), "RenderMode_Select left the active table"
    mem = {
        CURRENT_MODE: u32(0xFFFFFFFF),
        SELECTED_TABLE: b"\xff" * (MODE_WORDS * 4),
        MODE_TABLES: bytes((index * 13 + 7) & 0xFF for index in range(MODE_WORDS * 4 * 2)),
    }
    result = h.check("RenderMode_Select", [1], mem=mem,
                     watch={CURRENT_MODE: 4, SELECTED_TABLE: MODE_WORDS * 4})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(CURRENT_MODE, 4) == u32(1)


def test_RenderMode_Select_leaves_the_table_when_the_mode_is_unchanged(h) -> None:
    assert h.emu.has_func("RenderMode_Select"), "RenderMode_Select left the active table"
    mem = {
        CURRENT_MODE: u32(1),
        SELECTED_TABLE: b"\x5a" * (MODE_WORDS * 4),
        MODE_TABLES: bytes((index * 13 + 7) & 0xFF for index in range(MODE_WORDS * 4 * 2)),
    }
    result = h.check("RenderMode_Select", [1], mem=mem,
                     watch={CURRENT_MODE: 4, SELECTED_TABLE: MODE_WORDS * 4})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(CURRENT_MODE, 4) == u32(1)
