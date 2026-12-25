"""Dedicated differential test for ParamQTaskNote_Paste (US retail VA 0x004EF830).

Retail reads the word the source pointer points at and calls Debug_Log with it and the
data pointer, then returns. The caller is active because Debug_Log is registered in
`tools/no_stack_arg_callees.txt` (it reads no stack argument).
"""
from __future__ import annotations

from pathlib import Path

import struct


def test_ParamQTaskNote_Paste_logs_the_source_word(h) -> None:
    data = h.alloc(bytes(0x40))
    src = h.alloc(bytes(4))
    h.check("ParamQTaskNote_Paste", [data, src],
            mem={src: struct.pack("<I", 0x1234)}, watch={data: 0x40, src: 4})


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/script/ParamQTaskNote_Paste.c"


def test_ParamQTaskNote_Paste_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "ParamQTaskNote_Paste(" in body, "ParamQTaskNote_Paste is not defined in {SOURCE}"
