"""Dedicated differential test for AIFunction_SetAlarmAccess (retail VA 0x0044E330).

Retail reads script argument 0 and stores it as the HumanAI alarm-access word at human+0x3acc, then copies the six-word ScriptValue to the out pointer.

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


def test_AIFunction_SetAlarmAccess(h) -> None:
    mem = handler_memory([4660])
    mem[HUMAN_ADDR] = u32(HUMAN)
    h.check("AIFunction_SetAlarmAccess", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, HUMAN + 0x3ACC: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
