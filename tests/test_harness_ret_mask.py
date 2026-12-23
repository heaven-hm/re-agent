"""Unit tests for the ABI return-mask override policy in tests/harness.py.

The differential harness must never let a test compare fewer eax bits than the
active function table already defines, while still allowing a test to widen a
mask the table under-describes (for example a char return recorded as 0).
"""
from __future__ import annotations

import pytest

from tests.harness import resolve_ret_mask


def test_default_uses_active_table_mask() -> None:
    assert resolve_ret_mask("Fn", 0x000000FF, None) == 0x000000FF
    assert resolve_ret_mask("Fn", 0x00000000, None) == 0x00000000


def test_wider_override_is_accepted() -> None:
    assert resolve_ret_mask("Fn", 0x00000000, 0x000000FF) == 0x000000FF
    assert resolve_ret_mask("Fn", 0x0000FFFF, 0xFFFFFFFF) == 0xFFFFFFFF


def test_equal_override_is_accepted() -> None:
    assert resolve_ret_mask("Fn", 0xFFFFFFFF, 0xFFFFFFFF) == 0xFFFFFFFF


@pytest.mark.parametrize(
    "table_mask,override",
    [(0x000000FF, 0x00000000), (0x0000FFFF, 0x000000FF), (0xFFFFFFFF, 0x0000FFFF)],
)
def test_narrowing_override_is_rejected(table_mask: int, override: int) -> None:
    with pytest.raises(ValueError, match="narrow"):
        resolve_ret_mask("Fn", table_mask, override)


def test_override_is_truncated_to_32_bits() -> None:
    assert resolve_ret_mask("Fn", 0x00000000, 0x1_0000_00FF) == 0x000000FF
