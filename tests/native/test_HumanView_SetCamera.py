"""Dedicated differential test for HumanView_SetCamera (US retail VA 0x004658D0).

Source under test: src/human/HumanView_SetCamera.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail sets the byte at +0x13a, copies six dwords from pos into +0x140 and ten
dwords from rot into +0x158:

    004658d0 mov eax, dword ptr [esp + 4]; 004658d4 push esi;
    004658d5 mov esi, dword ptr [esp + 0xc]; 004658d9 push edi;
    004658da lea edi, [eax + 0x140]; 004658e0 mov ecx, 6;
    004658e5 mov byte ptr [eax + 0x13a], 1; 004658ec rep movsd;
    004658ee mov esi, dword ptr [esp + 0x14]; 004658f2 lea edi, [eax + 0x158];
    004658f8 mov ecx, 0xa; 004658fd rep movsd; 004658ff pop edi; 00465900 pop esi;
    00465901 ret
"""
from __future__ import annotations


def test_HumanView_SetCamera_copies_the_position_and_rotation(h) -> None:
    assert h.emu.has_func("HumanView_SetCamera"), "HumanView_SetCamera left the active table"
    view = h.alloc(0x200)
    position = h.alloc(24)
    rotation = h.alloc(40)
    seeded_view = bytes((index * 11 + 1) & 0xFF for index in range(0x200))
    seeded_position = bytes((index * 7 + 3) & 0xFF for index in range(24))
    seeded_rotation = bytes((index * 13 + 5) & 0xFF for index in range(40))
    result = h.check("HumanView_SetCamera", [view, position, rotation],
                     mem={view: seeded_view, position: seeded_position,
                          rotation: seeded_rotation},
                     watch={view: 0x200})
    assert result.status == "IDENTICAL", result.status
