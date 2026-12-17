"""Dedicated differential test for Script_UnrefSymbol.

Exactly one function per test file: this file tests only
``Script_UnrefSymbol`` (src/script/Script_UnrefSymbol.c).
"""
from __future__ import annotations

from tests.harness import u32


def _setup(h):
    sentinel = h.alloc(u32(0, 0))
    node = h.alloc(u32(sentinel, sentinel))
    h.write(0x00A43EB0, u32(sentinel, 0, 0))
    h.write(0x00A43E8C, u32(5))
    return [node]


def test_Script_UnrefSymbol(h) -> None:
    h.check(
        "Script_UnrefSymbol",
        setup=_setup,
        watch={0x00A43EB0: 12, 0x00A43E8C: 4},
    )
