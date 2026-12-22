"""Dedicated differential test for MipMapControl_Create (US retail VA 0x0051EE80).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_flatwater_water.py :: test_mipmap_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
import struct
from tests.harness import u32


CASES = [
    (0, 0, 0, 0),
    (0x12345678, 0x9ABCDEF0, 0x11223344, 1),
    (0xFFFFFFFF, 0x80000000, 0x7FFFFFFF, 0xFF),
]


@pytest.mark.parametrize("g20,g24,g28,g2c", CASES)
def test_MipMapControl_Create(h, g20: int, g24: int, g28: int, g2c: int) -> None:
    # Input: globals at 0x00BC79E8..0x00BC79F0 and prefilled 0x40-byte control.
    # Expected: control fields at +0x20/+0x24/+0x28/+0x2C copied exactly.
    def setup(e, a=g20, b=g24, c=g28, d=g2c):
        e.write(0x00BC79E8, u32(b, c))
        e.write(0x00BC79ED, bytes([d]))
        e.write(0x00BC79F0, u32(a))
        return e.alloc(b"\xAA" * 0x40),

    h.check("MipMapControl_Create", setup=setup, check_eax=False)
