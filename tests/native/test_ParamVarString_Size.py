"""Dedicated differential test for ParamVarString_Size (US retail VA 0x004F0320).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_level_param.py :: test_var_string_copy_size
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


@pytest.mark.parametrize("text", [None, b"", b"hello", b"x" * 63])
def test_ParamVarString_Size(h, text) -> None:
    # Input: VarString pointer slot (null, empty, short, or long text) and output int.
    # Expected: output int is NUL-inclusive byte length, or 1 for a null pointer.
    def setup(e, t=text):
        value = e.alloc(bytes(0x50))
        if text is not None:
            buf = e.alloc(cstr(text))
            e.write(value, u32(buf))
        out = e.alloc(b"\xAA" * 4)
        return value, out

    h.check("ParamVarString_Size", setup=setup, check_eax=False)
