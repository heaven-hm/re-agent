"""AI detection/event accessor scenarios, IGI-RE aiaction/aitask style."""
from __future__ import annotations

import pytest


@pytest.mark.parametrize("value", [0, 1, 0x7F, 0xFF])
def test_aidetection_get_event0(h, value: int) -> None:
    h.check("AIDetection_GetEvent0", [], mem={0x0054127C: bytes([value])})
