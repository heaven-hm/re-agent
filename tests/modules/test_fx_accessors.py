"""Generated global-accessor scenarios for the fx module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("BulletHole_GetEvent", 0x0047E6F0, 0x00540904, 1),
    ("ExplodeObject_GetType", 0x00481340, 0x0054097C, 2),
    ("Particle2D_GetCollideEvent", 0x004FDEF0, 0x0054E56A, 1),
    ("ParticleSystem_GetType", 0x005310D0, 0x0054F7B0, 2),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
