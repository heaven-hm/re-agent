"""Dedicated differential test for SectorObject_SetMatrix (US retail VA 0x004E0810).

Source under test: src/object/SectorObject_SetMatrix.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies ten dwords from the matrix argument into the object's matrix at +0x70:

    004e0810 mov eax, dword ptr [esp + 4]; 004e0814 push esi;
    004e0815 mov esi, dword ptr [esp + 0xc]; 004e0819 push edi;
    004e081a lea edi, [eax + 0x70]; 004e081d mov ecx, 0xa;
    004e0822 rep movsd dword ptr es:[edi], dword ptr [esi];
    004e0824 pop edi; 004e0825 pop esi; 004e0826 ret
"""
from __future__ import annotations


def test_SectorObject_SetMatrix_copies_the_ten_word_matrix(h) -> None:
    assert h.emu.has_func("SectorObject_SetMatrix"), "SectorObject_SetMatrix left the active table"
    sector_object = h.alloc(0x100)
    matrix = h.alloc(40)
    seeded_object = bytes((index * 13 + 3) & 0xFF for index in range(0x100))
    seeded_matrix = bytes((index * 5 + 2) & 0xFF for index in range(40))
    result = h.check("SectorObject_SetMatrix", [sector_object, matrix],
                     mem={sector_object: seeded_object, matrix: seeded_matrix},
                     watch={sector_object: 0x100})
    assert result.status == "IDENTICAL", result.status
