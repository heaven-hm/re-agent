"""Dedicated differential test for Light_Close.

Exactly one function per test file: this file tests only
``Light_Close`` (src/light/Light_Close.c).
"""
from __future__ import annotations

POOL = 0x00B041E0


def test_Light_Close(h) -> None:
    h.check(
        "Light_Close",
        mem={POOL: bytes(24)},
        watch={POOL: 24},
    )
