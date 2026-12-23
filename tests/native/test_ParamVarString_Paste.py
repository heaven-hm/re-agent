"""Dedicated differential test for ParamVarString_Paste (US retail VA 0x004F02B0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_level_param.py :: test_var_string_paste
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.

The fixture uses real Mem_Alloc blocks so the Mem_Free/Mem_Alloc paths execute
against valid allocator metadata instead of synthetic heap addresses.
"""

import pytest

from tests.emu import Emu


@pytest.fixture(scope="module")
def task_emu():
    with Emu() as e:
        yield e


@pytest.mark.parametrize("old", [None, b"old"])
@pytest.mark.parametrize("src", [b"", b"xyz", b"q" * 80])
def test_ParamVarString_Paste(task_emu, old, src: bytes) -> None:
    # Input: VarString slot with an optional real Mem_Alloc string and a source
    # pointer slot. Expected: old string freed/replaced; non-empty source copied
    # with identical resulting pointer state; empty source leaves a null slot.
    emu = task_emu
    emu.reset()
    value = emu.alloc(0x50)
    emu.write(value, bytes(0x50))
    if old is not None:
        block = emu.diff(0x004B0C60, len(old) + 1, 4)  # Mem_Alloc
        assert block.status == "IDENTICAL" and block.eax
        emu.write(block.eax, old + b"\0")
        emu.u32(value, block.eax)
    src_buf = emu.alloc(len(src) + 16)
    emu.write(src_buf, src + b"\0")
    slot = emu.alloc(4)
    emu.u32(slot, src_buf)
    res = emu.diff("ParamVarString_Paste", value, slot)
    assert res.status == "IDENTICAL", res
    out_ptr = emu.u32(value)
    if src:
        assert out_ptr != 0
        assert emu.read(out_ptr, len(src) + 1) == src + b"\0"
    else:
        assert out_ptr == 0
