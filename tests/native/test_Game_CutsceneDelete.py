"""Dedicated differential test for Game_CutsceneDelete (retail VA 0x00415AB0).

Retail walks the active cutscene task list at globalData_0057bab0 and deletes each task until the list head is null.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    HUMAN,
    OUT,
    handler_memory,
)


def test_Game_CutsceneDelete(h) -> None:
    mem = handler_memory([])
    mem[0x0057BAB0] = u32(HUMAN)
    h.check("Game_CutsceneDelete", (OUT,), mem=mem, watch={OUT: 0x18, 0x0057BAB0: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x1, 0x0, 0x0, 0x3ff00000, 0x567c74, 0x0)
