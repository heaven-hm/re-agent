"""Dedicated differential test for HumanCamera_AddHuman.

Exactly one function per test file: this file tests only
``HumanCamera_AddHuman`` (src/human/HumanCamera_AddHuman.c).
"""
from __future__ import annotations

from tests.harness import u32

LIST = 0x005C1188


def _setup(h):
    task = h.alloc(bytes(32))
    table = h.alloc(u32(0))
    block = h.alloc(bytes(16))
    h.write(0x00567C38, u32(block))
    h.write(0x00567C3C, u32(table))
    h.write(0x00567C40, u32(0))
    h.write(0x00567C48, u32(4))
    h.write(0x00567C4C, u32(0))
    return [task]


def test_HumanCamera_AddHuman(h) -> None:
    h.check(
        "HumanCamera_AddHuman",
        setup=_setup,
        mem={LIST: bytes(16)},
        watch={LIST: 16},
    )
