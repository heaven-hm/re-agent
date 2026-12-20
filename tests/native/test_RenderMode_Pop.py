"""Dedicated differential test for RenderMode_Pop (US retail VA 0x004B0F90).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_core_rendermode.py :: test_push_pop
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("pushes", [0, 1, 2])
def test_RenderMode_Pop(h, pushes: int) -> None:
    # Upstream test_core_rendermode.py::test_push_pop (pop half).
    stack = ([0xFFFFFFFF] + [0] * 15) if pushes == 0 else ([3, 2] + [0] * 14)
    h.check("RenderMode_Pop",
            mem={0x00A94308: u32(*stack),
                 0x00A94304: u32(0),
                 0x00A94A64: u32(0xFFFFFFFF if pushes == 0 else pushes)},
            fakes={0x4B0F30: (1, 0, 0)})
