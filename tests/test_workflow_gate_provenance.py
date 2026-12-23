"""The required gate must not be judged by the pull request's own copy of it.

A pull request can edit ``tools/igi_verify.py``, its self-tests or its helper
scripts. If the required job ran the gate out of the pull request's checkout, a
change could weaken the rules that judge it -- including a branch forked before a
guard landed, which would be judged by the older, weaker gate. These tests pin
the workflow shape that prevents it, so the property cannot be lost silently.
"""
from __future__ import annotations

import re
from pathlib import Path

import pytest

yaml = pytest.importorskip("yaml")

WORKFLOW = Path(__file__).resolve().parents[1] / ".github" / "workflows" / "strict-verify.yml"


def _workflow() -> dict:
    return yaml.safe_load(WORKFLOW.read_text())


def _steps(job: str) -> list[dict]:
    return _workflow()["jobs"][job]["steps"]


def _script(steps: list[dict]) -> str:
    return "\n".join(step.get("run", "") for step in steps)


def test_every_job_materialises_a_base_branch_gate_tree():
    for job in ("gate", "differential"):
        script = _script(_steps(job))
        assert "git worktree add" in script, f"{job} does not materialise a gate tree"
        assert "gate_tree=" in script, f"{job} does not export the gate tree path"
        resolved = ("origin/develop" in script) or ('refs/heads/${base_branch}' in script)
        assert resolved, f"{job} has no deterministic fallback base"
        assert "No gate tree could be resolved" in script, (
            f"{job} must fail closed when no trusted gate tree can be resolved"
        )


def test_no_job_runs_the_gate_from_the_tree_under_review():
    for job in ("gate", "differential"):
        script = _script(_steps(job))
        assert "python3 tools/igi_verify.py" not in script, (
            f"{job} still executes the pull request's own gate copy"
        )
        assert 'python3 "${GATE_TREE}/tools/igi_verify.py"' in script, (
            f"{job} must execute the gate from the base tree"
        )


def test_the_gate_is_pointed_at_the_pull_request_tree():
    script = _script(_steps("gate"))
    assert '--root "$GITHUB_WORKSPACE"' in script
    assert '--tools-root "${GATE_TREE}"' in script
    assert 'has no --tools-root' in script, (
        "an older base gate has no --tools-root; the workflow must probe for it "
        "instead of failing the required job on an unknown argument"
    )


def test_gate_self_tests_come_from_the_base_tree():
    steps = _steps("gate")
    self_tests = [s for s in steps if "Gate self-tests" in str(s.get("name", ""))]
    assert self_tests, "the gate self-test step is missing"
    step = self_tests[0]
    assert "GATE_TREE" in (step.get("env") or {}), "self-tests must run from the gate tree"
    assert "pytest tests/test_igi_verify_gate.py" in step["run"]
    assert step["run"].lstrip().startswith("set -euo pipefail\ncd \"$GATE_TREE\"") or (
        'cd "$GATE_TREE"' in step["run"]
    )


def test_the_workflow_states_why_the_gate_comes_from_the_base():
    header = "\n".join(WORKFLOW.read_text().splitlines()[:40])
    assert "weaken the rules that judge it" in header
    assert "base branch" in header


def test_diff_base_and_gate_tree_use_the_same_resolved_commit():
    """The guard's diff base and the gate's own tree must agree, or a PR could be
    judged by a gate that predates its base."""
    script = _script(_steps("gate"))
    assert 'gate_commit="origin/${base_branch}"' in script
    assert 'diff_args=(--base-ref "origin/${base_branch}")' in script
    assert not re.search(r"python3 tools/", script)


def test_the_diff_base_is_a_branch_for_every_event_never_the_previous_head():
    """A push run diffed against ``github.event.before`` measures the change set
    since the previous head, not the change set the pull request contains, so it
    silently exempts every native the branch already touched: the same commit
    passed the push run and failed the pull_request run on 586f19233. Both events
    must name a base branch and let the gate take the merge-base."""
    script = _script(_steps("gate"))
    assert 'diff_args=(--base-ref "${BEFORE_SHA}")' not in script
    assert 'gate_commit="$BEFORE_SHA"' not in script
    assert 'base_branch="develop"' in script, "a pushed feature branch must be compared against develop"
    assert 'develop) base_branch="main"' in script, "a push to develop must be compared against main"
    assert "No gate tree could be resolved" in script and "fails closed" in script, (
        "an unresolvable base must fail closed rather than pass on a smaller diff"
    )


def test_a_push_to_main_without_a_configured_parent_fails_closed():
    script = _script(_steps("gate"))
    assert "GATE_MAIN_PARENT" in script, (
        "a push to main has no parent branch by default; the workflow must name the "
        "variable that configures it instead of falling back to the previous head"
    )
    assert 'main)    base_branch="${GATE_MAIN_PARENT:-}"' in script
