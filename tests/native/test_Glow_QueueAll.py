"""Dedicated differential test for Glow_QueueAll (US retail VA 0x00512BA0).

Retail walks a 0x1c-byte-strided glow table from 0x00AFA840, allocates a
0x28-byte frame per entry with Frame_Alloc, copies the shared render context
word plus the seven record dwords into the frame at offsets 4 and 0xc..0x24,
and appends the frame to render queue 0 through RenderQueue_Add. The counter at
0x00A800EC is cleared on both paths (including the count < 1 early return).
"""
from __future__ import annotations

import struct

COUNT = 0x00A800EC
CONTEXT = 0x00A7DC60
TABLE = 0x00AFA840
STRIDE = 0x1C
FRAME_CURSOR = 0x006E5B98
FRAME_PEAK = 0x006E5BA0
FRAME_START = 0x00684118
QUEUE_POINTER = 0x00BCABE4
QUEUE_HEAD = 0x00BC0000


def _record(base_value: int) -> bytes:
    return b"".join(struct.pack("<I", base_value + i) for i in range(7))


def _check(h, count: int) -> None:
    mem = {
        COUNT: struct.pack("<I", count),
        CONTEXT: struct.pack("<I", 0x11112222),
        TABLE: _record(0x2000) + _record(0x3000),
        FRAME_CURSOR: struct.pack("<I", FRAME_START),
        FRAME_PEAK: struct.pack("<I", 0),
        QUEUE_POINTER: struct.pack("<I", QUEUE_HEAD),
        QUEUE_HEAD: struct.pack("<I", 0),
    }
    watch = {
        COUNT: 4,
        FRAME_CURSOR: 4,
        FRAME_PEAK: 4,
        QUEUE_HEAD: 4,
        FRAME_START: 0x28 * max(count, 1),
    }
    h.check("Glow_QueueAll", mem=mem, watch=watch)


def test_Glow_QueueAll_queues_one_frame(h) -> None:
    _check(h, 1)


def test_Glow_QueueAll_queues_two_frames_with_a_0x1c_stride(h) -> None:
    _check(h, 2)


def test_Glow_QueueAll_clears_the_counter_when_empty(h) -> None:
    _check(h, 0)
