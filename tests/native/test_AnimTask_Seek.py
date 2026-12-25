"""Dedicated differential test for AnimTask_Seek (US retail VA 0x004F3EF0).

Source under test: src/anim/AnimTask_Seek.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body decides between three routes on the tick argument and the task's current tick
(at task + 0x20154): a tick below the current one -- or zero, or a negative tick -- clears the
0x22 dwords at task + 0x6c and resets the task's tick to zero, then steps the task once per tick
count; a tick above the current one steps and advances; the equal case returns untouched.

The clearing arm only steps when the tick is zero or positive (retail tests the tick after the
clear: `test ebx, ebx; jl`), so a negative tick clears without entering `AnimTask_Step`, which is
not a native; this fixture stays on that arm and on the equal-tick early return.

Cases: a negative tick against a zero task tick clears the block and leaves the tick zero, and a
tick equal to the task tick returns with the block and tick untouched.
"""
from __future__ import annotations

import struct

TASK = 0x00C00000
TASK_BLOCK_SIZE = 0x100
CLEAR_OFFSET = 0x6C
CLEAR_DWORDS = 0x22
TICK_OFFSET = 0x20154
TICK_ADDRESS = TASK + TICK_OFFSET
FILL = 0xFF
FILL_WORD = 0xFFFFFFFF


def _task() -> bytes:
    return bytes([FILL]) * TASK_BLOCK_SIZE


def _seek(h, tick: int, task_tick: int):
    return h.check(
        "AnimTask_Seek",
        args=[TASK, tick],
        mem={
            TASK: _task(),
            TICK_ADDRESS: struct.pack("<I", task_tick),
        },
        watch={TASK: TASK_BLOCK_SIZE, TICK_ADDRESS: 4},
    )


def _clear_block(h) -> list[int]:
    raw = h.emu.read(TASK + CLEAR_OFFSET, CLEAR_DWORDS * 4)
    return list(struct.unpack("<%dI" % CLEAR_DWORDS, raw))


def _task_tick(h) -> int:
    return struct.unpack("<I", h.emu.read(TICK_ADDRESS, 4))[0]


def test_AnimTask_Seek_clears_the_block_for_a_negative_tick(h) -> None:
    _seek(h, -1, 0)
    assert set(_clear_block(h)) == {0}, _clear_block(h)
    assert _task_tick(h) == 0


def test_AnimTask_Seek_returns_untouched_when_the_tick_already_matches(h) -> None:
    _seek(h, 2, 2)
    assert set(_clear_block(h)) == {FILL_WORD}, _clear_block(h)
    assert _task_tick(h) == 2
