"""Object/container type accessor scenarios, IGI-RE object test style."""
from __future__ import annotations

import struct

import pytest


@pytest.mark.parametrize("value", [0, 1, 0x1234, 0xFFFF])
def test_container_get_type(h, value: int) -> None:
    h.check(
        "Container_GetType",
        [],
        mem={0x00A7A7BC: struct.pack("<H", value)},
    )
