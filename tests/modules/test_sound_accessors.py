"""Generated global-accessor scenarios for the sound module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("SoundDefGraph_GetType", 0x004EAD10, 0x0054DADA, 2),
    ("SoundDefGroup_GetType", 0x004EBA80, 0x0054DB4A, 2),
    ("SoundDefSound_GetType", 0x004E8C50, 0x0054D9B6, 2),
    ("SoundDefTriggerOnce_GetType", 0x004E9EB0, 0x0054DA62, 2),
    ("SoundSysMicrophone_GetPlayEvent", 0x004EBDD0, 0x0054DB6A, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
