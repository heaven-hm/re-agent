"""Dedicated differential test for ParamVarString_Copy (US retail VA 0x004F0270).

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
def test_ParamVarString_Copy(h, text) -> None:
    # Input: VarString pointer slot (null, empty, short, or long text) and output buffer.
    # Expected: output gets the NUL-terminated string; null slot writes a single NUL.
    def setup(e, t=text):
        value = e.alloc(bytes(0x50))
        if text is not None:
            buf = e.alloc(cstr(text))
            e.write(value, u32(buf))
        out = e.alloc(b"\xAA" * 0x100)
        dest = e.alloc(u32(out))
        return value, dest

    h.check("ParamVarString_Copy", setup=setup, check_eax=False)
