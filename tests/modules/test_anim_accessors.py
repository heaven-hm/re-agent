"""Generated global-accessor scenarios for the anim module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("AnimData_GetType", 0x004F40F0, 0x0054E1E4, 4),
    ("AnimTask_GetType", 0x004F4100, 0x0054E1D8, 2),
    ("AnimTrigger_GetFireEvent", 0x004EC040, 0x0054DB80, 1),
    ("AnimTrigger_GetParseEvent", 0x004EC060, 0x0054DB82, 1),
    ("AnimTrigger_GetSizeEvent", 0x004EC050, 0x0054DB81, 1),
    ("BoneDynCubeObj_GetType", 0x004D9610, 0x00548618, 2),
    ("RigidDynCubeObj_GetEvent0", 0x004C56D0, 0x00547F3C, 1),
    ("RigidDynCubeObj_GetEvent4", 0x004C5800, 0x00547F40, 1),
    ("RigidDynCubeObj_GetType", 0x004C48C0, 0x00547F42, 2),
    ("SplineObjSegment_GetType", 0x004E5350, 0x00A5E3F4, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
