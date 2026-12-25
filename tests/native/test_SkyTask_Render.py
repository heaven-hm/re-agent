"""Dedicated differential test for SkyTask_Render (US retail VA 0x0052C7A0).

Retail calls Debug_Log with the two task words at skyTask+0x6c and skyTask+0x70 and
returns. The caller is now active because Debug_Log is registered in
`tools/no_stack_arg_callees.txt` (it reads no stack argument).
"""
from __future__ import annotations

from pathlib import Path

import struct


def test_SkyTask_Render_logs_the_task_words(h) -> None:
    task = h.alloc(bytes(0x80))
    mem = {task: bytes(0x6c) + struct.pack("<II", 0x11111111, 0x22222222) + bytes(0x80 - 0x74)}
    h.check("SkyTask_Render", [task], mem=mem, watch={task: 0x80})


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/fx/SkyTask_Render.c"


def test_SkyTask_Render_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "SkyTask_Render(" in body, "SkyTask_Render is not defined in {SOURCE}"
