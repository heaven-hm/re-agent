"""Dedicated differential test for Human_Reset (US retail VA 0x0045ECD0).

Source under test: src/human/Human_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail wipes the two 0x28-dword arrays at +0x110 and +0x1b0, re-inits the ammo list at
+0x340, restores the movement constants (0x41d00000 at +0x714 and +0x724), wipes the
0x1c-dword array at +0x6a0, re-enables collision and clears the trailing flags:

    0045ecd0 mov edx, dword ptr [esp + 4]; 0045ecd4 push edi; 0045ecd5 xor eax, eax;
    0045ecd7 mov ecx, 0x28; 0045ecdc lea edi, [edx + 0x110]; 0045ece2 rep stosd;
    0045ece4 mov ecx, 0x28; 0045ece9 lea edi, [edx + 0x1b0]; 0045ecef rep stosd;
    0045ecf1 mov byte ptr [edx + 0x250], 0; ... 0045ed0c push edx? (human + 0x340);
    0045ed11 call 0x47cdd0; 0045ed16 mov dword ptr [edx + 0x4f0], 1; ...
    0045ede0 mov ecx, 0x1c; 0045ede5 lea edi, [edx + 0x6a0]; 0045edeb rep stosd;
    0045edf0 push edx; 0045edf1 call 0x463580; ... 0045ee3a mov byte ptr [edx + 0xcf6], 1;
    0045ee44 pop edi; 0045ee45 ret
"""
from __future__ import annotations

from tests.harness import u32

HUMAN_SIZE = 0xD00


def test_Human_Reset_restores_every_human_default(h) -> None:
    assert h.emu.has_func("Human_Reset"), "Human_Reset left the active table"
    human = h.alloc(HUMAN_SIZE)
    result = h.check("Human_Reset", [human],
                     mem={human: b"\x5a" * HUMAN_SIZE},
                     watch={human: HUMAN_SIZE})
    assert result.status == "IDENTICAL", result.status
    for base in (0x110, 0x1B0):
        for index in range(0x28):
            assert h.emu.read(human + base + index * 4, 4) == u32(0), f"{base:#x}+{index}"
    for index in range(0x1C):
        assert h.emu.read(human + 0x6A0 + index * 4, 4) == u32(0), f"0x6a0+{index}"
    assert h.emu.read(human + 0x530, 4) == u32(0x3F800000)
    assert h.emu.read(human + 0x538, 4) == u32(0xFFFFFFFF)
    assert h.emu.read(human + 0x714, 4) == u32(0x41D00000)
    assert h.emu.read(human + 0x724, 4) == u32(0x41D00000)
    assert h.emu.read(human + 0x4F0, 4) == u32(1)
    assert h.emu.read(human + 0xCF6, 1) == b"\x01"
    assert h.emu.read(human + 0xCF5, 1) == b"\x00"
    # AmmoList_Init(0x47cdd0) fills the 0x20-entry list at +0x340 with {0,-1,0,-1} triples.
    assert h.emu.read(human + 0x340, 16) == b"".join(
        (u32(0), u32(0xFFFFFFFF), u32(0), u32(0xFFFFFFFF)))
