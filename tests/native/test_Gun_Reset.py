"""Dedicated differential test for Gun_Reset (US retail VA 0x004785F0).

Source under test: src/weapon/Gun_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail clears two byte flags at +0xf0 and +0x134 and nine dwords across the gun
struct:

    004785f0 mov eax, dword ptr [esp + 4]; 004785f4 xor ecx, ecx;
    004785f6 mov byte ptr [eax + 0xf0], cl; 004785fc mov byte ptr [eax + 0x134], cl;
    00478602 mov dword ptr [eax + 0x13c], ecx; 00478608 mov dword ptr [eax + 0x140], ecx;
    0047860e mov dword ptr [eax + 0x148], ecx; 00478614 mov dword ptr [eax + 0x1a4], ecx;
    0047861a mov dword ptr [eax + 0x1a8], ecx; 00478620 mov dword ptr [eax + 0x19c], ecx;
    00478626 mov dword ptr [eax + 0x1a0], ecx; 0047862c mov dword ptr [eax + 0x198], ecx;
    00478632 mov dword ptr [eax + 0x1ac], ecx; 00478638 ret
"""
from __future__ import annotations

from tests.harness import u32

BYTE_OFFSETS = [0xF0, 0x134]
DWORD_OFFSETS = [0x13C, 0x140, 0x148, 0x198, 0x19C, 0x1A0, 0x1A4, 0x1A8, 0x1AC]


def test_Gun_Reset_clears_the_flag_bytes_and_dwords(h) -> None:
    assert h.emu.has_func("Gun_Reset"), "Gun_Reset left the active table"
    gun = h.alloc(0x200)
    result = h.check("Gun_Reset", [gun], mem={gun: b"\xff" * 0x200}, watch={gun: 0x200})
    assert result.status == "IDENTICAL", result.status
    for offset in BYTE_OFFSETS:
        assert h.emu.read(gun + offset, 1) == b"\x00", f"byte {offset:#x} was not cleared"
    for offset in DWORD_OFFSETS:
        assert h.emu.read(gun + offset, 4) == u32(0), f"dword {offset:#x} was not cleared"
