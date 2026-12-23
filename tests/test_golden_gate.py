"""Gate tests: a native cannot enter the build without a retail vector CI can replay.

`strict-differential` needs `IGI.EXE`, which cannot live on a hosted runner, so a committed golden
vector is the only way required CI compares a C11 body against retail behaviour. This check is the
entry condition for that, and it has to fail closed for the diff while only ratcheting the backlog --
a rule that turns develop red for every pre-existing native is a rule nobody can land.

Each test here is one way through the door: a touched native with no vector, a touched native with a
vector, a vector that fails validation, debt above the declared ceiling, and a run with no diff base
at all.
"""
from __future__ import annotations

import importlib.util
import json
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent

TOUCHED = "SoundList_Find"
TOUCHED_ADDR = 0x00471A40
OTHER = "Game_GetPlayer"
OTHER_ADDR = 0x00416A70


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@pytest.fixture(scope="module")
def gate():
    return _load(ROOT / "tools" / "igi_verify.py", "igi_verify_golden_vectors")


def _git(root: Path, *args: str) -> str:
    result = subprocess.run(
        ["git", "-C", str(root), *args], capture_output=True, text=True, check=False
    )
    assert result.returncode == 0, result.stderr
    return result.stdout


def _hook(name: str, address: int) -> str:
    return (
        f'#include "qtask.h"\n'
        f"void {name}(void)\n"
        "{\n"
        f'  rt_native_method_enter(0x{address:08X}u, "{name}", 0u);\n'
        "  return;\n"
        "}\n"
    )


def _repo(tmp_path: Path) -> Path:
    root = tmp_path / "repo"
    (root / "src" / "sound").mkdir(parents=True)
    (root / "src" / "core").mkdir(parents=True)
    (root / "symbols").mkdir(parents=True)
    (root / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        f"{TOUCHED_ADDR:08X}\t{TOUCHED}\tvoid {TOUCHED}(void)\tsound\n"
        f"{OTHER_ADDR:08X}\t{OTHER}\tuint32_t {OTHER}(int32_t)\tcore\n"
    )
    (root / "src" / "sound" / f"{TOUCHED}.c").write_text(_hook(TOUCHED, TOUCHED_ADDR))
    (root / "src" / "core" / f"{OTHER}.c").write_text(_hook(OTHER, OTHER_ADDR))
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "gate@example.invalid")
    _git(root, "config", "user.name", "gate")
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "base")
    return root


def _touch(root: Path, name: str, module: str, address: int, marker: str = "1u") -> None:
    """Commit a real code-body change to one native, so the diff sees it as touched."""
    path = root / "src" / module / f"{name}.c"
    body = _hook(name, address).replace(", 0u);", f", {marker});")
    path.write_text(body)
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", f"touch {name}")


def _vector(gate, symbol: str, address: int, module: str, **overrides) -> dict:
    from tools import golden_vectors as gv

    vector = {
        "schema": gv.SCHEMA,
        "recorded": {"exe_sha256": gv.RETAIL_SHA256, "by": "gate-tests", "at": "2026-12-23T00:00:00Z"},
        "target": {"symbol": symbol, "address": address, "module": module, "nargs": 0, "arg_is_ptr": [], "ret_mask": 0xFFFFFFFF},
        "observables_unavailable": ["eflags"],
        "cases": [
            {
                "case_id": "default",
                "provenance": {"test_node": "tests/native/test_x.py::case", "fixture_id": "default"},
                "inputs": {"args": [], "mem": []},
                "fixture_sha256": "",
                "expected": {"status": "IDENTICAL", "eax": 0, "mem": []},
            }
        ],
    }
    vector["cases"][0]["fixture_sha256"] = gv.fixture_sha256(vector["cases"][0]["inputs"])
    vector["content_hash"] = gv.vector_content_hash(vector)
    for path, value in overrides.items():
        node = vector
        parts = path.split(".")
        for part in parts[:-1]:
            node = node[int(part)] if part.isdigit() else node[part]
        node[parts[-1]] = value
    return vector


def _write_vector(root: Path, module: str, symbol: str, vector: dict) -> None:
    directory = root / "tests" / "golden" / module
    directory.mkdir(parents=True, exist_ok=True)
    (directory / f"{symbol}.json").write_text(json.dumps(vector, indent=1))
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", f"vector {symbol}")


def test_a_touched_native_without_a_vector_fails_and_names_it(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    check = gate.check_golden_vectors(root, "HEAD~1")
    assert check["status"] == gate.FAIL, check["detail"]
    assert TOUCHED in check["detail"]
    assert "no committed golden vector" in check["detail"]


def test_a_touched_native_with_a_vector_passes(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    _write_vector(root, "sound", TOUCHED, _vector(gate, TOUCHED, TOUCHED_ADDR, "sound"))
    check = gate.check_golden_vectors(root, "HEAD~2")
    assert check["status"] == gate.PASS, check["detail"]
    assert "1 of 2 active native(s)" in check["detail"]


def test_a_vector_that_fails_validation_fails_the_gate(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    bad = _vector(gate, TOUCHED, TOUCHED_ADDR, "sound", **{"recorded.exe_sha256": "0" * 64})
    _write_vector(root, "sound", TOUCHED, bad)
    check = gate.check_golden_vectors(root, "HEAD~2")
    assert check["status"] == gate.FAIL, check["detail"]
    assert "pin" in check["detail"]


def test_debt_above_the_declared_ceiling_fails(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    _write_vector(root, "sound", TOUCHED, _vector(gate, TOUCHED, TOUCHED_ADDR, "sound"))
    (root / "tools").mkdir(exist_ok=True)
    (root / "tools" / "golden_vector_debt.txt").write_text(
        "# register\nceiling_missing_vectors\t0\n"
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "ceiling")
    check = gate.check_golden_vectors(root, "HEAD~3")
    assert check["status"] == gate.FAIL, check["detail"]
    assert "debt rose" in check["detail"]


def test_an_exempted_native_needs_no_vector(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    (root / "tools").mkdir(exist_ok=True)
    (root / "tools" / "golden_vector_debt.txt").write_text(
        f"# register\n{TOUCHED}\t0x{TOUCHED_ADDR:08X}\tmeasured: fixture faults before any comparison\n"
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "exempt")
    check = gate.check_golden_vectors(root, "HEAD~2")
    assert check["status"] == gate.PASS, check["detail"]


def test_no_diff_base_fails_rather_than_passing(tmp_path, gate):
    root = _repo(tmp_path)
    check = gate.check_golden_vectors(root, None)
    assert check["status"] == gate.FAIL
    assert "no diff base" in check["detail"]


def test_dispatch_meta_rows_are_the_denominator_when_a_build_exists(tmp_path, gate):
    """The canonical denominator is what the binary dispatches, not what the tree declares."""
    root = _repo(tmp_path)
    dispatch = root / "build" / "gen" / "src_dispatch.c"
    dispatch.parent.mkdir(parents=True)
    dispatch.write_text(
        "static const RtNativeHeader g_hooks[] = {\n"
        f'  {{ 0x{TOUCHED_ADDR:08X}u, "sound", "{TOUCHED}", 0xFFFFFFFFu, 0u, 0x0u }},\n'
        "};\n"
    )
    names = gate.dispatch_meta_names(root)
    assert names == {TOUCHED}, names

    coverage = gate.golden_coverage(root)
    assert coverage["denominator"] == "dispatch meta rows"
    assert coverage["active"] == 1
    assert coverage["hooks_at_head"] == 2
    assert OTHER in coverage["hooks_only"]


def test_without_a_build_the_hooks_count_is_used_and_labelled(tmp_path, gate):
    root = _repo(tmp_path)
    coverage = gate.golden_coverage(root)
    assert coverage["denominator"].startswith("activation hooks")
    assert coverage["hooks_at_head"] == 2
    assert coverage["hooks_only"] == []


def test_an_exemption_without_a_reason_fails(tmp_path, gate):
    """A bare symbol is not an exemption: the register has to say why a vector cannot exist."""
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    (root / "tools").mkdir(exist_ok=True)
    (root / "tools" / "golden_vector_debt.txt").write_text(f"{TOUCHED}\t0x{TOUCHED_ADDR:08X}\t\n")
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "bare exemption")
    check = gate.check_golden_vectors(root, "HEAD~2")
    assert check["status"] == gate.FAIL, check["detail"]
    assert "with no reason" in check["detail"]


def test_an_exemption_prints_its_reason(tmp_path, gate):
    root = _repo(tmp_path)
    _touch(root, TOUCHED, "sound", TOUCHED_ADDR)
    (root / "tools").mkdir(exist_ok=True)
    (root / "tools" / "golden_vector_debt.txt").write_text(
        f"{TOUCHED}\t0x{TOUCHED_ADDR:08X}\tentry point cannot be replayed in isolation\n"
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "reasoned exemption")
    check = gate.check_golden_vectors(root, "HEAD~2")
    assert check["status"] == gate.PASS, check["detail"]
    assert "entry point cannot be replayed in isolation" in check["detail"]


def test_a_module_name_with_a_digit_is_counted(tmp_path, gate):
    """`d3d` is a module. A `[a-z_]` pattern silently drops all 13 of its natives."""
    root = _repo(tmp_path)
    dispatch = root / "build" / "gen" / "src_dispatch.c"
    dispatch.parent.mkdir(parents=True)
    dispatch.write_text(
        "static const RtNativeHeader g_hooks[] = {\n"
        f'  {{ 0x{TOUCHED_ADDR:08X}u, "sound", "{TOUCHED}", 0xFFFFFFFFu, 0u, 0x0u }},\n'
        '  { 0x00493B20u, "d3d", "Direct3D_DisplayOpen", 0xFFFFFFFFu, 0u, 0x00u },\n'
        '  { 0x004946D0u, "d3d", "Direct3D_ResetLists", 0x00000000u, 0u, 0x00u },\n'
        "};\n"
    )
    names = gate.dispatch_meta_names(root)
    assert names == {TOUCHED, "Direct3D_DisplayOpen", "Direct3D_ResetLists"}, names
    assert gate.golden_coverage(root)["active"] == 3
