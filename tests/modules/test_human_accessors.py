"""Generated global-accessor scenarios for the human module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("HumanAIConfigItem_GetType", 0x00406DE0, 0x005383DA, 2),
    ("HumanAIConfig_GetType", 0x00406DD0, 0x005383D8, 2),
    ("HumanCamera_GetEvent", 0x00484D30, 0x00540992, 1),
    ("HumanPlayer_GetType", 0x00413A70, 0x005385B0, 2),
    ("Human_GetGunshotEvent", 0x00460C30, 0x0053F316, 1),
    ("Human_GetMaskType", 0x00464250, 0x005BDC3C, 4),
    ("Human_GetPunchEvent", 0x00460C40, 0x0053F317, 1),
    ("Human_GetType", 0x00460BE0, 0x005BDAF8, 2),
    ("SoldierFemale_GetType", 0x00455980, 0x005BDA88, 2),
    ("SoldierPistol_GetType", 0x0045A7E0, 0x005BDAA8, 2),
    ("SoldierRPG_GetType", 0x00457800, 0x005BDA94, 2),
    ("Soldier_GetType", 0x0045D5A0, 0x005BDABC, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
