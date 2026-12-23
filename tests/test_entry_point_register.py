"""Gate tests: an active entry point is a register row, not an exemption.

A process entry point cannot be called in isolation, so `VERIFIED` is unreachable for it and a
BLOCKED record is erased the next time `gen_blocked_evidence.py` regenerates. The register in
`tools/entry_point_natives.txt` makes the exception explicit, and these tests are the fence around
it: a registered native needs a three-field record, a non-registered native cannot borrow the status,
a bare row without an unblock condition fails, and a registered native can never claim `VERIFIED`.

The point of every case below is that the escape hatch stays narrow. If any one of them stops
failing, an active native can reach the tree with less proof than a compared one, which is the
substitution AGENTS.md section 6 forbids.
"""
from __future__ import annotations

import importlib.util
import json
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
ENTRY_POINT = "AppMain_WinMain"
ENTRY_POINT_ADDR = 0x0048F530
OTHER = "File_FindLoaded"
OTHER_ADDR = 0x004A1C30


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@pytest.fixture(scope="module")
def gate():
    return _load(ROOT / "tools" / "igi_verify.py", "igi_verify_entry_points")


def _git(root: Path, *args: str) -> str:
    result = subprocess.run(["git", "-C", str(root), *args], capture_output=True, text=True)
    assert result.returncode == 0, result.stderr
    return result.stdout


def _record(status: str, **extra) -> dict:
    record = {
        "symbol": ENTRY_POINT,
        "address": f"0x{ENTRY_POINT_ADDR:08X}",
        "source": f"src/core/{ENTRY_POINT}.c",
        "retail_sha256": "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01",
        "status": status,
    }
    record.update(extra)
    return record


def _full_scope() -> dict:
    return {
        "verification_scope": "65 of 263 instructions compared in a Unicorn x87 pair (24.7%); the "
                              "185-instruction setup path is named as uncovered",
        "integration_status": "dispatches, runs, faults at rt_src_0048F530 + 160 in Game_DataSymbolLoad",
        "precedent": "An active entry point is BLOCKED with a named fault, never VERIFIED.",
    }


def test_a_three_field_record_passes(gate):
    issues = gate._entry_point_issues(
        ENTRY_POINT, "newly active", {ENTRY_POINT: _record("ENTRY_POINT_BLOCKED", **_full_scope())}, []
    )
    assert issues == [], issues


@pytest.mark.parametrize("missing", ["verification_scope", "integration_status", "precedent"])
def test_a_record_missing_one_field_fails_and_names_it(gate, missing):
    scope = _full_scope()
    scope.pop(missing)
    issues = gate._entry_point_issues(
        ENTRY_POINT, "newly active", {ENTRY_POINT: _record("ENTRY_POINT_BLOCKED", **scope)}, []
    )
    assert any(missing in issue for issue in issues), issues


def test_a_registered_native_cannot_claim_verified(gate):
    issues = gate._entry_point_issues(
        ENTRY_POINT, "newly active", {ENTRY_POINT: _record("VERIFIED", **_full_scope())}, []
    )
    assert any("cannot be VERIFIED" in issue for issue in issues), issues


def test_a_registered_native_needs_a_record_at_all(gate):
    issues = gate._entry_point_issues(ENTRY_POINT, "newly active", {}, [])
    assert any("no committed evidence record" in issue for issue in issues), issues


def test_a_status_other_than_the_register_status_fails(gate):
    issues = gate._entry_point_issues(
        ENTRY_POINT, "newly active", {ENTRY_POINT: _record("BLOCKED", **_full_scope())}, []
    )
    assert any("must carry ENTRY_POINT_BLOCKED" in issue for issue in issues), issues


def _register(tmp_path: Path, body: str) -> tuple[dict, list[str]]:
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "entry_point_natives.txt").write_text(body)
    return gate_register_parse(tmp_path)


def gate_register_parse(root: Path):
    module = _load(ROOT / "tools" / "igi_verify.py", "igi_verify_entry_points_parse")
    return module.parse_entry_point_register(root)


def test_a_row_without_an_unblock_condition_fails(tmp_path):
    rows, errors = _register(
        tmp_path, f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tentry point, not callable in isolation\t\n"
    )
    assert rows == {}
    assert any("no unblock condition" in error for error in errors), errors


def test_a_row_with_missing_columns_fails(tmp_path):
    rows, errors = _register(tmp_path, f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tonly two columns\n")
    assert rows == {}
    assert any("all four are mandatory" in error for error in errors), errors


def test_a_row_whose_address_disagrees_with_symbols_tsv_fails(tmp_path):
    (tmp_path / "symbols").mkdir()
    (tmp_path / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tvoid {ENTRY_POINT}(void)\tcore\n"
    )
    rows, errors = _register(
        tmp_path,
        f"{ENTRY_POINT_ADDR + 4:08X}\t{ENTRY_POINT}\tentry point\tverified callee\n",
    )
    assert rows == {}
    assert any("symbols.tsv says" in error for error in errors), errors


def test_a_well_formed_row_parses(tmp_path):
    rows, errors = _register(
        tmp_path,
        f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tentry point\tGame_DataSymbolLoad verified and active\n",
    )
    assert errors == []
    assert rows[ENTRY_POINT]["unblock"].startswith("Game_DataSymbolLoad")


def _repo(tmp_path: Path, register_body: str = "") -> Path:
    root = tmp_path / "repo"
    (root / "src" / "core").mkdir(parents=True)
    (root / "src" / "other").mkdir(parents=True)
    (root / "symbols").mkdir(parents=True)
    (root / "tools").mkdir(parents=True)
    (root / "tests" / "native").mkdir(parents=True)
    (root / "docs").mkdir(parents=True)
    (root / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tvoid {ENTRY_POINT}(void)\tcore\n"
        f"{OTHER_ADDR:08X}\t{OTHER}\tvoid * {OTHER}(void)\tother\n"
    )

    def hook(symbol: str, address: int, marker: str = "0u") -> str:
        return (
            f'#include "core.h"\n'
            f"void {symbol}(void)\n"
            "{\n"
            f'  rt_native_method_enter(0x{address:08X}u, "{symbol}", {marker});\n'
            "  return;\n"
            "}\n"
        )

    (root / "src" / "core" / f"{ENTRY_POINT}.c").write_text(hook(ENTRY_POINT, ENTRY_POINT_ADDR))
    (root / "src" / "other" / f"{OTHER}.c").write_text(hook(OTHER, OTHER_ADDR))
    (root / "tests" / "native" / f"test_{ENTRY_POINT}.py").write_text("# instruction-scope test\n")
    (root / "tools" / "entry_point_natives.txt").write_text(register_body)
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "gate@example.invalid")
    _git(root, "config", "user.name", "gate")
    _git(root, "add", "-A", "-f")
    _git(root, "commit", "-q", "-m", "base")
    (root / "docs" / "c11_native_independent_review.json").write_text(json.dumps({
        "schema": 1,
        "functions": [_record("ENTRY_POINT_BLOCKED", **_full_scope())],
    }))
    (root / "src" / "core" / f"{ENTRY_POINT}.c").write_text(hook(ENTRY_POINT, ENTRY_POINT_ADDR, "1u"))
    _git(root, "add", "-A", "-f")
    _git(root, "commit", "-q", "-m", "activate entry point")
    return root


def test_a_native_not_in_the_register_cannot_use_the_status(tmp_path, gate):
    root = _repo(tmp_path, register_body="")
    check = gate.check_native_safety(root, "HEAD~1")
    assert check["status"] == gate.FAIL, check["detail"]
    assert "is not named in tools/entry_point_natives.txt" in check["detail"], check["detail"]


def test_a_registered_native_with_its_record_passes(tmp_path, gate):
    root = _repo(
        tmp_path,
        register_body=(
            f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tentry point, cannot be called in isolation\t"
            "Game_DataSymbolLoad verified and active, then the caller's convention checked against "
            "the retail call instruction\n"
        ),
    )
    check = gate.check_native_safety(root, "HEAD~1")
    assert check["status"] == gate.PASS, check["detail"]


def test_entry_point_coverage_reports_rows_and_errors(tmp_path):
    root = tmp_path / "repo"
    (root / "tools").mkdir(parents=True)
    (root / "tools" / "entry_point_natives.txt").write_text(
        f"{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tentry point\tGame_DataSymbolLoad verified and active\n"
    )
    coverage = _load(ROOT / "tools" / "igi_verify.py", "igi_verify_entry_point_coverage").entry_point_coverage(root)
    assert coverage["natives"] == [ENTRY_POINT]
    assert coverage["rows"][ENTRY_POINT]["unblock"].startswith("Game_DataSymbolLoad")
    assert coverage["rows"][ENTRY_POINT]["address"] == f"0x{ENTRY_POINT_ADDR:08X}"
    assert coverage["errors"] == []


def test_entry_point_coverage_reports_a_malformed_row(tmp_path):
    root = tmp_path / "repo"
    (root / "tools").mkdir(parents=True)
    (root / "tools" / "entry_point_natives.txt").write_text(
        f"{OTHER_ADDR:08X}\t{OTHER}\tentry point\n"
    )
    coverage = _load(ROOT / "tools" / "igi_verify.py", "igi_verify_entry_point_coverage2").entry_point_coverage(root)
    assert coverage["natives"] == []
    assert any("all four are mandatory" in error for error in coverage["errors"]), coverage["errors"]


def test_names_only_coverage_states_when_it_cannot_measure(tmp_path):
    module = _load(ROOT / "tools" / "igi_verify.py", "igi_verify_names_only_coverage")
    result = module.names_only_coverage(tmp_path, None)
    assert result["available"] is False
    assert "no diff base" in result["reason"]


def test_names_only_coverage_reports_the_four_counts(tmp_path):
    project = _repo(tmp_path, register_body="")
    module = _load(ROOT / "tools" / "igi_verify.py", "igi_verify_names_only_coverage2")
    result = module.names_only_coverage(project, "HEAD~1")
    assert result["available"] is True
    assert result["changed"] == 1
    assert result["behaviour_changed"] == [f"src/core/{ENTRY_POINT}.c"]


def _review_module():
    return _load(ROOT / "tools" / "independent_review.py", "independent_review_entry_points")


def _manual(entry: dict) -> dict:
    return {"reviewer": "test", "reviewed_at": "2026-12-23", "functions": {ENTRY_POINT: entry}}


def _scope_entry(**overrides) -> dict:
    entry = {
        "status": "ENTRY_POINT_BLOCKED",
        "accepted": True,
        "test_node": f"tests/native/test_{ENTRY_POINT}.py",
        "verification_scope": "the isolated x87 pair, 46 cases; three regions, 65 of 263 instructions",
        "integration_status": "dispatches, runs, faults at a named offset in a named callee",
        "precedent": "an entry point is BLOCKED, never VERIFIED",
    }
    entry.update(overrides)
    return entry


def _repo_with_register(tmp_path: Path) -> Path:
    root = tmp_path / "repo"
    (root / "tools").mkdir(parents=True)
    (root / "src" / "core").mkdir(parents=True)
    (root / "src" / "core" / f"{ENTRY_POINT}.c").write_text("void f(void) {}\n")
    (root / "tools" / "entry_point_natives.txt").write_text(
        f"0x{ENTRY_POINT_ADDR:08X}\t{ENTRY_POINT}\tprocess entry point\t"
        "the blocking callee verified and active, then the boot re-run\n"
    )
    return root


def test_the_register_entry_emits_the_record_a_regeneration_would_write(tmp_path):
    """The producer that keeps the record from being erased by the next review run."""
    module = _review_module()
    root = _repo_with_register(tmp_path)
    functions: list[dict] = []
    applied = module.apply_entry_points(functions, _manual(_scope_entry()), root, "test", "deadbeef")

    assert applied == 1
    record = functions[0]
    assert record["symbol"] == ENTRY_POINT
    assert record["status"] == "ENTRY_POINT_BLOCKED"
    assert record["source"] == f"src/core/{ENTRY_POINT}.c"
    assert record["address"] == f"0x{ENTRY_POINT_ADDR:08X}"
    for field in module.ENTRY_POINT_RECORD_FIELDS:
        assert record[field], field


def test_an_active_entry_point_is_restamped_rather_than_duplicated(tmp_path):
    """No differential exists for an active entry point, so its record must not keep a compared status."""
    module = _review_module()
    root = _repo_with_register(tmp_path)
    functions = [{"symbol": ENTRY_POINT, "status": "INSUFFICIENT_EVIDENCE", "test_nodes": ["x"],
                  "manual_review": None}]
    applied = module.apply_entry_points(functions, _manual(_scope_entry()), root, "test", "deadbeef")

    assert applied == 1 and len(functions) == 1
    assert functions[0]["status"] == "ENTRY_POINT_BLOCKED"
    assert functions[0]["test_nodes"] == ["x"]


@pytest.mark.parametrize("entry", [
    _scope_entry(precedent=""),
    _scope_entry(accepted=False),
    _scope_entry(status="VERIFIED"),
])
def test_an_incomplete_or_promoting_entry_emits_nothing(tmp_path, entry):
    """The tool must not invent a record, and must never emit one that claims a comparison."""
    module = _review_module()
    root = _repo_with_register(tmp_path)
    functions: list[dict] = []

    assert module.apply_entry_points(functions, _manual(entry), root, "test", "deadbeef") == 0
    assert functions == []


def test_every_registered_entry_point_has_a_blocked_record(gate) -> None:
    """The register is only half the protocol; the record is the half a manifest check reads.

    An active entry point cannot be compared by any fixture, so the manifest-wide evidence check accepts a
    BLOCKED-class record for it *and* requires the native to be in `tools/entry_point_natives.txt`. A
    registered native without that record is invisible to the check and shows up only in a live run — which
    is exactly how `AppMain_WinMain` failed the v0.2.0 gate: the register still named it, the hand-written
    record was gone.

    `tools/gen_blocked_evidence.py` now writes the record from the register, so the two cannot disagree.
    This test is what makes that a fact rather than a convention: it runs in the portable suite, where no
    retail executable is needed.
    """
    rows, errors = gate.parse_entry_point_register(ROOT)
    assert not errors, f"the entry-point register is malformed: {errors}"
    assert rows, "the register is empty, so this guard would pass on nothing"

    blocked = gate.parse_blocked_records(ROOT)
    missing = sorted(name for name in rows if name not in blocked)
    assert not missing, (
        f"{', '.join(missing)} is registered in tools/entry_point_natives.txt but has no BLOCKED record in "
        "docs/US_VERIFIED_BLOCKED.md; run `python3 tools/gen_blocked_evidence.py --base-ref origin/develop "
        "--write` to write it from the register, because the manifest-wide evidence check reads the record"
    )

    for name, row in rows.items():
        assert blocked[name]["reason"].strip(), f"{name} has a BLOCKED record with no reason"
        assert blocked[name]["addr"] == row["address"], (
            f"{name}: the record says 0x{blocked[name]['addr']:08X}, the register says "
            f"0x{row['address']:08X} — a record for a different address is a record for a different function"
        )
        assert row["unblock"].strip(), (
            f"{name} is registered without an unblock condition, so nobody can ever close it")
