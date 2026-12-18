"""Dedicated differential test for RenderMode_Create.

Exactly one function per test file: this file tests only
``RenderMode_Create`` (src/render/RenderMode_Create.c).
"""
from __future__ import annotations

from tests.harness import cstr

BASE = 0x00A950A0
STRIDE = 0x208


def test_RenderMode_Create(h) -> None:
    mem = bytearray(STRIDE * 2)
    mem[0x204] = 1  # slot 0 already used; next free slot is 1
    h.check(
        "RenderMode_Create",
        setup=lambda hh: [hh.alloc(cstr("mode1"))],
        mem={BASE: bytes(mem)},
        watch={BASE: STRIDE * 2},
    )
