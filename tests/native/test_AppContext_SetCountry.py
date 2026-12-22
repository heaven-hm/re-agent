"""Dedicated test for AppContext_SetCountry (retail VA 0x0048F300).

The recovered body is not compiled into the bridge: the source bridge rejects it at
the `gate-fail` stage, so there is no active native to compare and no retail
differential can exist today. This file therefore does two things: it skips with the
reason while the native is inactive, and it runs the retail oracle through
`h.check` the moment the bridge accepts the body - which is exactly when the BLOCKED
record in `docs/US_VERIFIED_BLOCKED.md` has to be replaced by a VERIFIED one. It
never asserts a comparison it did not make.
"""
from __future__ import annotations

import pytest


def test_AppContext_SetCountry(h) -> None:
    if not h.emu.has_func("AppContext_SetCountry"):
        pytest.skip(
            "AppContext_SetCountry has no active native: the source bridge rejects its body at the "
            "`gate-fail` stage, recorded BLOCKED in docs/US_VERIFIED_BLOCKED.md"
        )
    h.check("AppContext_SetCountry", [0x00B00000])
