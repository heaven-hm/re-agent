"""Dedicated differential test for MenuManager_SetEnabled (retail VA 0x004179B0).

Retail stores command code 0x11 when script argument 0 is 1 and 0x10 otherwise at menu+0x28.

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


def test_MenuManager_SetEnabled(h) -> None:
    mem = handler_memory([1])
    mem[MENU + 0x28] = u32(0)
    h.check("MenuManager_SetEnabled", (OUT, MENU, ARGS), mem=mem, watch={OUT: 0x18, MENU + 0x28: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)

    mem = handler_memory([0])
    mem[MENU + 0x28] = u32(0)
    h.check("MenuManager_SetEnabled", (OUT, MENU, ARGS), mem=mem, watch={OUT: 0x18, MENU + 0x28: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
