"""Dedicated differential test for GameMaterial_SetActive (retail VA 0x00407DE0).

Retail stores script argument 0 into the active material handle at 0x0053851c.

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


def test_GameMaterial_SetActive(h) -> None:
    mem = handler_memory([3])
    mem[0x0053851C] = u32(0)
    h.check("GameMaterial_SetActive", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x0053851C: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
