"""Generated global-accessor scenarios for the core module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("AppContext_GetDebugText", 0x0048F1F0, 0x005C8BF4, 4),
    ("AppContext_GethInstance", 0x0048F090, 0x005C8BC0, 4),
    ("AppContext_GethWnd", 0x0048F0A0, 0x005C8BC4, 4),
    ("Flow_GetType", 0x004027F0, 0x00567C7C, 2),
    ("GameMaterial_GetImpactEvent", 0x00408340, 0x0053851A, 1),
    ("GameMaterial_GetParseEvent", 0x00408330, 0x00538519, 1),
    ("GameMaterial_GetSizeEvent", 0x00408320, 0x00538518, 1),
    ("Game_GetEvent0", 0x004167D0, 0x00539540, 1),
    ("Game_GetEvent1", 0x004167E0, 0x00539541, 1),
    ("Game_GetEvent11", 0x00416860, 0x0053954B, 1),
    ("Game_GetEvent12", 0x00416870, 0x0053954C, 1),
    ("Game_GetEvent13", 0x00416880, 0x0053954D, 1),
    ("Game_GetEvent14", 0x00416890, 0x0053954E, 1),
    ("Game_GetEvent2", 0x004167F0, 0x00539542, 1),
    ("Game_GetEvent3", 0x00416810, 0x00539543, 1),
    ("Game_GetEvent4", 0x00416800, 0x00539544, 1),
    ("Game_GetEvent6", 0x00416820, 0x00539546, 1),
    ("Game_GetEvent7", 0x00416830, 0x00539547, 1),
    ("Game_GetEvent8", 0x00416850, 0x00539548, 1),
    ("Game_GetEvent9", 0x00416840, 0x00539549, 1),
    ("Game_IsRaining", 0x00416FB0, 0x0057B1A0, 4),
    ("Game_New", 0x00416900, 0x0057BABC, 4),
    ("Level_GetActivateEvent", 0x004F1210, 0x0054DDA8, 4),
    ("Level_GetDeactivateEvent", 0x004F1220, 0x0054DDAC, 4),
    ("Level_GetDebugInfoEvent", 0x004F11F0, 0x0054DDA4, 1),
    ("Level_GetDynamic", 0x004F0EE0, 0x00A758AC, 4),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
