"""Dedicated differential test for Afterburner_DrawPrim (US retail VA 0x0042C4B0).

Retail calls Debug_Log with the words at prim+0x10..+0x20, the word the pointer at
prim+0xc points at plus 0x48, and prim+0x24, then returns. The caller is active
because Debug_Log is registered in `tools/no_stack_arg_callees.txt`.
"""
from __future__ import annotations

from pathlib import Path

import struct


def test_Afterburner_DrawPrim_logs_the_prim_words(h) -> None:
    prim = h.alloc(bytes(0x200))
    raw = bytearray(0x200)
    inner = prim + 0x100
    struct.pack_into("<I", raw, 0xC, inner)
    for offset in (0x10, 0x14, 0x18, 0x1C, 0x20):
        struct.pack_into("<I", raw, offset, 0x20 + offset)
    struct.pack_into("<I", raw, 0x100 + 0x48, 0x5A5A5A5A)
    h.check("Afterburner_DrawPrim", [prim], mem={prim: bytes(raw)}, watch={prim: 0x200})


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/afterburner/Afterburner_DrawPrim.c"


def test_Afterburner_DrawPrim_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "Afterburner_DrawPrim(" in body, "Afterburner_DrawPrim is not defined in {SOURCE}"
