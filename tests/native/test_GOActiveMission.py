"""Dedicated differential test for GOActiveMission (retail VA 0x00403750).

Retail reads script argument 0 and stores it as the dword at the active-player profile table entry 0x00bc2384 + profile*0x564.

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


def test_GOActiveMission(h) -> None:
    mem = handler_memory([1])
    mem[0x00BC2380] = u32(1)
    h.check("GOActiveMission", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00BC28E8: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
