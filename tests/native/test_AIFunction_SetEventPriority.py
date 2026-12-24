"""Dedicated differential test for AIFunction_SetEventPriority (retail VA 0x0044E0C0).

Retail checks the per-index priority flag byte at human+0x8e4+index; when it is unset it sets it, appends the index to the table at human+0x81c (count at human+0x8dc) and reads the table back.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    ARGS,
    DATA,
    HUMAN,
    HUMAN_ADDR,
    OUT,
    handler_memory,
)


def test_AIFunction_SetEventPriority(h) -> None:
    mem = handler_memory([5])
    mem[HUMAN_ADDR] = u32(HUMAN)
    h.check("AIFunction_SetEventPriority", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, HUMAN + 0x8E9: 0x1, HUMAN + 0x81C: 0x4, HUMAN + 0x8DC: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
