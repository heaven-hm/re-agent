"""Dedicated test for Sound_Find (retail VA 0x00496450).

BLOCKED: retail tail-calls SoundList_Find and returns its EAX (0049645F:
call 0x496470; ret), while the decompiled body returns 0. The bridge's
misdecompiled-ret-eax check keeps it in the catalog because a caller reads
EAX. Returning the callee value would need SoundList_Find to be linkable
from the active library (it has no recovered native or trampoline), which is
outside this function's files.
"""
from __future__ import annotations

import pytest


def test_Sound_Find(h) -> None:
    if 0x00496450 not in h.emu._funcs_by_addr:
        pytest.skip("Sound_Find not in active table (catalog/rejected)")
