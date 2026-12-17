"""Generated global-accessor scenarios for the world module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("Door_GetType", 0x00447D20, 0x0057C1C0, 2),
    ("Elevator_GetType", 0x0043E4E0, 0x0057C108, 2),
    ("SectorInteriorObject_GetType", 0x004E0830, 0x00548698, 2),
    ("StationaryGun_GetType", 0x00475300, 0x005BE388, 2),
    ("TerrainLightMap_GetType", 0x004F8FD0, 0x00A76CDC, 2),
    ("World_GetEvent0", 0x004CEA10, 0x00548176, 1),
    ("World_GetEvent1", 0x004CEA20, 0x00548177, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
