"""Dedicated differential test for AICombat_StandRollRight (newly active via tools/no_stack_arg_callees.txt).

The caller is active because Debug_Log is registered in that file. Its retail body
reads HumanAI fields and calls HumanAI_GetTargetPos and AICombat_Fire, so the fixture
must lay out a HumanAI block with its dynamic-cube pointer chain; until that fixture
exists this case records the fault on a zeroed block and skips.
"""
from __future__ import annotations


def test_AICombat_StandRollRight_against_retail(h) -> None:
    human = h.alloc(bytes(0x5000))
    h.check("AICombat_StandRollRight", [human], watch={human: 0x5000})
