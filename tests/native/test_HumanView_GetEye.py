"""Dedicated differential test for HumanView_GetEye (US retail VA 0x00465800).

Source under test: src/human/HumanView_GetEye.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies six dwords from the view's eye vector at +0xe0 into the caller's
output buffer:

    00465800 mov eax, dword ptr [esp + 8]; 00465804 push esi; 00465805 push edi;
    00465806 mov edi, dword ptr [esp + 0xc]; 0046580a lea esi, [eax + 0xe0];
    00465810 mov ecx, 6; 00465815 rep movsd dword ptr es:[edi], dword ptr [esi];
    00465817 pop edi; 00465818 pop esi; 00465819 ret
"""
from __future__ import annotations


def test_HumanView_GetEye_copies_the_six_word_eye_vector(h) -> None:
    assert h.emu.has_func("HumanView_GetEye"), "HumanView_GetEye left the active table"
    view = h.alloc(0x180)
    out = h.alloc(24)
    seeded_view = bytes((index * 17 + 3) & 0xFF for index in range(0x180))
    result = h.check("HumanView_GetEye", [out, view],
                     mem={view: seeded_view, out: b"\xff" * 24}, watch={out: 24})
    assert result.status == "IDENTICAL", result.status
