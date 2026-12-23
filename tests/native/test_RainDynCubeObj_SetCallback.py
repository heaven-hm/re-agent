"""Dedicated differential test for RainDynCubeObj_SetCallback (US retail VA 0x004F80E0).

Retail is `mov eax,[esp+4]; mov [0xa76cc4],eax; ret`: it stores the callback in a global
and **returns it**. The body stored the global and returned 0. The test asserts the return
and reads the global back, so a body that returns the argument without storing still fails.
"""
from __future__ import annotations

import struct

CALLBACK_GLOBAL = 0x00A76CC4
CALLBACK = 0x004F80E1


def test_RainDynCubeObj_SetCallback_returns_and_stores_the_callback(h) -> None:
    result = h.check("RainDynCubeObj_SetCallback", setup=lambda harness: [CALLBACK],
                     watch={CALLBACK_GLOBAL: 4})
    assert result.eax == CALLBACK, f"eax must be the callback, got 0x{result.eax:08X}"
    assert h.emu.read(CALLBACK_GLOBAL, 4) == struct.pack("<I", CALLBACK)


def test_RainDynCubeObj_SetCallback_follows_a_second_callback(h) -> None:
    other = 0x004F80F2
    result = h.check("RainDynCubeObj_SetCallback", setup=lambda harness: [other],
                     watch={CALLBACK_GLOBAL: 4})
    assert result.eax == other
    assert h.emu.read(CALLBACK_GLOBAL, 4) == struct.pack("<I", other)
