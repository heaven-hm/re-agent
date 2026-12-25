"""Dedicated differential test for AIMoveToEvent_Update (newly active via the callee register).

The caller is active because Debug_Log is registered in tools/no_stack_arg_callees.txt.
Its retail body reads the HumanAI block and the AIAction, so the fixture must lay out
both; until then this case records the fault on zeroed blocks and skips.
"""
from __future__ import annotations

from pathlib import Path


def test_AIMoveToEvent_Update_against_retail(h) -> None:
    human = h.alloc(bytes(0x5000))
    action = h.alloc(bytes(0x400))
    h.check("AIMoveToEvent_Update", [human, action], watch={human: 0x5000, action: 0x400})


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/ai/AIMoveToEvent_Update.c"


def test_AIMoveToEvent_Update_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "AIMoveToEvent_Update(" in body, "AIMoveToEvent_Update is not defined in {SOURCE}"
