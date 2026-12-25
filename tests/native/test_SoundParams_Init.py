"""Dedicated differential test for SoundParams_Init (US retail VA 0x004974A0).

Source under test: src/sound/SoundParams_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls SoundParams_InitBasic (0x004974E0) on the same object and then zeroes the
thirteen dwords of the envelope arrays at +0x20..+0x50 (even slots then odd slots):

    004974a0 push esi; 004974a1 mov esi, dword ptr [esp + 8]; 004974a5 push esi;
    004974a6 call 0x4974e0; 004974ab add esp, 4; 004974ae mov dword ptr [esi + 0x20], 0;
    004974b5 mov dword ptr [esi + 0x28], 0; ... 004974fc mov dword ptr [esi + 0x50], 0;
    00497507 pop esi; 00497508 ret
"""
from __future__ import annotations

from tests.harness import u32

PARAMS_SIZE = 0x60
ZEROED_OFFSETS = (0x20, 0x28, 0x30, 0x38, 0x40, 0x48,
                  0x24, 0x2C, 0x34, 0x3C, 0x44, 0x4C, 0x50)


def test_SoundParams_Init_runs_the_basic_init_and_clears_both_envelopes(h) -> None:
    assert h.emu.has_func("SoundParams_Init"), "SoundParams_Init left the active table"
    params = h.alloc(PARAMS_SIZE)
    result = h.check("SoundParams_Init", [params],
                     mem={params: b"\xa5" * PARAMS_SIZE},
                     watch={params: PARAMS_SIZE})
    assert result.status == "IDENTICAL", result.status
    for offset in ZEROED_OFFSETS:
        assert h.emu.read(params + offset, 4) == u32(0), f"offset {offset:#x}"
