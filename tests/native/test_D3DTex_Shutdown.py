"""Dedicated differential test for D3DTex_Shutdown.

Exactly one function per test file: this file tests only
``D3DTex_Shutdown`` (src/core/D3DTex_Shutdown.c).
"""
from __future__ import annotations

POOL = 0x00A7C128


def test_D3DTex_Shutdown(h) -> None:
    h.check(
        "D3DTex_Shutdown",
        mem={POOL: bytes(24)},
        watch={POOL: 24},
    )
