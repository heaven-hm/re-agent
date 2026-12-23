"""Gate tests: a file the tooling reads under tools/ must be in the tree, not just on disk.

The failure this guards was made three times in a week (`narrow_param_verified.txt`, the
manifest lists, `zero_argument_held_natives.txt`): a data file a check reads exists on the
developer's machine, every local run passes, and the commit does not carry it. The red that
follows names a missing file and not the ignore rule that hid it, so the diagnosis starts
from nothing.
"""
from __future__ import annotations

import importlib.util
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
    return _load(GATE, "igi_verify_declared_inputs")


def _root(tmp_path: Path, *, reader: str, ignore: str | None = None, git: bool = True) -> Path:
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "reader.py").write_text(reader)
    if ignore is not None:
        (tmp_path / ".gitignore").write_text(ignore)
    if git:
        subprocess.run(["git", "init", "-q", str(tmp_path)], check=True)
        subprocess.run(["git", "-C", str(tmp_path), "config", "user.email", "t@t"], check=True)
        subprocess.run(["git", "-C", str(tmp_path), "config", "user.name", "t"], check=True)
    return tmp_path


def _commit(tmp_path: Path, paths: list[str]) -> None:
    for rel in paths:
        subprocess.run(["git", "-C", str(tmp_path), "add", "-f", rel], check=True)
    subprocess.run(["git", "-C", str(tmp_path), "commit", "-qm", "add"], check=True)


def test_a_named_input_that_is_committed_passes(tmp_path, gate):
    root = _root(tmp_path, reader='DATA = Path("tools") / "registry.txt"\n')
    (root / "tools" / "registry.txt").write_text("entries\n")
    _commit(root, ["tools/registry.txt", "tools/reader.py"])
    check = gate.check_declared_inputs(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["declared"] == ["tools/registry.txt"]


def test_a_named_input_that_does_not_exist_fails_by_name(tmp_path, gate):
    root = _root(tmp_path, reader='DATA = "tools/ghost_input.txt"\n')
    _commit(root, ["tools/reader.py"])
    check = gate.check_declared_inputs(root)
    assert check["status"] == gate.FAIL
    assert "tools/ghost_input.txt" in check["detail"]


def test_a_named_input_that_only_exists_on_disk_fails_with_the_ignore_rule(tmp_path, gate):
    """The exact failure: the file is here, the commit does not have it, `.gitignore` hid it."""
    root = _root(tmp_path, reader='DATA = Path("tools") / "registry.txt"\n', ignore="*.txt\n")
    (root / "tools" / "registry.txt").write_text("entries\n")
    _commit(root, ["tools/reader.py"])
    assert (root / "tools" / "registry.txt").is_file(), "the fixture must keep the file on disk"
    check = gate.check_declared_inputs(root)
    assert check["status"] == gate.FAIL
    assert "not in HEAD" in check["detail"]
    assert "tools/registry.txt" in check["detail"]
    assert "*.txt" in check["detail"], "the ignore rule that hid it must be named"
    assert check["evidence"]["present_but_not_in_head"] == ["tools/registry.txt"]


def test_a_directory_name_is_not_an_input(tmp_path, gate):
    root = _root(tmp_path, reader='LIBS = "tools/recomp"\n')
    _commit(root, ["tools/reader.py"])
    check = gate.check_declared_inputs(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["declared"] == []


def test_without_git_only_the_disk_is_checked_and_it_says_so(tmp_path, gate):
    root = _root(tmp_path, reader='DATA = Path("tools") / "registry.txt"\n', git=False)
    (root / "tools" / "registry.txt").write_text("entries\n")
    check = gate.check_declared_inputs(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert "only disk was checked" in check["detail"]
    assert check["evidence"]["in_the_tree"] is True
