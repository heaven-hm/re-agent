"""Dedicated test for HumanAI_Init (retail VA 0x0044C8D0).

BLOCKED: the retail body's first call, Unresolved_004A54A0, has a recovered
non-stack ABI (it reads EAX as an input) and is not an active native. The
bridge rejects an active function calling it, so HumanAI_Init stays in the
catalog. The call target is outside this function's files.
"""
from __future__ import annotations

import pytest


def test_HumanAI_Init(h) -> None:
    if 0x0044C8D0 not in h.emu._funcs_by_addr:
        pytest.skip("HumanAI_Init not in active table (catalog/rejected)")
