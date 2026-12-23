"""The active-native sweep must reach the harness, not die on a name it never bound.

`8cac40996` moved the entry-point register into `tests/entry_points.py` and left the
sweep calling `entry_point_skip_reason(name)` -- a name nothing imports or defines.
Every parametrised row then raised `NameError` before the harness ran, so a full-suite
census reported 3,420 failures and **not one comparison**: the sweep was green-looking
in the only place it could fail, because it is retail-gated and CI's portable leg has
no `IGI.EXE`.

No CI leg can see that, so this test states it as a property instead: the module the
sweep uses and the module the register lives in must resolve the same rule, and the
rule must answer both ways -- a registered entry point with a reason, an ordinary
native with none. The assertion fails with `AttributeError` on the unfixed tree, which
is the defect, and with a mismatched reason on a tree that grew a second copy of the
rule.
"""
from __future__ import annotations

import pytest

from tests import entry_points
from tests import test_all_active_functions as sweep


def _registered_name() -> str:
    names = sorted(entry_points.registered_names())
    assert names, "tools/entry_point_natives.txt lists no symbols; the register is empty"
    return names[0]


def test_the_sweep_resolves_the_entry_point_rule_it_calls() -> None:
    resolved = getattr(sweep, "entry_point_skip_reason", None)
    assert callable(resolved), (
        "tests/test_all_active_functions.py calls entry_point_skip_reason but does not bind it, "
        "so every row of the sweep raises NameError before the harness runs"
    )
    assert resolved is entry_points.skip_reason, (
        "the sweep must use the register's own rule, not a second copy that can drift from it"
    )


def test_the_rule_skips_a_registered_entry_point_and_passes_an_ordinary_native() -> None:
    registered = _registered_name()
    reason = sweep.entry_point_skip_reason(registered)
    assert reason, f"{registered} is in the register but the sweep would call it anyway"
    assert "entry_point_natives.txt" in reason

    ordinary = "Player_GetWeapon"
    assert sweep.entry_point_skip_reason(ordinary) is None, (
        f"{ordinary} is not registered, so the sweep must compare it rather than skip it"
    )
