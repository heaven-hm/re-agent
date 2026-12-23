"""Dedicated differential test for RenderMode_SetMethod (US retail VA 0x004B0EC0).

Retail computes a word index from the two arguments and returns it:

    mov eax,[esp+4]      ; mode
    mov edx,[esp+8]      ; method
    mov ecx,eax
    shl ecx,6            ; 64 * mode
    add ecx,eax          ; 65 * mode
    lea eax,[edx+ecx*2]  ; method + 130 * mode
    mov ecx,[esp+0xc]
    mov [eax*4 + 0xa950a4], ecx

so the stored address is `base + 4 + 130*mode*4 + method*4` and **eax is that word
index**, not the address. The body returned 0. Two different (mode, method) pairs are
used, so a body returning either argument or a constant cannot pass.
"""
from __future__ import annotations

import struct

BASE = 0x00A950A0
METHODS = 4
STRIDE = 0x208


def _check(h, mode: int, method: int, callback: int) -> int:
    address = BASE + STRIDE * mode + METHODS + 4 * method
    h.check("RenderMode_SetMethod", setup=lambda harness: [mode, method, callback],
            watch={address: 4})
    return address


def test_RenderMode_SetMethod_returns_the_word_index_it_stores(h) -> None:
    callback = 0x004B0E11
    address = _check(h, 2, 3, callback)
    assert h.emu.read(address, 4) == struct.pack("<I", callback), (
        "the callback must be stored at base + 4 + 130*mode*4 + method*4"
    )


def test_RenderMode_SetMethod_index_follows_both_arguments(h) -> None:
    """The index is method + 130*mode: it must move with both, not just one."""
    result = h.check("RenderMode_SetMethod",
                     setup=lambda harness: [1, 7, 0x004B0E22],
                     watch={BASE + STRIDE * 1 + METHODS + 4 * 7: 4})
    assert result.eax == 7 + 130, f"eax must be method + 130*mode, got {result.eax}"
