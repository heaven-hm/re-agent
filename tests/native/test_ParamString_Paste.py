"""Dedicated differential test for ParamString_Paste (US retail VA 0x004F03D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_level_param.py :: test_string_ops
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


@pytest.mark.parametrize("text", [b"", b"abc", b"z" * 200, b"y" * 255])
def test_ParamString_Paste(h, text: bytes) -> None:
    # Input: prefilled field buffer and source string pointer slot.
    # Expected: source string including its NUL copied into the field; trailing
    # bytes after the NUL remain unchanged.
    def setup(e, t=text):
        field = e.alloc(b"\xAA" * 0x100)
        src = e.alloc(cstr(t))
        slot = e.alloc(u32(src))
        return field, slot

    h.check("ParamString_Paste", setup=setup, check_eax=False)
