"""Dedicated differential test for Script_AllocRefs (retail VA 0x004BAC30).

Exactly one src function under test: ``Script_AllocRefs``
(src/script/Script_AllocRefs.c).

The function allocates a 3-word header plus ``count`` 3-word free entries and
chains them on the live list (US 0x00A43EA0) and the free list (0x00A43EB0).
Both lists start empty (tailpred points at their tail field) and Mem_Alloc is
faked to hand back a fixed guest block so the chained words are deterministic.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

LIVE_LIST = 0x00A43EA0
FREE_LIST = 0x00A43EB0
MEM_ALLOC = 0x004B0C60
COUNT = 2


def _empty_list(base: int) -> bytes:
    # List {head, tail, tailpred}: empty means tailpred == &tail.
    return bytes(4) + u32(0) + u32(base + 4)


def test_Script_AllocRefs(h) -> None:
    if 0x004BAC30 not in h.emu._funcs_by_addr:
        pytest.skip("Script_AllocRefs not in active table (catalog/rejected)")
    block = h.alloc(bytes(0x40))
    h.check(
        "Script_AllocRefs",
        [COUNT],
        mem={LIVE_LIST: _empty_list(LIVE_LIST), FREE_LIST: _empty_list(FREE_LIST)},
        watch={LIVE_LIST: 12, FREE_LIST: 12},
        fakes={MEM_ALLOC: (2, 0, block)},
    )
