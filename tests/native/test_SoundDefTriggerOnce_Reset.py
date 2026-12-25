"""Dedicated differential test for SoundDefTriggerOnce_Reset (US retail VA 0x004E99D0).

Source under test: src/sound/SoundDefTriggerOnce_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail writes 0x3f800000 (1.0f) into five dwords, -1 into four, clears a group of
dwords and five bytes, writes 0xbf800000 at +0x12c and clears two trailing dwords:

    004e99d0 mov eax, dword ptr [esp + 4]; 004e99d4 mov edx, 0x3f800000; 004e99d9 xor ecx, ecx;
    004e99db mov dword ptr [eax + 0xb8], edx ... 004e99f3 mov dword ptr [eax + 0xcc], edx;
    004e99f9 or edx, 0xffffffff; ...
    004e9a4a mov dword ptr [eax + 0x12c], 0xbf800000;
    004e9a54 mov dword ptr [eax + 0xd0], edx ... 004e9a66 mov dword ptr [eax + 0xdc], edx;
    004e9a6c mov byte ptr [eax + 0xe0], cl ... 004e9a7e mov byte ptr [eax + 0xe3], cl;
    004e9a84 mov byte ptr [eax + 0x103], cl;
    004e9a8a mov dword ptr [eax + 0x130], ecx; 004e9a90 mov dword ptr [eax + 0x134], ecx;
    004e9a96 ret
"""
from __future__ import annotations

from tests.harness import u32

ONE_FLOAT = [0xB8, 0xBC, 0xC0, 0xC8, 0xCC]
NEGATIVE_ONE = [0xD0, 0xD4, 0xD8, 0xDC]
MINUS_ONE_FLOAT = [0x12C]
ZERO_BYTES = [0xE0, 0xE1, 0xE2, 0xE3, 0x103]
ZERO_DWORDS = [0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4,
               0xC4, 0x130, 0x134]


def test_SoundDefTriggerOnce_Reset_writes_the_default_fields(h) -> None:
    assert h.emu.has_func("SoundDefTriggerOnce_Reset"), "SoundDefTriggerOnce_Reset left the table"
    sound = h.alloc(0x150)
    result = h.check("SoundDefTriggerOnce_Reset", [sound], mem={sound: b"\xff" * 0x150},
                     watch={sound: 0x150})
    assert result.status == "IDENTICAL", result.status
    for offset in ONE_FLOAT:
        assert h.emu.read(sound + offset, 4) == u32(0x3F800000), f"dword {offset:#x}"
    for offset in NEGATIVE_ONE:
        assert h.emu.read(sound + offset, 4) == u32(0xFFFFFFFF), f"dword {offset:#x}"
    for offset in MINUS_ONE_FLOAT:
        assert h.emu.read(sound + offset, 4) == u32(0xBF800000), f"dword {offset:#x}"
    for offset in ZERO_BYTES:
        assert h.emu.read(sound + offset, 1) == b"\x00", f"byte {offset:#x}"
    for offset in ZERO_DWORDS:
        assert h.emu.read(sound + offset, 4) == u32(0), f"dword {offset:#x}"
