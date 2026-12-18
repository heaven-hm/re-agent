"""Dedicated differential test for OffscreenBuffer_DeAllocPalette.

Exactly one function per test file: this file tests only
``OffscreenBuffer_DeAllocPalette`` (src/render/OffscreenBuffer_DeAllocPalette.c).
"""
from __future__ import annotations

from tests.harness import u32

SLOTS = 0x00A7CEC8


def test_OffscreenBuffer_DeAllocPalette(h) -> None:
    h.check(
        "OffscreenBuffer_DeAllocPalette",
        setup=lambda hh: [hh.alloc(u32(0, 2, 0))],  # device 0, palette slot 2
        mem={SLOTS: b"\xff" * 8},
        watch={SLOTS: 8},
    )
