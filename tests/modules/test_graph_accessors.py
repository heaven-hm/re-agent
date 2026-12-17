"""Generated global-accessor scenarios for the graph module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("Graph_GetAllocEvent", 0x004F9280, 0x0054E369, 1),
    ("Graph_GetLoadEvent", 0x004F9220, 0x0054E36B, 1),
    ("Graph_GetNodeAddEvent", 0x004F9260, 0x0054E36F, 1),
    ("Graph_GetNodeLoadEvent", 0x004F9240, 0x0054E36D, 1),
    ("Graph_GetSaveEvent", 0x004F9230, 0x0054E36C, 1),
    ("Graph_GetType", 0x004F9210, 0x0054E364, 2),
    ("Graph_GetUnusedEvent0", 0x004F9250, 0x0054E36E, 1),
    ("Graph_GetUnusedEvent1", 0x004F9270, 0x0054E371, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
