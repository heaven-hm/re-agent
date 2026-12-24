"""Dedicated differential test for GOGfxDevice (retail VA 0x00404010).

Retail copies script argument 0 (a string) into the device-name buffer at 0x00bc1e43 + profile*0x564.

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


def test_GOGfxDevice(h) -> None:
    mem = handler_memory(['svga'])
    mem[0x00BC2380] = u32(1)
    h.check("GOGfxDevice", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00BC23A7: 0x40})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
