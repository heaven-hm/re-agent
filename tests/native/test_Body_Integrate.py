"""Dedicated test for Body_Integrate (retail VA 0x004EC6A0).

The recovered body is not compiled into the bridge: the source bridge rejects it at the
`stack-struct-locals` stage, so there is no active native to compare and no retail differential can
exist today. This file therefore does two things: it skips with the reason while the
native is inactive, and it runs the retail oracle through `h.check` the moment the bridge
accepts the body - which is when the BLOCKED record in `docs/US_VERIFIED_BLOCKED.md` has
to be replaced by a VERIFIED one. It never asserts a comparison it did not make.
"""
from __future__ import annotations

import pytest


def test_Body_Integrate(h) -> None:
    if not h.emu.has_func("Body_Integrate"):
        pytest.skip(
            "Body_Integrate has no active native: the source bridge rejects its body at the "
            "`stack-struct-locals` stage, recorded BLOCKED in docs/US_VERIFIED_BLOCKED.md"
        )
    h.check("Body_Integrate", [0x00B00000])
