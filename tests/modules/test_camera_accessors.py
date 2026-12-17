"""Generated global-accessor scenarios for the camera module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("CamTask_GetType", 0x00530260, 0x0054F768, 2),
    ("Camera_GetChangedEvent", 0x004D9850, 0x00548644, 1),
    ("Lensflare_GetType", 0x00521030, 0x00A83894, 2),
    ("Viewport_GetType", 0x004E8100, 0x0054D98C, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
