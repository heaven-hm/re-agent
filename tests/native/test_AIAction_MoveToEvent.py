"""Dedicated differential test for AIAction_MoveToEvent (US retail VA 0x0044D7D0).

Source under test: src/ai/AIAction_MoveToEvent.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The handler fills the parameter node from AIEvent_GetPos (six dwords at node+8),
stores script argument 0 at node+0x24, pushes the move-to-event action, then
copies the six-word ScriptValue to the out pointer.
"""
from __future__ import annotations

import struct

from tests.ai_action_fixtures import EVENT_WORDS, LIST, POOL_NODE, action_memory
from tests.script_handler_fixtures import ARGS, DATA, HUMAN, OUT


def test_AIAction_MoveToEvent_pushes_action_and_returns_script_value(h) -> None:
    mem = action_memory([5, 3], event_pos=True)
    watch = {OUT: 0x18, HUMAN + 0x908: 0x30, LIST: 0x30, POOL_NODE: 0x30}
    h.check("AIAction_MoveToEvent", (OUT, DATA, ARGS), mem=mem, watch=watch)
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x2, 0x0, 0x0, 0x40000000, 0x567C74, 0x0)
    assert h.emu.read(POOL_NODE + 8, 0x18) == b"".join(struct.pack("<I", word) for word in EVENT_WORDS)
