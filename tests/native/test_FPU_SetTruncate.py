"""Dedicated entry point for ``FPU_SetTruncate`` (``src/misc/FPU_SetTruncate.c``).

The retail differential evidence for this native lives in
``tests/test_x87_native_batch.py::test_FPU_SetTruncate_sets_truncate_rounding``,
which runs the retail bytes at 0x00498460 in the Unicorn oracle and asserts the
live x87 control word (0x037F -> 0x0F7F) and the saved global on both sides. This
file exists so the function has a dedicated test path of its own, and it runs that
evidence rather than restating it.
"""
from __future__ import annotations

from tests.test_x87_native_batch import (
    test_FPU_SetTruncate_sets_truncate_rounding as _x87_evidence,
)


def test_FPU_SetTruncate(h) -> None:
    _x87_evidence(h)
