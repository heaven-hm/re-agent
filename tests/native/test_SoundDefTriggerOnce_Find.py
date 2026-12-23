"""Dedicated differential test for SoundDefTriggerOnce_Find (US retail VA 0x004E9D30).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_animtrig_sound.py :: find
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: INDEPENDENT_IMPLEMENTATION (US retail oracle; no portable upstream fixture)
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32

CASES = [
    (b"abc", b"abc", 0),
    (b"abc", b"zzz", 0),
    (b"abc", b"abc", 0x1234),
    (b"", b"", 0),
    (b"longer", b"longer", 0),
    (b"abc", b"abcd", 0),
]


@pytest.mark.parametrize("stored,query,present", CASES)
def test_SoundDefTriggerOnce_Find(h, stored: bytes, query: bytes, present: int) -> None:
    # Input: sound definition name at +0xE3 and find argument
    # (query pointer, existing found pointer). Expected: found set to the sound
    # address only when present == 0 and names match exactly.
    def setup(e):
        sound = e.alloc(bytes(0x200))
        e.write(sound + 0xE3, cstr(stored))
        name = e.alloc(cstr(query))
        arg = e.alloc(u32(name, present))
        return sound, arg

    h.check("SoundDefTriggerOnce_Find", setup=setup, check_eax=False)
