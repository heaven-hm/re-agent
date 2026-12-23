"""Dedicated differential test for VarString_ParseId (US retail VA 0x004F17D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_param_varstring.py :: test_parse_id
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest

PARSE = [
    b"abc_12.x", b"Door_7.isOpen", b"abc", b"abc_3", b"a1b2",
    b".x", b"", b"x_.y", b"12.x", b"7", b"a_007.b.c_4",
]


@pytest.mark.parametrize("before", [0, 0x35])
@pytest.mark.parametrize("text", PARSE)
def test_VarString_ParseId(h, before: int, text: bytes) -> None:
    # Input: pointer to text preceded by a canary byte.
    # Expected: parsed decimal id, or -1 when no trailing digit run is present.
    def setup(e):
        p = e.alloc(bytes([before]) + text + b"\0")
        return p + 1,

    h.check("VarString_ParseId", setup=setup)
