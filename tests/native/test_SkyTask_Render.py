"""Dedicated differential test for SkyTask_Render (US retail VA 0x0052C7A0).

Retail calls Debug_Log with the two task words at skyTask+0x6c and skyTask+0x70 and
returns. The caller is now active because Debug_Log is registered in
`tools/no_stack_arg_callees.txt` (it reads no stack argument).
"""
from __future__ import annotations

import struct


def test_SkyTask_Render_logs_the_task_words(h) -> None:
    task = h.alloc(bytes(0x80))
    mem = {task: bytes(0x6c) + struct.pack("<II", 0x11111111, 0x22222222) + bytes(0x80 - 0x74)}
    h.check("SkyTask_Render", [task], mem=mem, watch={task: 0x80})
