"""Dedicated differential test for TaskEvent_Set2 (US retail VA 0x00401890).

Same 6-byte event record as TaskEvent_Set, but the index is the *unmasked* 32-bit
argument (`lea eax,[eax+eax*2]; shl eax,1`) and the flag at +3 is cleared instead
of set. The unmasked stride is the boundary: index 0x100 addresses slot 0x100.
The recovered body matches; the narrow read is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

BASE = 0x0054F930
STRIDE = 6


def test_TaskEvent_Set2_writes_the_event_record(h) -> None:
    for index in (0, 3, 0x100):
        entry = BASE + STRIDE * index
        h.check("TaskEvent_Set2", [0x4321, index], mem={entry: b"\xff" * STRIDE},
                watch={entry: STRIDE})
        type_word, used, flag = struct.unpack("<HBB", h.emu.read(entry, 4))
        assert (type_word, used, flag) == (0x4321, 1, 0), (
            f"index={index:#x}: record {(type_word, used, flag)}"
        )
