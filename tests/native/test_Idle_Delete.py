"""Dedicated differential test for Idle_Delete (retail VA 0x004F0710).

Exactly one src function under test: ``Idle_Delete`` (src/misc/Idle_Delete.c).
US retail 0x004F0710 is ``mov dword ptr [00A758B4h], 0; ret``: it clears the
single Idle task slot and leaves EAX untouched (return mask 0x00000000). The
fixture seeds the slot with nonzero values so the store is observable, and
watches the 4-byte slot on both sides.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

IDLE_TASK_SLOT = 0x00A758B4


def test_Idle_Delete(h) -> None:
    if not h.emu.has_func("Idle_Delete"):
        pytest.skip("Idle_Delete not in active table (catalog/rejected)")
    for value in (0x00000001, 0xDEADBEEF, 0xFFFFFFFF):
        h.check("Idle_Delete", mem={IDLE_TASK_SLOT: u32(value)}, watch={IDLE_TASK_SLOT: 4})
        assert h.emu.read(IDLE_TASK_SLOT, 4) == u32(0), f"slot not cleared from {value:#010x}"
