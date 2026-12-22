"""Dedicated differential test for GameMaterial_Close (US retail VA 0x004082B0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_material.py :: test_close
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("mode", ["idle", "unused_ptrs", "flag0", "flags_5_31", "all_flags"])
def test_GameMaterial_Close(h, mode: str) -> None:
    # Input: 32 material slots with selected used flags and pointer fields.
    # Expected: only entries with a nonzero used flag have their pointers cleared
    # (or freed when non-null); flags are cleared in all such entries.
    def setup(e, m=mode):
        e.write(0x00538518, bytes(4))
        for i in range(32):
            addr = 0x00569470 + i * 0x268
            if m == "unused_ptrs":
                e.write(addr - 8, u32(0x1111, 0x2222))
            elif m == "flag0":
                if i == 0:
                    e.write(addr + 4, b"\x01")
            elif m == "flags_5_31":
                if i in (5, 31):
                    e.write(addr + 4, b"\x01")
            elif m == "all_flags":
                e.write(addr + 4, b"\x01")
        return ()

    h.check("GameMaterial_Close", setup=setup, check_eax=False)
