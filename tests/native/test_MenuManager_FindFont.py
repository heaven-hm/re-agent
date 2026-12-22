"""Dedicated differential test for MenuManager_FindFont (US retail VA 0x00418E40).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu_manager.py :: test_find
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import struct

import pytest


NAMES = [b"font1.fnt", b"Font2.FNT", b"x"]
CASES = [
    ("font1.fnt", 1),
    ("FONT1.FNT", 1),
    ("font2.fnt", 1),
    ("missing", 0),
    ("", 0),
    ("x", 1),
    ("font1.fnt", 0),
    ("FONT1.FNT", 0),
]


@pytest.mark.parametrize("query,with_names", CASES)
def test_MenuManager_FindFont(h, query: str, with_names: int) -> None:
    # Input: MenuManager name table at +0x264 (count int16 at +0x2666,
    # stride 0x58) and case-insensitive lookup string.
    # Expected: address of matching sprite slot at +0x2A4 + i*0x58, or 0.
    def setup(e, q=query, has=with_names):
        mm = e.alloc(bytes(0x2800))
        names = NAMES if has else []
        for i, name in enumerate(names):
            e.write(mm + 0x264 + i * 0x58, name + b"\0")
            e.write(mm + 0x2A4 + i * 0x58, b"\0" * 4)
        e.write(mm + 0x2666, struct.pack("<H", len(names)))
        text = e.alloc((q.encode() + b"\0"))
        return mm, text

    res = h.check("MenuManager_FindFont", setup=setup)
    mm = None
    # Derive expected pointer from the actual table state only when present.
    if with_names:
        folded = query.lower()
        idx = next((i for i, n in enumerate(NAMES) if n.decode().lower() == folded), None)
    else:
        idx = None
    # mm is not returned by h.check; assert from res and let the oracle check
    # exact address/memory. For present names the return must be nonzero.
    if idx is None:
        assert res.oracle_eax == 0
        assert res.eax == 0
    else:
        assert res.oracle_eax != 0
        assert res.eax == res.oracle_eax
