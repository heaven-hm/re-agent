"""Dedicated test for DynCube_SendEventLines (retail VA 0x004C8130).

The recovered body is not compiled into the bridge: the source bridge rejects it at the
`uses-x87` stage - the retail body really does carry 283 x87 instructions - so there is no
active native to compare and no retail differential can exist today. This file therefore
skips with that reason while the native is inactive, and runs the retail oracle through
`h.check` the moment the bridge accepts the body, which is when the BLOCKED record in
`docs/US_VERIFIED_BLOCKED.md` has to be replaced by a VERIFIED one.
"""
from __future__ import annotations

import pytest


def test_DynCube_SendEventLines(h) -> None:
    if not h.emu.has_func("DynCube_SendEventLines"):
        pytest.skip(
            "DynCube_SendEventLines has no active native: the source bridge rejects its body at "
            "the `uses-x87` stage, recorded BLOCKED in docs/US_VERIFIED_BLOCKED.md"
        )
    h.check("DynCube_SendEventLines", [0x00B00000])
