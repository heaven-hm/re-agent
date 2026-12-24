"""Dedicated differential test for Game_SetMission (retail VA 0x00415890).

Retail stores script argument 0 into the current mission handle at 0x00539560.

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


def test_Game_SetMission(h) -> None:
    mem = handler_memory([2])
    mem[0x00539560] = u32(0)
    h.check("Game_SetMission", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00539560: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
