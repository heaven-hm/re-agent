"""Dedicated differential test for Alias_Remove.

Exactly one function per test file: this file tests only
``Alias_Remove`` (src/misc/Alias_Remove.c).
"""
from __future__ import annotations

from tests.harness import cstr, u32

ALIASES = 0x00942330
STRIDE = 0x94


def test_Alias_Remove(h) -> None:
    mem = bytearray(STRIDE * 2)
    mem[0:6] = b"LOCAL\0"
    mem[0x90:0x94] = u32(1)  # device 1 -> active alias
    mem[STRIDE:STRIDE + 6] = b"OTHER\0"
    mem[STRIDE + 0x90:STRIDE + 0x94] = u32(2)
    h.check(
        "Alias_Remove",
        setup=lambda hh: [hh.alloc(cstr("LOCAL"))],
        mem={ALIASES: bytes(mem)},
        watch={ALIASES: STRIDE * 2},
    )
