"""Dedicated differential test for ParamEvent_Alloc.

Exactly one function per test file: this file tests only
``ParamEvent_Alloc`` (src/script/ParamEvent_Alloc.c).
"""
from __future__ import annotations

BASE = 0x00A758C8


def test_ParamEvent_Alloc(h) -> None:
    mem = bytearray(16)
    mem[0] = 1
    mem[1] = 1
    mem[2] = 1  # first three used; expect slot 3
    h.check(
        "ParamEvent_Alloc",
        [],
        mem={BASE: bytes(mem)},
        watch={BASE: 16},
    )
