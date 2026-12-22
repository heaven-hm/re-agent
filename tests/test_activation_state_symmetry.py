"""The activation guard must give the same verdict on a clean and a dirty tree.

`activation_state` compares what is active at the base with what is active at the head. Both
sides have to be read from the same place, or a build changes the verdict:

* the hook scan read the working tree at `HEAD` and `git grep` at any other revision, so a
  configure-time bridge rewrite made already-committed hooks look newly active;
* `tools/bridge_activation_audit.json` was read from the working tree at the head and from
  git at the base, so a local bridge run added records the commit never had.

Both are the same mistake -- one side of a comparison taken from disk. These tests dirty a
tree the way a build does and require the answer not to move.
"""
from __future__ import annotations

import importlib.util
import json
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
GATE = ROOT / "tools" / "igi_verify.py"


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


@pytest.fixture(scope="module")
def gate():
    return _load(GATE, "igi_verify_activation_state")


def _git(cwd: Path, *args: str) -> str:
    return subprocess.run(["git", "-C", str(cwd), *args], check=True,
                          capture_output=True, text=True).stdout.strip()


def _hook(name: str, addr: str) -> str:
    return (
        "#include \"x.h\"\n\n"
        f"uint32_t {name}(void)\n{{\n"
        f'  rt_native_method_enter(0x{addr}u, "{name}", 0u);\n'
        "  return 0;\n}\n"
    )


def _repo(tmp_path: Path) -> Path:
    work = tmp_path / "repo"
    work.mkdir()
    _git(work, "init", "-q")
    _git(work, "config", "user.email", "t@example.com")
    _git(work, "config", "user.name", "t")
    (work / "src" / "x").mkdir(parents=True)
    (work / "tools").mkdir()
    (work / "src" / "x" / "One.c").write_text(_hook("One", "00401000"))
    (work / "tools" / "bridge_activation_audit.json").write_text(
        json.dumps({"records": {"One": {"note": "seeded"}}})
    )
    _git(work, "add", "-A")
    _git(work, "commit", "-qm", "base")
    _git(work, "tag", "base")
    (work / "src" / "x" / "Two.c").write_text(_hook("Two", "00402000"))
    _git(work, "add", "-A")
    _git(work, "commit", "-qm", "add Two")
    return work


def test_a_clean_tree_reports_only_the_real_activation(tmp_path, gate):
    work = _repo(tmp_path)
    state = gate.activation_state(work, "base")
    assert state["hooks"] == ["Two"], state["hooks"]


def test_a_bridge_rewrite_of_committed_sources_changes_nothing(tmp_path, gate):
    """The configure-time bridge rewrites `src/` in place; that must not look like activation."""
    work = _repo(tmp_path)
    clean = gate.activation_state(work, "base")
    (work / "src" / "x" / "One.c").write_text(
        _hook("One", "00401000") + "\n/* rewritten by the bridge */\n"
    )
    (work / "src" / "x" / "Two.c").write_text(_hook("Two", "00402000").replace("return 0", "return (0)"))
    dirty = gate.activation_state(work, "base")
    assert dirty["hooks"] == clean["hooks"], (
        f"a working-tree rewrite must not change the newly active set: {clean['hooks']} -> "
        f"{dirty['hooks']}"
    )


def test_an_uncommitted_audit_record_is_not_a_new_activation(tmp_path, gate):
    """A local bridge run writes the audit file; only the committed records count."""
    work = _repo(tmp_path)
    clean = gate.activation_state(work, "base")
    audit = work / "tools" / "bridge_activation_audit.json"
    data = json.loads(audit.read_text())
    data["records"]["Three"] = {"note": "written by a local run, never committed"}
    audit.write_text(json.dumps(data))
    dirty = gate.activation_state(work, "base")
    assert dirty["audit"] == clean["audit"], (
        f"an uncommitted audit entry must not read as activation: {clean['audit']} -> {dirty['audit']}"
    )
    assert dirty["hooks"] == clean["hooks"]


def test_a_committed_audit_record_is_still_seen(tmp_path, gate):
    """The symmetry must not be bought by ignoring the audit route altogether."""
    work = _repo(tmp_path)
    audit = work / "tools" / "bridge_activation_audit.json"
    data = json.loads(audit.read_text())
    data["records"]["Three"] = {"note": "measured on a bridge rule change"}
    audit.write_text(json.dumps(data))
    _git(work, "add", "-A")
    _git(work, "commit", "-qm", "record Three")
    state = gate.activation_state(work, "base")
    assert state["audit"] == ["Three"], state["audit"]
