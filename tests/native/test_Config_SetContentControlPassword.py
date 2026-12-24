"""Dedicated differential test for Config_SetContentControlPassword (retail VA 0x00403C10).

Retail copies script argument 0 (a string) into the password buffer at 0x00bc79c8.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.script_handler_fixtures import (
    ARGS,
    DATA,
    OUT,
    handler_memory,
)


def test_Config_SetContentControlPassword(h) -> None:
    mem = handler_memory(['sword'])
    h.check("Config_SetContentControlPassword", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00BC79C8: 0x20})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
