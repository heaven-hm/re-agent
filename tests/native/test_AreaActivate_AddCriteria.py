"""Dedicated differential test for AreaActivate_AddCriteria (retail VA 0x00504A30).

Exactly one src function under test: ``AreaActivate_AddCriteria``
(src/world/AreaActivate_AddCriteria.c).

The 31-entry criteria table at US 0x00A7A640 is scanned for a free slot; the
first case registers in slot 0, the second seeds slot 0 as taken and registers
in slot 1 (bit 2). Script_RegisterConstant is faked to pin its arguments.
"""
from __future__ import annotations

import pytest

from tests.harness import cstr, u32

CRITERIA = 0x00A7A640
ENTRY_SIZE = 0x0C
SCRIPT_REGISTER_CONSTANT = 0x004B8810


def test_AreaActivate_AddCriteria(h) -> None:
    if 0x00504A30 not in h.emu._funcs_by_addr:
        pytest.skip("AreaActivate_AddCriteria not in active table (catalog/rejected)")

    def prepare(hs):
        return (hs.alloc(cstr("TEST_AREA_CRITERION")), 0x1234)

    h.check(
        "AreaActivate_AddCriteria",
        setup=prepare,
        mem={CRITERIA: bytes(2 * ENTRY_SIZE)},
        watch={CRITERIA: 2 * ENTRY_SIZE},
        fakes={SCRIPT_REGISTER_CONSTANT: (2, 0, 0)},
    )
    h.check(
        "AreaActivate_AddCriteria",
        setup=prepare,
        mem={CRITERIA: bytes([1, 0, 0, 0]) + u32(0xCAFE, 0xBEEF) + bytes(ENTRY_SIZE)},
        watch={CRITERIA: 2 * ENTRY_SIZE},
        fakes={SCRIPT_REGISTER_CONSTANT: (2, 0, 0)},
    )
