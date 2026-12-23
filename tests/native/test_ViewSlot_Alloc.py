"""Dedicated differential test for ViewSlot_Alloc (US retail VA 0x005181F0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_terrdraw_flare.py :: test_view_slot_alloc
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("used", [b"", b"\x01", b"\x01\x01\x00\x01", b"\x00\x01", b"\x01" * 15],
                         ids=["empty", "one", "gap", "leading_zero", "full15"])
def test_ViewSlot_Alloc(h, used: bytes) -> None:
    # Upstream test_terrdraw_flare.py::test_view_slot_alloc.
    slots = (used + b"\x00" * 16)[:16]
    h.check("ViewSlot_Alloc", mem={0x00A800C0: slots},
            setup=lambda e: (e.alloc(4),))
