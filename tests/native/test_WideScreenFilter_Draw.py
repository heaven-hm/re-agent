"""Dedicated differential test for WideScreenFilter_Draw (US retail VA 0x004A3650).

Source under test: src/misc/WideScreenFilter_Draw.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail allocates a 0x10 RenderNode through Frame_Alloc, stores globalData_00936018 at
node+4 and the task at node+0xc, queues it, builds a 0x24 clip-window stack struct
from the task fields at +0x30..+0x3c and queues it through Scene_QueueClipWindow.
The decompiled body originally dropped the four stores into the clip-window struct;
the corrected body writes them into the guest scratch window.
"""
from __future__ import annotations

import struct

TASK = 0x00B22000
FRAME_CURSOR = 0x006E5B98
FRAME_HIGH = 0x006E5BA0
GLOBAL_936018 = 0x00936018
QUEUE_HEAD = 0x00BCABE4
QUEUE_SLOT = 0x00B22100


def test_WideScreenFilter_Draw_queues_filter_and_clip_window(h) -> None:
    assert h.emu.has_func("WideScreenFilter_Draw"), "WideScreenFilter_Draw left the active table"
    task = bytearray(0x40)
    struct.pack_into("<I", task, 0x30, 0x11)
    struct.pack_into("<I", task, 0x34, 0x22)
    struct.pack_into("<I", task, 0x38, 0x33)
    struct.pack_into("<I", task, 0x3C, 0x44)
    mem = {
        TASK: bytes(task),
        FRAME_CURSOR: struct.pack("<I", 0x00C00000),
        FRAME_HIGH: struct.pack("<I", 0),
        GLOBAL_936018: struct.pack("<I", 0x55),
        QUEUE_HEAD: struct.pack("<I", QUEUE_SLOT),
        QUEUE_SLOT: struct.pack("<I", 0),
    }
    h.check("WideScreenFilter_Draw", [TASK], mem=mem,
            watch={FRAME_CURSOR: 0x10, GLOBAL_936018: 4, QUEUE_HEAD: 4, QUEUE_SLOT: 4})
