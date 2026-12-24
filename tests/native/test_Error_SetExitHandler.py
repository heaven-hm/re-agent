"""Dedicated differential test for Error_SetExitHandler (US retail VA 0x004AF8A0).

Retail is `mov eax, [esp+4]; mov [0x0093626C], eax; ret`, so the argument is stored in
the handler global *and* left in eax. The active table records ret_mask 0x0 for this
function, so the default check compares no return register, and a body returning 0 (or
leaving garbage) passes it. Every case here passes a distinctive non-zero callback and
widens the mask, which is the only permitted override, so the return value is compared
after all.
"""
from __future__ import annotations

import pytest

HANDLER = 0x0093626C
CALLBACKS = (0x00498930, 0x11111111, 0x7FFFFFFF)


@pytest.mark.parametrize("callback", CALLBACKS, ids=[f"{c:#010x}" for c in CALLBACKS])
def test_Error_SetExitHandler(h, callback) -> None:
    def setup(hh):
        # The word after the handler is seeded too: retail stores 32 bits,
        # so an 8-byte host store would overwrite the neighbour.
        hh.write(HANDLER, b'\x00\x00\x00\x00\xaa\xaa\xaa\xaa')
        return (callback,)

    h.check("Error_SetExitHandler", setup=setup, watch={HANDLER: 8}, ret_mask=0xFFFFFFFF)
