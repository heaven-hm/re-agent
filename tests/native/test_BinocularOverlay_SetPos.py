"""Dedicated differential test for BinocularOverlay_SetPos (US retail VA 0x00472630).

Source under test: src/camera/BinocularOverlay_SetPos.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies six dwords from the position argument into the overlay's position at
+0x60:

    00472630 mov eax, dword ptr [esp + 4]; 00472634 push esi;
    00472635 mov esi, dword ptr [esp + 0xc]; 00472639 push edi;
    0047263a lea edi, [eax + 0x60]; 0047263d mov ecx, 6;
    00472642 rep movsd dword ptr es:[edi], dword ptr [esi];
    00472644 pop edi; 00472645 pop esi; 00472646 ret
"""
from __future__ import annotations


def test_BinocularOverlay_SetPos_copies_the_six_word_position(h) -> None:
    assert h.emu.has_func("BinocularOverlay_SetPos"), "BinocularOverlay_SetPos left the active table"
    overlay = h.alloc(0x100)
    position = h.alloc(24)
    seeded_overlay = bytes((index * 31 + 13) & 0xFF for index in range(0x100))
    seeded_position = bytes((index * 7 + 1) & 0xFF for index in range(24))
    result = h.check("BinocularOverlay_SetPos", [overlay, position],
                     mem={overlay: seeded_overlay, position: seeded_position},
                     watch={overlay: 0x100})
    assert result.status == "IDENTICAL", result.status
