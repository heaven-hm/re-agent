"""Dedicated differential test for HumanView_ClearAngles (US retail VA 0x00464720).

Source under test: src/human/HumanView_ClearAngles.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail loads the view pointer from [esp+4], zeroes ecx and stores it over the six
angle words at +0x120..+0x134:

    00464720 mov eax, dword ptr [esp + 4]; 00464724 xor ecx, ecx;
    00464726 mov dword ptr [eax + 0x120], ecx; 0046472c mov dword ptr [eax + 0x124], ecx;
    00464732 mov dword ptr [eax + 0x128], ecx; 00464738 mov dword ptr [eax + 0x12c], ecx;
    0046473e mov dword ptr [eax + 0x130], ecx; 00464744 mov dword ptr [eax + 0x134], ecx;
    0046474a ret
"""
from __future__ import annotations

from tests.harness import u32

ANGLE_OFFSETS = [0x120, 0x124, 0x128, 0x12C, 0x130, 0x134]


def test_HumanView_ClearAngles_zeroes_the_six_angle_words(h) -> None:
    assert h.emu.has_func("HumanView_ClearAngles"), "HumanView_ClearAngles left the active table"
    view = h.alloc(0x180)
    seeded = bytes((index * 29 + 7) & 0xFF for index in range(0x180))
    result = h.check("HumanView_ClearAngles", [view], mem={view: seeded}, watch={view: 0x180})
    assert result.status == "IDENTICAL", result.status
    for offset in ANGLE_OFFSETS:
        assert h.emu.read(view + offset, 4) == u32(0), f"offset {offset:#x} was not cleared"
