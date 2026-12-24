"""Dedicated differential test for HumanView_GetMatrix (US retail VA 0x00465880).

Source under test: src/human/HumanView_GetMatrix.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies ten dwords from the view's matrix at +0xf8 into the caller's buffer:

    00465880 mov eax, dword ptr [esp + 8]; 00465884 push esi; 00465885 push edi;
    00465886 mov edi, dword ptr [esp + 0xc]; 0046588a lea esi, [eax + 0xf8];
    00465890 mov ecx, 0xa; 00465895 rep movsd dword ptr es:[edi], dword ptr [esi];
    00465897 pop edi; 00465898 pop esi; 00465899 ret
"""
from __future__ import annotations


def test_HumanView_GetMatrix_copies_the_ten_word_matrix(h) -> None:
    assert h.emu.has_func("HumanView_GetMatrix"), "HumanView_GetMatrix left the active table"
    view = h.alloc(0x180)
    out = h.alloc(40)
    seeded_view = bytes((index * 23 + 5) & 0xFF for index in range(0x180))
    result = h.check("HumanView_GetMatrix", [out, view],
                     mem={view: seeded_view, out: b"\xff" * 40}, watch={out: 40})
    assert result.status == "IDENTICAL", result.status
