"""Dedicated differential test for QCube_AddCallback (US retail VA 0x004D2B80).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_lod_qcube.py :: test_add_callback
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("head_init", [0, 0x4321])
@pytest.mark.parametrize("used", [0, 3, 9])
def test_QCube_AddCallback(h, used: int, head_init: int) -> None:
    # Input: 10-slot QCube callback pool with the first `used` slots busy and
    # a list-head global. Expected: first free slot links to old head.
    def setup(e, n=used, h0=head_init):
        e.write(0x00A4EEA8, bytes(0x54))
        e.write(0x00A538E4, u32(h0))
        for i in range(n):
            e.write(0x00A4EEAC + 8 * i, u32(0x100 + i))
        return 0x777,

    h.check("QCube_AddCallback", setup=setup, check_eax=False)
