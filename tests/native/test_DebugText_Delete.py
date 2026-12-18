"""Dedicated differential test for DebugText_Delete.

Exactly one function per test file: this file tests only
``DebugText_Delete`` (src/core/DebugText_Delete.c).
"""
from __future__ import annotations

from tests.harness import u32


def test_DebugText_Delete(h) -> None:
    h.check(
        "DebugText_Delete",
        [],
        mem={
            0x005488D8: b"\x00",
            0x00A5EBD4: u32(0),
            0x00A5EA70: u32(1),
        },
        watch={0x005488D8: 1, 0x00A5EBD4: 4, 0x00A5EA70: 4},
    )
