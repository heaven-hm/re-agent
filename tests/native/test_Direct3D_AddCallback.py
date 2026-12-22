"""Dedicated differential test for Direct3D_AddCallback (US retail VA 0x00495190).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_d3d.py :: test_add_callback_full
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("head_init", [0, 0x1234])
@pytest.mark.parametrize("used", [0, 4, 9])
def test_Direct3D_AddCallback(h, used: int, head_init: int) -> None:
    # Input: 10-slot Direct3D callback pool with the first `used` slots busy.
    # Expected: first free slot gets next=head_init and fn=callback; head updated.
    def setup(e, n=used, h0=head_init, fn=0x402000):
        pool = bytearray(10 * 8)
        for i in range(n):
            pool[i * 8:i * 8 + 8] = u32(0, 0x100 + i)
        e.write(0x00BCAD20, bytes(pool))
        head = e.alloc(u32(h0))
        return fn, head

    h.check("Direct3D_AddCallback", setup=setup)
