"""Dedicated differential test for Alias_Set.

Exactly one function per test file: this file tests only
``Alias_Set`` (src/misc/Alias_Set.c).
"""
from __future__ import annotations

from tests.harness import cstr, u32

ALIASES = 0x00942330
ALIAS_STRIDE = 0x94
DEVICE_PRESENT = 0x00943794
DEVICE1_NAME = 0x009437B8


def _setup(h):
    name = h.alloc(cstr("LOCAL"))
    path = h.alloc(cstr("LOCAL:/data"))
    return [name, path]


def test_Alias_Set(h) -> None:
    h.check(
        "Alias_Set",
        setup=_setup,
        mem={
            DEVICE_PRESENT: u32(1),
            DEVICE1_NAME: cstr("LOCAL"),
            ALIASES: bytes(ALIAS_STRIDE * 2),
        },
        watch={ALIASES: ALIAS_STRIDE * 2},
    )
