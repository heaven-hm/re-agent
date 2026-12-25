"""Dedicated differential test for SoundDefSound_Reset (US retail VA 0x004E8780).

Source under test: src/sound/SoundDefSound_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail writes -1 into three dwords, 0x3f800000 (1.0f) into five, 0xbf800000 (-1.0f)
into one, clears a group of dwords and four bytes, then clears two trailing dwords:

    004e8780 mov eax, dword ptr [esp + 4]; 004e8784 or edx, 0xffffffff; 004e8787 xor ecx, ecx;
    004e8789 mov dword ptr [eax + 0xb8], edx; 004e878f mov dword ptr [eax + 0xbc], edx;
    004e8795 mov dword ptr [eax + 0xc0], edx; 004e879b mov edx, 0x3f800000;
    ...
    004e880c mov dword ptr [eax + 0x124], 0xbf800000;
    004e8816 mov byte ptr [eax + 0xdc], cl; 004e881c mov byte ptr [eax + 0xdd], cl;
    004e8822 mov byte ptr [eax + 0xdf], cl; 004e8828 mov byte ptr [eax + 0xff], cl;
    004e882e mov dword ptr [eax + 0x128], ecx; 004e8834 mov dword ptr [eax + 0x12c], ecx;
    004e883a ret
"""
from __future__ import annotations

from tests.harness import u32

NEGATIVE_ONE = [0xB8, 0xBC, 0xC0]
ONE_FLOAT = [0xC4, 0xC8, 0xCC, 0xD4, 0xD8]
MINUS_ONE_FLOAT = [0x124]
ZERO_BYTES = [0xDC, 0xDD, 0xDF, 0xFF]
ZERO_DWORDS = [0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4,
               0xD0, 0x128, 0x12C]


def test_SoundDefSound_Reset_writes_the_default_fields(h) -> None:
    assert h.emu.has_func("SoundDefSound_Reset"), "SoundDefSound_Reset left the active table"
    sound = h.alloc(0x140)
    result = h.check("SoundDefSound_Reset", [sound], mem={sound: b"\xff" * 0x140},
                     watch={sound: 0x140})
    assert result.status == "IDENTICAL", result.status
    for offset in NEGATIVE_ONE:
        assert h.emu.read(sound + offset, 4) == u32(0xFFFFFFFF), f"dword {offset:#x}"
    for offset in ONE_FLOAT:
        assert h.emu.read(sound + offset, 4) == u32(0x3F800000), f"dword {offset:#x}"
    for offset in MINUS_ONE_FLOAT:
        assert h.emu.read(sound + offset, 4) == u32(0xBF800000), f"dword {offset:#x}"
    for offset in ZERO_BYTES:
        assert h.emu.read(sound + offset, 1) == b"\x00", f"byte {offset:#x}"
    for offset in ZERO_DWORDS:
        assert h.emu.read(sound + offset, 4) == u32(0), f"dword {offset:#x}"
