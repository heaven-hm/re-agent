"""The required `pytest` job must actually run a suite, and both suites must have a floor.

The job used to report success while running nothing: every step that invoked pytest was gated on the
retail `IGI.EXE` being present, and the one unconditional step was an echo. A green required check that
never ran its suite is worse than a red one, because every claim downstream treats it as evidence.

These tests pin the shape that makes the check mean something: the portable step is unconditional, both
suites are followed by a floor guard, and the floor is a positive number rather than a formality.
"""
from __future__ import annotations

import re
from pathlib import Path

import pytest

yaml = pytest.importorskip("yaml")

ROOT = Path(__file__).resolve().parent.parent
WORKFLOW = ROOT / ".github" / "workflows" / "verify.yml"


def _pytest_job() -> dict:
    data = yaml.safe_load(WORKFLOW.read_text())
    return data["jobs"]["pytest"]


def _steps_running(fragment: str) -> list[dict]:
    return [step for step in _pytest_job()["steps"] if fragment in (step.get("run") or "")]


def test_the_portable_suite_runs_unconditionally():
    portable = _steps_running('pytest tests -m "not retail"')

    assert len(portable) == 1, "exactly one step must run the portable suite"
    assert "if" not in portable[0], (
        "the portable suite must not be gated on anything -- it needs neither IGI.EXE nor build/igi1, and "
        "a condition here is how the job went back to passing on an echo"
    )


def test_the_exe_gated_suite_runs_when_the_executable_is_present():
    gated = _steps_running("pytest tests -m retail")

    assert len(gated) == 1
    assert "steps.exe.outputs.found" in str(gated[0].get("if", ""))


@pytest.mark.parametrize("label", ["portable", "exe-gated"])
def test_each_suite_has_a_floor_guard_that_fails_the_job(label: str):
    guards = [step for step in _steps_running("ci_suite_counts.py")
              if f"--label {label}" in step["run"]]

    assert len(guards) == 1, f"{label} must have a guard step"
    match = re.search(r"--floor (\d+)", guards[0]["run"])
    assert match, f"{label} guard must carry a floor"
    assert int(match.group(1)) > 0, "a floor of zero is the guard not running"
