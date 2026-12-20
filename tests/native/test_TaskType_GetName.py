"""Dedicated differential test for TaskType_GetName (US retail VA 0x00401B90).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_task.py :: test_type_free_find_name
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


@pytest.mark.parametrize("typ,text", [(0, b"QTask"), (1, b"TypeA"), (2, b"TypeB"), (5, b"Pooled")])
def test_TaskType_GetName(h, typ: int, text: bytes) -> None:
    # Adapted from upstream test_task.py::test_type_free_find_name: the type
    # name pointer lives at 0x00AF5EE0 + type * 0x0C (US layout).
    table = 0x00AF5EE0 + typ * 0x0C
    def setup(e):
        name = e.alloc(cstr(text))
        e.emu.write(table, u32(name))
        return (typ,)
    h.check("TaskType_GetName", setup=setup, watch={table: 4})
