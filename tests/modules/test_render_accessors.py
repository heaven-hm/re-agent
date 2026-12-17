"""Generated global-accessor scenarios for the render module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("Dirlight_GetType", 0x005274C0, 0x00A83D34, 2),
    ("Mesh3D_GetEvent1", 0x004CFC70, 0x00548367, 1),
    ("Mesh3D_GetEvent2", 0x004CFC80, 0x00548366, 1),
    ("Mesh3D_GetEvent3", 0x004CFC90, 0x00548365, 1),
    ("Mesh3D_GetEvent5", 0x004D0D80, 0x0054836C, 4),
    ("ModelLODSettingsContainer_GetType", 0x004EDCB0, 0x0054DBE0, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
