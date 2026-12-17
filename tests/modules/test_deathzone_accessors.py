"""Generated global-accessor scenarios for the deathzone module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("DeathZone_GetEvent", 0x00466230, 0x0053F4FE, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
