"""Dedicated differential test for ViewSlot_Free (US retail VA 0x00518250).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_viewslot.py :: test_free
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("slot", [0, 3, 7, 15])
def test_ViewSlot_Free(h, slot: int) -> None:
    # Input: view-slot table prefilled with 1s at 0x00A800C0.
    # Expected: only the selected slot byte is cleared to 0.
    h.check("ViewSlot_Free", args=(slot,), mem={0x00A800C0: b"\x01" * 16})
