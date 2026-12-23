"""Dedicated differential test for ParamGraphEnvelope_Copy (US retail VA 0x004EF990).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_physobj_paramops.py :: test_copy_paste
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import random

import pytest
from tests.harness import u32


def _blob(n: int, seed: int) -> bytes:
    r = random.Random(seed)
    return bytes(r.randrange(256) for _ in range(n))


@pytest.mark.parametrize("seed", [1, 2])
def test_ParamGraphEnvelope_Copy(h, seed: int) -> None:
    # Input: source payload, destination payload, and destination pointer slot.
    # Expected: exactly the first 11 dwords copied; trailing bytes untouched.
    def setup(e, seed=seed):
        source = e.alloc(_blob(64, seed))
        target = e.alloc(_blob(64, 7))
        slot = e.alloc(u32(target))
        return source, slot

    h.check("ParamGraphEnvelope_Copy", setup=setup, check_eax=False)
