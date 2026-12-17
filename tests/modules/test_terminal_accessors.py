"""Generated global-accessor scenarios for the terminal module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("Terminal_GetType", 0x00443E80, 0x0053C680, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
