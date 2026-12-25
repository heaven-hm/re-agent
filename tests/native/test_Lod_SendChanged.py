"""Differential test for Lod_SendChanged (US retail VA 0x004EDCC0).

Retail checks the current LOD task global (0x00A5EFD4); with no task it returns
at once, with one it asks `Param_GetChangedEvent()` (declared `(void)` — the word
retail pushes for it is never read, and the call-arity rule drops it) and
broadcasts the changed event through `Task_Broadcast(task, event, 0)`.
"""
from __future__ import annotations

import struct

LOD_TASK = 0x00A5EFD4


def test_Lod_SendChanged(h) -> None:
    res = h.check("Lod_SendChanged", [], mem={LOD_TASK: struct.pack("<I", 0)})
    assert res.status == "IDENTICAL"
