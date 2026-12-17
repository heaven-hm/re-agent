"""Dedicated differential test for CubeModifier_Delete.

Exactly one function per test file: this file tests only
``CubeModifier_Delete`` (src/fx/CubeModifier_Delete.c).
"""
from __future__ import annotations

from tests.harness import u32

MODIFIERS = 0x00A843AC


def _setup(h):
    modifier = h.alloc(bytes(16))
    h.write(MODIFIERS, u32(0x12345678, modifier))
    return [modifier]


def test_CubeModifier_Delete(h) -> None:
    h.check(
        "CubeModifier_Delete",
        setup=_setup,
        watch={MODIFIERS: 8},
    )
