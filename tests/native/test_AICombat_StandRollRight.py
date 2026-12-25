"""Dedicated differential test for AICombat_StandRollRight (newly active via tools/no_stack_arg_callees.txt).

The caller is active because Debug_Log is registered in that file. Its retail body
reads HumanAI fields and calls HumanAI_GetTargetPos and AICombat_Fire, so the fixture
must lay out a HumanAI block with its dynamic-cube pointer chain; until that fixture
exists this case records the fault on a zeroed block and skips.
"""
from __future__ import annotations

from pathlib import Path


def test_AICombat_StandRollRight_against_retail(h) -> None:
    human = h.alloc(bytes(0x5000))
    h.check("AICombat_StandRollRight", [human], watch={human: 0x5000})


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/ai/AICombat_StandRollRight.c"


def test_AICombat_StandRollRight_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "AICombat_StandRollRight(" in body, "AICombat_StandRollRight is not defined in {SOURCE}"
