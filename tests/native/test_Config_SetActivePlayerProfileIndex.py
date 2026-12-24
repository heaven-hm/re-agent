"""Dedicated differential test for Config_SetActivePlayerProfileIndex (retail VA 0x00405050).

Retail stores script argument 0 into the active profile index at 0x00bc2384.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    ACTIVE_PROFILE,
    ARGS,
    DATA,
    OUT,
    handler_memory,
)


def test_Config_SetActivePlayerProfileIndex(h) -> None:
    mem = handler_memory([2])
    mem[0x00BC2384] = u32(0)
    h.check("Config_SetActivePlayerProfileIndex", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, ACTIVE_PROFILE: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
