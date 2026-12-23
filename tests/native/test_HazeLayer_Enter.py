"""Dedicated differential test for HazeLayer_Enter (US retail VA 0x004DA270).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_haze_fog.py :: test_open_close
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("visible", [0, 1, 0x100])
@pytest.mark.parametrize("count", [0, 5, 31])
def test_HazeLayer_Enter(h, visible: int, count: int) -> None:
    # Input: haze layer with visible field at +0x8C and an append list.
    # Expected: appended only when visible == 0; visible field unchanged.
    def setup(e, vis=visible, c=count):
        layer = e.alloc(b"\xAA" * 0x90)
        e.write(layer + 0x8C, u32(vis))
        e.write(0x00A54694, bytes(0x80))
        e.write(0x00A5E2FC, u32(c))
        return layer,

    h.check("HazeLayer_Enter", setup=setup, check_eax=False)
