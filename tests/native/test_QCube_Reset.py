"""Dedicated differential test for QCube_Reset.

Exactly one function per test file: this file tests only
``QCube_Reset`` (src/object/QCube_Reset.c).
"""
from __future__ import annotations

CACHE = 0x00B04350
CACHE_SIZE = 2048 * 0x1C
POOL0 = 0x00B12B60
POOL1 = 0x00B12C40
POOL2 = 0x00B16CC0


def test_QCube_Reset(h) -> None:
    h.check(
        "QCube_Reset",
        mem={
            CACHE: bytes([1]) * 0x38,
            POOL0: bytes(24),
            POOL1: bytes(24),
            POOL2: bytes(24),
        },
        watch={
            CACHE: 0x1C,
            CACHE + 0x400 * 0x1C: 0x1C,
            CACHE + CACHE_SIZE - 0x1C: 0x1C,
            POOL0: 24,
            POOL1: 24,
            POOL2: 24,
        },
    )
