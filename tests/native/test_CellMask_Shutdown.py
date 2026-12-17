"""Dedicated differential test for CellMask_Shutdown.

Exactly one function per test file: this file tests only
``CellMask_Shutdown`` (src/ai/CellMask_Shutdown.c).
"""
from __future__ import annotations

from tests.harness import u32

POOL = 0x00B019E0
EVENT = 0x00A5E408
EVENT_TABLE = 0x0054F932


def test_CellMask_Shutdown(h) -> None:
    h.check(
        "CellMask_Shutdown",
        mem={
            POOL: bytes(24),
            EVENT: bytes([2]),
            EVENT_TABLE: bytes([0] * 12 + [1] + [0] * 5),
        },
        watch={POOL: 24, EVENT: 1, EVENT_TABLE: 18},
    )
