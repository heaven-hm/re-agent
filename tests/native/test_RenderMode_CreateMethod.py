"""Dedicated differential test for RenderMode_CreateMethod.

Exactly one function per test file: this file tests only
``RenderMode_CreateMethod`` (src/render/RenderMode_CreateMethod.c).
"""
from __future__ import annotations

from tests.harness import cstr

BASE = 0x00A94A80
STRIDE = 8


def test_RenderMode_CreateMethod(h) -> None:
    mem = bytearray(STRIDE * 2)
    mem[4] = 1  # slot 0 already used; next free slot is 1
    h.check(
        "RenderMode_CreateMethod",
        setup=lambda hh: [hh.alloc(cstr("method1"))],
        mem={BASE: bytes(mem)},
        watch={BASE: STRIDE * 2},
    )
