"""The event -> diff base table, executed from the shipped workflow.

`strict-verify` used to compute the gate tree and the diff base from one variable, and for a
push to develop both resolved to `origin/main`, which is hundreds of commits behind. The
symptom was a required check that failed on every merge to develop: first because the
self-test step could not find `tests/test_igi_verify_gate.py` in main's tree (51166917688),
then -- once that was fixed -- because judging develop against main reported 381 changed
natives and 227 record gaps for a push that changed three files (51171627611).

So this test runs the workflow's own resolution block in a scratch repository and asserts the
base each event resolves to. The point is that the next person changing that block has to
change this table.
"""
from __future__ import annotations

import os
import subprocess
from pathlib import Path

import pytest

# A missing parser must skip this module rather than fail collection: a collection error takes the whole
# portable subset down with it, which is how one absent dependency hid every other test in the suite.
yaml = pytest.importorskip("yaml")

ROOT = Path(__file__).resolve().parent.parent
WORKFLOW = ROOT / ".github" / "workflows" / "strict-verify.yml"


def _resolution_script(job: str = "gate") -> str:
    data = yaml.safe_load(WORKFLOW.read_text())
    for step in data["jobs"][job]["steps"]:
        if step.get("name", "").startswith("Resolve the gate tree"):
            return step["run"]
    raise AssertionError(f"no resolution step in job {job}")


def _git(cwd: Path, *args: str) -> str:
    return subprocess.run(["git", "-C", str(cwd), *args], check=True,
                          capture_output=True, text=True).stdout.strip()


def _scratch_repo(tmp_path: Path) -> Path:
    """develop two commits past main, with a merge at its tip.

    The shape that matters: main is behind develop, and develop's tip is a merge whose first
    parent is develop's previous head.
    """
    bare = tmp_path / "origin.git"
    subprocess.run(["git", "init", "-q", "--bare", str(bare)], check=True)
    work = tmp_path / "work"
    subprocess.run(["git", "clone", "-q", str(bare), str(work)], check=True)
    _git(work, "config", "user.email", "t@example.com")
    _git(work, "config", "user.name", "t")
    _git(work, "checkout", "-q", "-b", "main")
    (work / "shared.txt").write_text("v1\n")
    _git(work, "add", "-A")
    _git(work, "commit", "-qm", "main base")
    _git(work, "push", "-q", "origin", "main")
    _git(work, "checkout", "-q", "-b", "develop")
    for name in ("a", "b"):
        (work / f"{name}.txt").write_text(name)
        _git(work, "add", "-A")
        _git(work, "commit", "-qm", f"develop {name}")
    _git(work, "push", "-q", "origin", "develop")
    # A merge at develop's tip, so HEAD^1 is a real previous head.
    _git(work, "checkout", "-q", "-b", "side", "HEAD~1")
    (work / "side.txt").write_text("side")
    _git(work, "add", "-A")
    _git(work, "commit", "-qm", "side")
    _git(work, "checkout", "-q", "develop")
    _git(work, "merge", "-q", "--no-ff", "-m", "Merge side into develop", "side")
    _git(work, "push", "-q", "origin", "develop")
    _git(work, "branch", "--set-upstream-to=origin/develop", "develop")
    return work


def _run_resolution(work: Path, tmp_path: Path, **env: str) -> dict[str, str]:
    out = tmp_path / "github_output"
    summary = tmp_path / "summary"
    out.write_text("")
    summary.write_text("")
    environ = {
        "PATH": os.environ["PATH"],
        "HOME": os.environ.get("HOME", str(tmp_path)),
        "RUNNER_TEMP": str(tmp_path / "runner_temp"),
        "GITHUB_OUTPUT": str(out),
        "GITHUB_STEP_SUMMARY": str(summary),
        "GITHUB_WORKSPACE": str(work),
        **env,
    }
    (tmp_path / "runner_temp").mkdir(exist_ok=True)
    proc = subprocess.run(["bash", "-c", _resolution_script()], cwd=str(work), env=environ,
                          capture_output=True, text=True)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    values: dict[str, str] = {}
    for line in out.read_text().splitlines():
        if "=" in line:
            key, value = line.split("=", 1)
            values[key] = value
    diff_args = (tmp_path / "runner_temp" / "diff_args.txt").read_text().split()
    values["_diff_args"] = " ".join(diff_args)
    return values


def test_a_push_to_develop_judges_the_previous_head_both_ways(tmp_path):
    work = _scratch_repo(tmp_path)
    head_parent = _git(work, "rev-parse", "HEAD^1")
    resolved = _run_resolution(work, tmp_path, EVENT_NAME="push", GITHUB_REF_NAME="develop")
    assert resolved["gate_commit"] == head_parent, (
        "a develop push must be judged by develop's previous rules, not by main"
    )
    assert resolved["_diff_args"] == f"--base-ref {head_parent}", (
        "and its change set is the same commit: judging develop against main is what made a "
        "three-file push report 381 changed natives"
    )


def test_a_pull_request_judges_its_base_branch(tmp_path):
    work = _scratch_repo(tmp_path)
    resolved = _run_resolution(work, tmp_path, EVENT_NAME="pull_request", BASE_REF="develop")
    assert resolved["gate_commit"].startswith("origin/")


def test_a_push_to_main_judges_the_configured_parent(tmp_path):
    work = _scratch_repo(tmp_path)
    resolved = _run_resolution(work, tmp_path, EVENT_NAME="push", GITHUB_REF_NAME="main",
                               GATE_MAIN_PARENT="develop")
    assert resolved["gate_commit"] == "origin/develop"
    assert resolved["_diff_args"] == "--base-ref origin/develop", (
        "a promote to main is judged on the whole accumulated diff, which is what a release "
        "gate should see"
    )


def test_a_stale_base_makes_a_small_push_look_release_sized(tmp_path):
    """Why the base matters, measured rather than asserted: same tree, two bases."""
    work = _scratch_repo(tmp_path)
    _git(work, "push", "-q", "origin", "main")
    small = _git(work, "diff", "--name-only", "HEAD^1..HEAD").splitlines()
    stale = _git(work, "diff", "--name-only", "origin/main..HEAD").splitlines()
    assert small and len(small) < 3, small
    assert len(stale) > len(small), (small, stale)
