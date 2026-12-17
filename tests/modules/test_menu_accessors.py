"""Generated global-accessor scenarios for the menu module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("ComputerMap_GetSelectEvent", 0x0046AB20, 0x0053F760, 1),
    ("ComputerMap_GetZoom", 0x0046AB30, 0x005BDDA0, 2),
    ("MenuItemTask_GetListEvent", 0x00504DF0, 0x0054E70B, 1),
    ("MenuItemTask_GetPointerEvent", 0x00504E00, 0x0054E70A, 1),
    ("MenuItem_GetCommitEvent", 0x00505C70, 0x0054E71C, 1),
    ("MenuItem_GetFindEvent", 0x00505C50, 0x0054E71E, 1),
    ("MenuItem_GetSelectEvent", 0x00505C60, 0x0054E71D, 1),
    ("MenuItem_GetType", 0x00505C80, 0x0054E720, 2),
    ("MenuManager_GetType", 0x00418AF0, 0x00539824, 2),
    ("MenuWindow_GetPlaceEvent", 0x00424B80, 0x0053B920, 1),
    ("MenuWindow_GetType", 0x00424850, 0x0053B90C, 2),
    ("StatusScreen_GetEvent", 0x00487190, 0x00540B5C, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
