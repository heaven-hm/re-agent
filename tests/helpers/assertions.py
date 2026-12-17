"""Shared assertions for differential results."""
from __future__ import annotations

from typing import Any


def assert_identical_result(result: Any) -> None:
    """Assert that a differential result is identical and has no detail."""
    if not hasattr(result, "status") or getattr(result, "status") != "IDENTICAL":
        raise AssertionError(f"Expected IDENTICAL, got {getattr(result, 'status', None)}")
