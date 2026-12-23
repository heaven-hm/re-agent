"""Dedicated differential test for Cursor_CreateHandler (US retail VA 0x00424C10).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_widget_misc.py :: test_cursor_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("owner", [0, 0x12345678, 0xDEADBEEF])
def test_Cursor_CreateHandler(h, owner: int) -> None:
    # Input: cursor storage prefilled with 0xAA and an owner pointer.
    # Expected: owner stored; sprite/x/y/hotspot/buttons initialized identically.
    def setup(e, o=owner):
        return e.alloc(b"\xAA" * 0x40), o

    h.check("Cursor_CreateHandler", setup=setup, check_eax=False)
