"""Dedicated differential test for TextWin_VPrintf (retail VA 0x004E76E0).

Exactly one src function under test: ``TextWin_VPrintf``
(src/menu/TextWin_VPrintf.c).

The format buffer at US 0x00A5EA78 is filled by String_VFormat (faked) and the
result is printed through TextWin_Print. The TextWin's first int is zero, so
TextWin_Print returns immediately and the test pins the buffer address and the
argument forwarding without touching the render path.
"""
from __future__ import annotations

import pytest

from tests.harness import cstr

STRING_VFORMAT = 0x004A5702


def test_TextWin_VPrintf(h) -> None:
    if 0x004E76E0 not in h.emu._funcs_by_addr:
        pytest.skip("TextWin_VPrintf not in active table (catalog/rejected)")

    def prepare(hs):
        win = hs.alloc(bytes(0x40))
        fmt = hs.alloc(cstr("%d"))
        arg_list = hs.alloc(bytes(8))
        return (win, fmt, arg_list)

    h.check(
        "TextWin_VPrintf",
        setup=prepare,
        fakes={STRING_VFORMAT: (3, 0, 0)},
    )
