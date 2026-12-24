"""Dedicated differential test for Config_GraphicOptionsSetPerformanceFlags (retail VA 0x00404F00).

Retail reads script argument 0 and stores it at graphicOptions+0xc.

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
    GRAPHIC_OPTIONS,
    OUT,
    handler_memory,
)


def test_Config_GraphicOptionsSetPerformanceFlags(h) -> None:
    mem = handler_memory([4660])
    mem[0x00BC2384] = u32(0)
    h.check("Config_GraphicOptionsSetPerformanceFlags", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, GRAPHIC_OPTIONS + 0xC: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
