"""Dedicated differential test for SoundDefGroup_Create (US retail VA 0x004EB360).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_animtrig_sound.py :: test_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


@pytest.mark.parametrize("name,flag", [(None, 0), (b"", 0), (b"engine", 0), (b"x" * 31, 1)])
def test_SoundDefGroup_Create(h, name, flag: int) -> None:
    # Input: a sound group task and optional definition record with name and flags.
    # Expected: identical group initialization and definition-pointer handling.
    def setup(e):
        g = e.alloc(b"\xAA" * 0x80)
        if name is None:
            return g, 0
        d = e.alloc(bytes(0x60))
        e.write(d + 0x22, cstr(name))
        a = e.alloc(u32(d, flag | 0x5500))
        return g, a

    h.check("SoundDefGroup_Create", setup=setup)
