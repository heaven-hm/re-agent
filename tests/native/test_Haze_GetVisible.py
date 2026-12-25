"""Dedicated differential test for Haze_GetVisible (US retail VA 0x004DA180).

Source under test: src/fx/Haze_GetVisible.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail publishes the visible haze list starting at 0x00A546BC + 4*cursor, copies
0x00A5E2FC layer pointers from 0x00A54694 there, writes the count and advances the
cursor:

    004da180 mov eax, dword ptr [0xa5e300]; 004da185 mov ecx, dword ptr [esp + 4];
    004da189 push esi; 004da18a push edi; 004da18b lea edi, [eax*4 + 0xa546bc];
    004da192 mov eax, dword ptr [esp + 0x10]; 004da196 mov dword ptr [ecx], edi;
    004da198 mov ecx, dword ptr [0xa5e2fc]; 004da19e mov esi, 0xa54694;
    004da1a3 rep movsd; 004da1a5 mov edx, dword ptr [0xa5e2fc]; 004da1ab pop edi;
    004da1ac mov dword ptr [eax], edx; 004da1ae mov ecx, dword ptr [0xa5e2fc];
    004da1b4 mov eax, dword ptr [0xa5e300]; 004da1b9 pop esi;
    004da1ba add eax, ecx; 004da1bc mov dword ptr [0xa5e300], eax; 004da1c1 ret
"""
from __future__ import annotations

from tests.harness import u32

CURSOR = 0x00A5E300
LAYER_COUNT = 0x00A5E2FC
SOURCE_LAYERS = 0x00A54694
DESTINATION_LAYERS = 0x00A546BC


def test_Haze_GetVisible_copies_the_layer_list_and_advances_the_cursor(h) -> None:
    assert h.emu.has_func("Haze_GetVisible"), "Haze_GetVisible left the active table"
    list_out = h.alloc(4)
    count_out = h.alloc(4)
    mem = {
        list_out: u32(0),
        count_out: u32(0),
        CURSOR: u32(0),
        LAYER_COUNT: u32(2),
        SOURCE_LAYERS: u32(0x00110000, 0x00220000),
        DESTINATION_LAYERS: b"\xff" * 16,
    }
    watch = {list_out: 4, count_out: 4, CURSOR: 4, DESTINATION_LAYERS: 16}
    result = h.check("Haze_GetVisible", [list_out, count_out], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(CURSOR, 4) == u32(2)
    assert h.emu.read(count_out, 4) == u32(2)
    assert h.emu.read(DESTINATION_LAYERS, 8) == u32(0x00110000, 0x00220000)
