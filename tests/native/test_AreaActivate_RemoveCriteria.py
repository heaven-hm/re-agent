"""Dedicated differential test for AreaActivate_RemoveCriteria.

Exactly one function per test file: this file tests only
``AreaActivate_RemoveCriteria`` (src/world/AreaActivate_RemoveCriteria.c).
"""
from __future__ import annotations

from tests.harness import cstr, u32

CRITERIA = 0x00A7A640
ENTRY_SIZE = 0x0C
SCRIPT_DELETE_SYMBOL = 0x004BAB30


def _setup(h):
    return h.alloc(cstr("TEST_CRITERION"))


def test_AreaActivate_RemoveCriteria(h) -> None:
    def prepare(h):
        name = _setup(h)
        h.write(CRITERIA + 2 * ENTRY_SIZE, bytes([1, 0, 0, 0]) + u32(name, 0))
        return [4]

    h.check(
        "AreaActivate_RemoveCriteria",
        setup=prepare,
        fakes={SCRIPT_DELETE_SYMBOL: (1, 0, 0)},
        watch={CRITERIA + 2 * ENTRY_SIZE: ENTRY_SIZE},
    )
