"""Dedicated differential test for TextureModifier_Create (US retail VA 0x00505D50).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_editcam_texmod.py :: test_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_TextureModifier_Create(h, fill: int) -> None:
    # Input: texture-modifier storage prefilled with a byte pattern.
    # Expected: world pointer, 22 scalar slots, flags and random seed identical.
    def setup(e, f=fill):
        e.write(0x00A44344, u32(0x4444))
        return e.alloc(bytes([f]) * 0x100),

    h.check("TextureModifier_Create", setup=setup, check_eax=False)
