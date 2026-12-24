"""Dedicated differential test for Script_SetWarningLevelCmd (retail VA 0x004B8C60).

Retail reads script argument 0 and passes it to Script_SetWarningLevel, which stores it at 0x00a96598.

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
    OUT,
    handler_memory,
)


def test_Script_SetWarningLevelCmd(h) -> None:
    mem = handler_memory([2])
    mem[0x00A96598] = u32(0)
    h.check("Script_SetWarningLevelCmd", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00A96598: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
