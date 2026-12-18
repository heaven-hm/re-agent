"""Dedicated differential test for Resource_Init.

Exactly one function per test file: this file tests only
``Resource_Init`` (src/core/Resource_Init.c).
"""
from __future__ import annotations

from tests.harness import u32

POOL = 0x00943E20
LIST = 0x00943E38
UNUSED = 0x00943B90


def test_Resource_Init(h) -> None:
    h.check(
        "Resource_Init",
        mem={POOL: bytes(24), LIST: bytes(12), UNUSED: u32(0x12345678)},
        watch={POOL: 24, LIST: 12, UNUSED: 4},
    )
