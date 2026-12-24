"""Dedicated differential test for GOPlayer (retail VA 0x004036B0).

Retail bumps the profile counter, clears the new profile entry, stores the first mission id and copies script argument 0 (the player name) into the profile name buffer.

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


def test_GOPlayer(h) -> None:
    mem = handler_memory(['hero'])
    mem[0x00BC2380] = u32(0)
    mem[0x00BC28BC] = u32(0xFFFF)
    h.check("GOPlayer", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00BC28BC: 0x4, 0x00BC28E8: 0x4, 0x00BC28C8: 0x20})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
