"""Dedicated differential test for Sync_Delete (retail VA 0x00508E30).

Exactly one src function under test: ``Sync_Delete`` (src/sync/Sync_Delete.c).
US retail 0x00508E30 is ``mov dword ptr [00A7B2A0h], 0; ret``: it clears the
single Sync task slot and leaves EAX untouched (return mask 0x00000000). The
fixture seeds the slot with nonzero values so the store is observable, and
watches the 4-byte slot on both sides.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

SYNC_TASK_SLOT = 0x00A7B2A0


def test_Sync_Delete(h) -> None:
    if not h.emu.has_func("Sync_Delete"):
        pytest.skip("Sync_Delete not in active table (catalog/rejected)")
    for value in (0x00000001, 0xDEADBEEF, 0xFFFFFFFF):
        h.check("Sync_Delete", mem={SYNC_TASK_SLOT: u32(value)}, watch={SYNC_TASK_SLOT: 4})
        assert h.emu.read(SYNC_TASK_SLOT, 4) == u32(0), f"slot not cleared from {value:#010x}"
