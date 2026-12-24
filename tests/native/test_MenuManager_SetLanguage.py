"""Dedicated differential test for MenuManager_SetLanguage (retail VA 0x00417810).

Retail sets the command fields at menu+0x28 (6) and menu+0x2c (4) and stores script argument 0 at menu+0x27e4.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    ARGS,
    MENU,
    OUT,
    handler_memory,
)


def test_MenuManager_SetLanguage(h) -> None:
    mem = handler_memory([2])
    mem[MENU + 0x28] = u32(0)
    mem[MENU + 0x2C] = u32(0)
    mem[MENU + 0x27E4] = u32(0)
    h.check("MenuManager_SetLanguage", (OUT, MENU, ARGS), mem=mem, watch={OUT: 0x18, MENU + 0x28: 0x4, MENU + 0x2C: 0x4, MENU + 0x27E4: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
