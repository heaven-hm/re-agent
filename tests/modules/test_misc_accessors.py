"""Generated global-accessor scenarios for the misc module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("EditorRigidObj_GetType", 0x005034D0, 0x0054E634, 2),
    ("QObj_GetEvent", 0x004D97E0, 0x0054863A, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
