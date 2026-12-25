"""Dedicated differential test for ConditionalSound_Create (US retail VA 0x00425050).

Source under test: src/sound/ConditionalSound_Create.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls VarString_Init(0x004F1320) on the embedded string at +0x20, then clears a
set of dwords and bytes and writes -1 at +0xac:

    00425050 push esi; 00425051 mov esi, dword ptr [esp + 8]; 00425055 lea eax, [esi + 0x20];
    00425058 push eax; 00425059 call 0x004f1320; 0042505e xor eax, eax; 00425060 add esp, 4;
    00425063 mov dword ptr [esi + 0x90], eax; ... 004250ae mov byte ptr [esi + 0xb3], al;
    004250b4 mov dword ptr [esi + 0xac], 0xffffffff; 004250be mov dword ptr [esi + 0x120], eax;
    004250c4 mov byte ptr [esi + 0x124], al; 004250ca pop esi; 004250cb ret
"""
from __future__ import annotations

from tests.harness import u32

ZERO_DWORDS = [0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0x120]
ZERO_BYTES = [0x70, 0xA8, 0xA9, 0xB0, 0xB1, 0xB2, 0xB3, 0xB4, 0x124]


def test_ConditionalSound_Create_initialises_the_embedded_string_and_fields(h) -> None:
    assert h.emu.has_func("ConditionalSound_Create"), "ConditionalSound_Create left the active table"
    sound = h.alloc(0x140)
    result = h.check("ConditionalSound_Create", [sound], mem={sound: b"\xff" * 0x140},
                     watch={sound: 0x140})
    assert result.status == "IDENTICAL", result.status
    for offset in ZERO_DWORDS:
        assert h.emu.read(sound + offset, 4) == u32(0), f"dword {offset:#x}"
    for offset in ZERO_BYTES:
        assert h.emu.read(sound + offset, 1) == b"\x00", f"byte {offset:#x}"
    assert h.emu.read(sound + 0xAC, 4) == u32(0xFFFFFFFF)
