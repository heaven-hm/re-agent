"""Dedicated differential test for LensFlare_Shutdown.

Exactly one function per test file: this file tests only
``LensFlare_Shutdown`` (src/camera/LensFlare_Shutdown.c).
"""
from __future__ import annotations

from tests.harness import u32

POOL = 0x00A800D0
GLOW_POOL = 0x00B015A0
GLOW_ID0 = 0x00A7DBD8
GLOW_ID1 = 0x00A7DC60


def test_LensFlare_Shutdown(h) -> None:
    h.check(
        "LensFlare_Shutdown",
        mem={
            POOL: bytes(24),
            GLOW_POOL: bytes(24),
            GLOW_ID0: u32(0),
            GLOW_ID1: u32(0),
        },
        watch={POOL: 24, GLOW_POOL: 24},
    )
