"""Generated global-accessor scenarios for the physics module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("PhysicsMagicObj_GetType", 0x005042A0, 0x0054E66C, 2),
    ("PhysicsObjType_GetFreeEvent", 0x004EE100, 0x0054DC32, 1),
    ("PhysicsObjType_GetParseEvent", 0x004EE0E0, 0x0054DC30, 1),
    ("PhysicsObjType_GetSizeEvent", 0x004EE0F0, 0x0054DC31, 1),
    ("PhysicsObj_GetEvent0", 0x004FC840, 0x0054E4CC, 1),
    ("PhysicsObj_GetHitEvent", 0x004FC860, 0x0054E4CE, 1),
    ("PhysicsObj_GetMotionEvent", 0x004FC850, 0x0054E4CD, 1),
    ("PhysicsObj_GetType", 0x004FB5E0, 0x00A774B0, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
