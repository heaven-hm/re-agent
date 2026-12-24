"""Dedicated differential test for MenuManager_RequestScreen (retail VA 0x004174A0).

Retail stores script argument 0 at menu+0x20 and the command fields 0 and 6; argument 1 = 0 skips the language reapply.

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


def test_MenuManager_RequestScreen(h) -> None:
    mem = handler_memory([9, 0])
    mem[MENU + 0x20] = u32(0)
    mem[MENU + 0x28] = u32(0)
    h.check("MenuManager_RequestScreen", (OUT, MENU, ARGS), mem=mem, watch={OUT: 0x18, MENU + 0x20: 0x4, MENU + 0x2C: 0x4, MENU + 0x28: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
