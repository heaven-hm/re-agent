"""Dedicated differential test for Resource_Shutdown.

Exactly one function per test file: this file tests only
``Resource_Shutdown`` (src/core/Resource_Shutdown.c).
"""
from __future__ import annotations

POOL = 0x00943E20
LIST = 0x00943E38


def test_Resource_Shutdown(h) -> None:
    h.check(
        "Resource_Shutdown",
        mem={POOL: bytes(24), LIST: bytes(12)},
        watch={POOL: 24, LIST: 12},
    )
