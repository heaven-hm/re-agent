"""Dedicated differential test for Adpcm_Init (US retail VA 0x00496420).

Source under test: src/misc/Adpcm_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reads the channels argument as one 16-bit word, stores it at state[0] and zeroes
the four following words and the byte at state+0xa, leaving eax holding the state pointer:

    00496420 mov eax, dword ptr [esp + 4]     ; state
    00496424 mov cx, word ptr [esp + 8]       ; channels, one 16-bit word
    00496429 mov word ptr [eax], cx
    0049642c xor ecx, ecx
    0049642e mov word ptr [eax + 6], cx
    00496432 mov word ptr [eax + 2], cx
    00496436 mov word ptr [eax + 8], cx
    0049643a mov word ptr [eax + 4], cx
    0049643e mov byte ptr [eax + 0xa], cl
    00496441 ret
"""
from __future__ import annotations

import struct

STATE = 0x00B12000
STATE_SPAN = 0x10

CASES = [
    (0x1234,),
    (0x0000,),
    (0xABCD,),
    (0xFFFF1234,),
]


def test_Adpcm_Init_clears_the_state_and_stores_the_channels_word(h) -> None:
    assert h.emu.has_func("Adpcm_Init"), "Adpcm_Init left the active table"
    for (channels,) in CASES:
        mem = {STATE: bytes(range(1, STATE_SPAN + 1))}
        result = h.check(
            "Adpcm_Init",
            [STATE, channels],
            mem=mem,
            watch={STATE: STATE_SPAN},
        )
        assert result.status == "IDENTICAL", f"channels={channels:#x}: {result.status}"
        assert h.emu.read(STATE, 2) == struct.pack("<H", channels & 0xFFFF), (
            f"channels={channels:#x}: state[0]={h.emu.read(STATE, 2)!r}"
        )
        for offset in (2, 4, 6, 8):
            assert h.emu.read(STATE + offset, 2) == b"\x00\x00", (
                f"channels={channels:#x}: state+{offset:#x} is {h.emu.read(STATE + offset, 2)!r}"
            )
        assert h.emu.read(STATE + 0xA, 1) == b"\x00", (
            f"channels={channels:#x}: state+0xa is {h.emu.read(STATE + 0xA, 1)!r}"
        )
        assert h.emu.read(STATE + 0xB, 5) == bytes(range(0xC, 0x11)), (
            f"channels={channels:#x}: bytes above state+0xb changed: {h.emu.read(STATE + 0xB, 5)!r}"
        )
