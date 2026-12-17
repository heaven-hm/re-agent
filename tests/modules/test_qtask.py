"""TaskType usage-mask and boundary scenarios, IGI-RE task test style."""
from __future__ import annotations

import pytest

MASK = 0x00AF5F05


@pytest.mark.parametrize(
    "type_,used",
    [(0, 0), (0, 1), (1, 0), (1, 1), (0x17F, 0), (0x180, 0), (-1, 0)],
)
def test_task_type_is_used(h, type_: int, used: int) -> None:
    mem: dict[int, bytes] = {}
    if 0 <= type_ <= 0x17F:
        mem[MASK + type_ * 0x30] = bytes([used])
    h.check("TaskType_IsUsed", [type_], mem=mem)
