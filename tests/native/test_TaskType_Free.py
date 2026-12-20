"""Dedicated differential test for TaskType_Free (US retail VA 0x00401A20).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_task.py :: test_type_free
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest

from tests.emu import Emu


def test_TaskType_Free_pooled_entry(h, typ: int = 5) -> None:
    # Input: selected task-type entry with used flag set and pooled flag clear.
    # Expected: used flag cleared; no allocation release.
    def setup(e, t=typ):
        entry = 0x00AF5EE0 + t * 0x30
        e.write(entry, bytes(0x30))
        e.write(entry + 0x25, b"\x01")
        return t,

    h.check("TaskType_Free", setup=setup, check_eax=False)


@pytest.mark.parametrize("typ", [0, 5, 7])
def test_TaskType_Free_unpooled_entries(h, typ: int) -> None:
    # Input: selected task-type entry with used flag set and pooled flag clear.
    # Expected: used flag cleared; no allocation release.
    def setup(e, t=typ):
        entry = 0x00AF5EE0 + t * 0x30
        e.write(entry, bytes(0x30))
        e.write(entry + 0x25, b"\x01")
        return t,

    h.check("TaskType_Free", setup=setup, check_eax=False)


@pytest.fixture(scope="module")
def task_emu():
    with Emu() as e:
        yield e


def test_TaskType_Free_pooled_releases_real_mem_block(task_emu) -> None:
    # Input: a real Mem_Alloc block stored in the type's pooled slot.
    # Expected: Pool_Free/Mem_Free release the block identically in retail and src.
    emu = task_emu
    emu.reset()
    block = emu.diff(0x004B0C60, 0x40, 4)  # Mem_Alloc(0x40, 4)
    assert block.status == "IDENTICAL" and block.eax
    typ = 5
    entry = 0x00AF5EE0 + typ * 0x30
    emu.write(entry, bytes(0x30))
    emu.u32(entry + 0x0C, block.eax)
    emu.write(entry + 0x24, bytes([1, 1]))  # pooled=1, used=1
    res = emu.diff("TaskType_Free", typ)
    assert res.status == "IDENTICAL", res
