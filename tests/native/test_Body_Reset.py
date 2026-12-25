"""Dedicated differential test for Body_Reset (US retail VA 0x004EC660).

Source under test: src/human/Body_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail loads the body pointer from [esp+4], zeroes ecx and clears eighteen dwords
at fixed offsets:

    004ec660 mov eax, dword ptr [esp + 4]; 004ec664 xor ecx, ecx;
    004ec666 mov dword ptr [eax + 0x18], ecx through 004ec690 mov dword ptr [eax + 0x50], ecx;
    004ec693 mov dword ptr [eax + 8], ecx; 004ec696 mov dword ptr [eax + 0x5c], ecx;
    004ec699 mov dword ptr [eax + 0x60], ecx; 004ec69c ret
"""
from __future__ import annotations

from tests.harness import u32

ZERO_OFFSETS = [0x18, 0x1C, 0x20, 0x24, 0x28, 0x2C, 0x30, 0x34, 0x38, 0x3C, 0x40, 0x44,
                0x48, 0x4C, 0x50, 0x8, 0x5C, 0x60]


def test_Body_Reset_clears_the_eighteen_words(h) -> None:
    assert h.emu.has_func("Body_Reset"), "Body_Reset left the active table"
    body = h.alloc(0x100)
    result = h.check("Body_Reset", [body], mem={body: b"\xff" * 0x100}, watch={body: 0x100})
    assert result.status == "IDENTICAL", result.status
    for offset in ZERO_OFFSETS:
        assert h.emu.read(body + offset, 4) == u32(0), f"dword {offset:#x} was not cleared"
