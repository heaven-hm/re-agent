"""Dedicated differential test for AppContext_SetPlayIntro (US retail VA 0x0048F210).

Retail is `mov eax,[esp+4]; mov [0x5c8c08],eax; ret`: it stores the flag and **returns
it in eax**. The body stored the flag and returned 0, and the return-mask inference hid
that by zeroing eax from the body's shape. The flag is non-zero and not 0/1-only, so a
body returning a constant cannot coincide with retail.
"""
from __future__ import annotations

import struct

FLAG = 0x1234ABCD
CONTEXT_GLOBAL = 0x005C8C08


def test_AppContext_SetPlayIntro_returns_the_flag_it_stores(h) -> None:
    result = h.check("AppContext_SetPlayIntro", setup=lambda harness: [FLAG])
    assert result.eax == FLAG, f"eax must be the stored flag, got 0x{result.eax:08X}"
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", FLAG)


def test_AppContext_SetPlayIntro_follows_a_low_flag_too(h) -> None:
    result = h.check("AppContext_SetPlayIntro", setup=lambda harness: [3])
    assert result.eax == 3, f"eax must follow the argument, got 0x{result.eax:08X}"
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", 3)
