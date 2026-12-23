"""Dedicated differential test for Movie_Open (retail VA 0x004905A0).

Exactly one src function under test: ``Movie_Open`` (src/movie/Movie_Open.c).
It clears the 0x454-dword movie state at 0x005C8E48, opens the movie file, its
video and sound streams, optional subtitles, and registers the window callback.

The function is catalog-only: it passes the address of Movie_WinProcCB to
AppMain_AddWinProcCallback, so the bridge rejects it as takes-func-ptr (a
function-pointer argument cannot be represented in the active table). The test
skips until function-pointer arguments are supported.
"""
from __future__ import annotations

import pytest


def test_Movie_Open(h) -> None:
    if not h.emu.has_func("Movie_Open"):
        pytest.skip("Movie_Open not in active table (catalog/rejected)")
    h.check("Movie_Open", [0, 0, 0])
