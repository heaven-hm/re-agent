"""Dedicated differential test for Error_SetHandler (US retail VA 0x004AF860).

Retail is `mov eax, [esp+4]; mov [0x00936268], eax; ret`, so the argument is stored
in the handler global *and left in eax as the return value*. A test that only ever
passes 0 cannot tell that apart from a body that stores nothing and returns 0, so
every case here uses a distinctive non-zero callback and compares both the global
and eax against the retail execution.
"""
from __future__ import annotations

import pytest

HANDLER = 0x00936268
CALLBACKS = (0x00498930, 0x11111111, 0x7FFFFFFF, 0xFFFFFFFF)


@pytest.mark.parametrize("callback", CALLBACKS, ids=[f"{c:#010x}" for c in CALLBACKS])
def test_Error_SetHandler(h, callback) -> None:
    def setup(hh):
        hh.write(HANDLER, bytes(4))
        return (callback,)

    # The active table records this function as returning nothing (mask 0x0), which
    # is what let a body returning 0 pass: retail leaves the argument in eax. A
    # widened mask is the only permitted override, and it is what catches that.
    res = h.check("Error_SetHandler", setup=setup, watch={HANDLER: 4},
                  ret_mask=0xFFFFFFFF)
    assert res is not None
