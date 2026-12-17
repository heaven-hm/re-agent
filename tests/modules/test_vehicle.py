"""Vehicle AI command predicate scenarios, IGI-RE vehicle test style."""
from __future__ import annotations

import pytest


@pytest.mark.parametrize("cmd", [-1, 0, 1, 2, 3, 4, 100, 0x7FFFFFFF])
def test_carai_is_move_cmd(h, cmd: int) -> None:
    h.check("CarAI_IsMoveCmd", [cmd])
