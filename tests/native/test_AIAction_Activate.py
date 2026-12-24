"""Dedicated differential test for AIAction_Activate (US retail VA 0x0044D420).

Source under test: src/ai/AIAction_Activate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The handler read three integer arguments, fills the parameter node's +8 and +0x14 and pushes the activate action, then copies the six-word ScriptValue to the out pointer.
"""
from __future__ import annotations

import struct

from tests.ai_action_fixtures import LIST, POOL_NODE, action_memory
from tests.script_handler_fixtures import ARGS, DATA, HUMAN, OUT


def test_AIAction_Activate_pushes_action_and_returns_script_value(h) -> None:
    mem = action_memory([5, 1, 3])
    watch = {OUT: 0x18, HUMAN + 0x908: 0x30, LIST: 0x30, POOL_NODE: 0x30}
    h.check("AIAction_Activate", (OUT, DATA, ARGS), mem=mem, watch=watch)
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x3, 0x0, 0x0, 0x40080000, 0x567C74, 0x0)
