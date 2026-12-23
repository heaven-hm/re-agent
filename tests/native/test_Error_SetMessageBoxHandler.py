"""Dedicated differential test for Error_SetMessageBoxHandler (US retail VA 0x004AF890).

Retail is `mov eax, [esp+4]; mov [0x0093625C], eax; ret`, so the argument is stored in
the handler global *and* left in eax. The active table records ret_mask 0x0 for this
function, so the default check compares no return register, and a body returning 0 (or
leaving garbage) passes it. Every case here passes a distinctive non-zero callback and
widens the mask, which is the only permitted override, so the return value is compared
after all.
"""
from __future__ import annotations

import pytest

HANDLER = 0x0093625C
CALLBACKS = (0x00498930, 0x11111111, 0x7FFFFFFF)


@pytest.mark.parametrize("callback", CALLBACKS, ids=[f"{c:#010x}" for c in CALLBACKS])
def test_Error_SetMessageBoxHandler(h, callback) -> None:
    def setup(hh):
        hh.write(HANDLER, bytes(4))
        return (callback,)

    h.check("Error_SetMessageBoxHandler", setup=setup, watch={HANDLER: 4}, ret_mask=0xFFFFFFFF)
