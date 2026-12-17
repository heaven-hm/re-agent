"""Generated global-accessor scenarios for the simpointobj module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("SimpointObj_GetType", 0x00503BF0, 0x00A7A62A, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
