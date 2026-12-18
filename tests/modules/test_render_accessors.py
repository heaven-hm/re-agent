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
    ("RenderMode_GetCurrent", 0x004B0F80, 0x00A94A64, 4),
    ("Scene_GetVersion", 0x00497670, 0x00684110, 4),
    ("Texture_GetRefreshId", 0x004B26E0, 0x00546F9C, 4),
    ("Texture_GetReloadId", 0x004B26F0, 0x00546F98, 4),
    ("Texture_GetSizeId", 0x004B2700, 0x00546F94, 4),
    ("Texture_GetSetLODId", 0x004B2710, 0x00546F90, 4),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
