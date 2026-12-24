"""Tests for the strict centralized verification gate (tools/igi_verify.py).

These are hermetic and deterministic: they build minimal temporary roots and
invoke the real gate CLI as a subprocess (or call its validators in-process).
They do NOT require the retail IGI.EXE or a built igi1; the wrong-hash and
blocked-exe cases use temporary files / nonexistent paths.  The real US-retail
differential leg is exercised separately against the genuine exe + igi1.

They prove the gate fails closed:
  * a mismatched executable hash -> exit 1 / FAIL
  * missing/invalid evidence     -> exit 1 / FAIL
  * an unregistered test         -> exit 1 / FAIL
  * a failed differential test   -> exit 1 / FAIL
  * unavailable exe/igi1         -> exit 2 / BLOCKED, distinct and never passed
and that valid records + registration validate cleanly.
"""
from __future__ import annotations

import importlib.util
import json
import subprocess
import sys
from pathlib import Path

import pytest
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
GATE = ROOT / "tools" / "igi_verify.py"

MANIFEST_NAME = "us_verified_native_batch.txt"
DEFAULT_ROW = "0x004014E0 TaskType_GetMask src/qtask/TaskType_GetMask.c"
DEFAULT_SOURCE = "src/qtask/TaskType_GetMask.c"
LOADER_REL = "tests/test_us_native_batch.py"


def _load_gate_module():
    spec = importlib.util.spec_from_file_location("igi_verify_gate", GATE)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


igi = _load_gate_module()


# --------------------------------------------------------------------------- #
# Fixtures
# --------------------------------------------------------------------------- #

def build_root(tmp: Path, *, row: str = DEFAULT_ROW, source_rel: str = DEFAULT_SOURCE,
               create_source: bool = True, with_loader: bool = True,
               manifest_name: str = MANIFEST_NAME) -> Path:
    tools = tmp / "tools"
    tools.mkdir(parents=True, exist_ok=True)
    manifest = tools / manifest_name
    manifest.write_text(f"# hermetic test manifest\n{row}\n")

    if create_source:
        src = tmp / source_rel
        src.parent.mkdir(parents=True, exist_ok=True)
        src.write_text(
            "/* decompiled function 004014E0 */\n"
            "int TaskType_GetMask(void) { return 0; }\n"
        )

    if with_loader:
        loader = tmp / LOADER_REL
        loader.parent.mkdir(parents=True, exist_ok=True)
        loader.write_text(f'MANIFEST = "tools/{manifest_name}"\n')

    # Satisfy the gate's record-justification check for hermetic temp roots: one record, no
    # manual entry required by the stub, so the tool reproduces trivially.
    (tools / "independent_review.py").write_text(
        'import sys\nprint("manual-coverage: OK - hermetic root")\nsys.exit(0)\n'
    )

    # Satisfy the gate's zero-argument debt register for hermetic temp roots: no held native
    # is described here, so the check has nothing to accuse.
    (tools / "zero_argument_held_natives.txt").write_text(
        "# hermetic root: no held natives\nzeroed_template_ceiling\t0\n"
    )

    # Satisfy the gate's active-native test register for hermetic temp roots. The gate fails an
    # active native with no dedicated test unless it has a row here, and the ceiling is the
    # measurement, so a root with no active hooks declares zero. Without this file every hermetic
    # run reports that check as a failure and the self-tests read it as a gate defect.
    (tools / "active_test_debt.txt").write_text(
        "# hermetic root: no active natives\n"
        "ceiling_active_untested\t0\n"
    )

    # Satisfy the gate's required-regression registry for hermetic temp roots.
    reg_stub = tmp / "tests" / "native" / "test_VirModel_StrideRegression.py"
    reg_stub.parent.mkdir(parents=True, exist_ok=True)
    reg_stub.write_text(
        '"""hermetic required-regression stub."""\nVirModel_Get RECORD_STRIDE\n'
    )

    return manifest


def test_cli_missing_required_regression_test_fails_strict(tmp_path):
    man = build_root(tmp_path)
    reg_file = tmp_path / "tests" / "native" / "test_VirModel_StrideRegression.py"
    assert reg_file.is_file()
    reg_file.unlink()

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    reg_check = find_check(data, "registration")
    assert reg_check["status"] == "FAIL"
    assert "VirModel_StrideRegression" in reg_check["detail"] or "regression" in reg_check["detail"].lower()


def run_cli(tmp: Path, *args: str, timeout: int = 300):
    report = tmp / "cli_report.json"
    cmd = [sys.executable, str(GATE), "--root", str(tmp), "--report", str(report), *args]
    proc = subprocess.run(
        cmd, capture_output=True, text=True, timeout=timeout, cwd=str(ROOT),
    )
    data = None
    if report.exists():
        try:
            data = json.loads(report.read_text())
        except json.JSONDecodeError:
            data = None
    return proc, data


def find_check(data: dict, check_id: str) -> dict:
    assert data is not None, "gate did not write a JSON report"
    for check in data["checks"]:
        if check["id"] == check_id:
            return check
    raise AssertionError(f"check {check_id!r} not in report: {[c['id'] for c in data['checks']]}")


# --------------------------------------------------------------------------- #
# In-process validator unit tests
# --------------------------------------------------------------------------- #

def test_parse_manifest_accepts_good_row_and_rejects_bad(tmp_path):
    tools = tmp_path / "tools"
    tools.mkdir()
    man = tools / MANIFEST_NAME
    man.write_text(
        "# comment\n"
        "0x004014E0 TaskType_GetMask src/qtask/TaskType_GetMask.c\n"
        "0x004014E0 OnlyTwo\n"
        "0xZZ BadName src/x.c\n"
    )
    entries, errors = igi.parse_manifest(man)
    assert len(entries) == 1
    assert entries[0][1] == "TaskType_GetMask"
    assert len(errors) >= 2


def test_duplicate_address_is_rejected(tmp_path):
    tools = tmp_path / "tools"
    tools.mkdir()
    man = tools / MANIFEST_NAME
    man.write_text(
        "0x004014E0 Foo src/a.c\n"
        "0x004014E0 Bar src/b.c\n"
    )
    (tmp_path / "src").mkdir()
    (tmp_path / "src" / "a.c").write_text("x")
    (tmp_path / "src" / "b.c").write_text("x")

    check, rows = igi.check_manifests(tmp_path, [man])
    assert len(rows) == 2
    assert check["status"] == igi.FAIL
    assert check["evidence"]["duplicates"] >= 1 or "duplicate" in check["detail"].lower()


def test_valid_manifest_source_and_batch_registration_pass(tmp_path):
    man = build_root(tmp_path)
    check, rows = igi.check_manifests(tmp_path, [man])
    assert check["status"] == igi.PASS, check["detail"]
    assert len(rows) == 1

    reg = igi.check_registration(tmp_path, rows)
    assert reg["status"] == igi.PASS, reg["detail"]
    # Renamed from "registered" so registration can never be quoted as an
    # oracle-backed inventory count; the value asserted is unchanged.
    assert reg["evidence"]["registration_count"] == 1


def test_registration_fails_without_loader_or_dedicated_test(tmp_path):
    man = build_root(tmp_path, with_loader=False)
    check, rows = igi.check_manifests(tmp_path, [man])
    assert check["status"] == igi.PASS, check["detail"]

    reg = igi.check_registration(tmp_path, rows)
    assert reg["status"] == igi.FAIL
    assert reg["evidence"]["unregistered"]
    assert "TaskType_GetMask" in reg["evidence"]["unregistered"][0]


# --------------------------------------------------------------------------- #
# End-to-end CLI negative / blocked tests (real subprocess, fail-closed)
# --------------------------------------------------------------------------- #

def test_cli_wrong_executable_hash_fails_closed(tmp_path):
    man = build_root(tmp_path)
    fake_exe = tmp_path / "wrong.exe"
    fake_exe.write_bytes(b"this is definitely not the US retail IGI.EXE bytes")

    proc, data = run_cli(
        tmp_path, "--exe", str(fake_exe), "--igi1", "/nonexistent/igi1",
        "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    assert data["overall_status"] == "FAIL"
    exe = find_check(data, "exe_identity")
    assert exe["status"] == "FAIL"
    assert exe["evidence"]["actual_sha256"] != exe["evidence"]["expected_sha256"]


def test_cli_missing_evidence_file_fails(tmp_path):
    row = "0x004014E0 TaskType_GetMask src/qtask/Missing.c"
    man = build_root(
        tmp_path, row=row, source_rel="src/qtask/Missing.c", create_source=False,
    )

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    assert data["overall_status"] == "FAIL"
    manifests = find_check(data, "manifests")
    assert manifests["status"] == "FAIL"
    assert manifests["evidence"]["error_count"] >= 1
    assert "missing" in manifests["detail"].lower() or "Missing.c" in manifests["detail"]


def test_cli_unregistered_test_fails(tmp_path):
    man = build_root(tmp_path, with_loader=False)

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    assert data["overall_status"] == "FAIL"
    reg = find_check(data, "registration")
    assert reg["status"] == "FAIL"
    assert reg["evidence"]["unregistered"]


def test_cli_failed_differential_test_fails(tmp_path):
    man = build_root(tmp_path)
    fail_test = tmp_path / "tests" / "test_deliberate_gate_failure.py"
    fail_test.parent.mkdir(parents=True, exist_ok=True)
    fail_test.write_text(
        "def test_deliberate_gate_failure():\n"
        "    assert 1 == 2, 'deliberate negative control: this test must fail'\n"
    )

    proc, data = run_cli(
        tmp_path, "--pytest-targets", str(fail_test),
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    diff = find_check(data, "differential")
    assert diff["status"] == "FAIL"
    assert diff["evidence"]["failed"] >= 1
    assert any("deliberate" in item["message"] for item in diff["evidence"]["failed_items"])


def test_cli_inactive_host_function_is_blocked_not_pass(tmp_path):
    man = build_root(tmp_path)
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})
    inactive_test = tmp_path / "tests" / "test_inactive_active_table.py"
    inactive_test.parent.mkdir(parents=True, exist_ok=True)
    inactive_test.write_text(
        "def test_missing_from_active_table():\n"
        "    raise KeyError(\"'Alias_Clear is not in the active src/ C11 table'\")\n"
    )

    proc, data = run_cli(
        tmp_path, "--pytest-targets", str(inactive_test),
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    # Build/active-table inconsistency is BLOCKED-incomplete (exit 2): never a
    # pass (0), and distinct from a real behavior-mismatch FAIL (exit 1).
    assert proc.returncode == 2, proc.stdout + proc.stderr
    assert data["overall_status"] == "BLOCKED"
    diff = find_check(data, "differential")
    assert diff["status"] == "BLOCKED"
    # The pytest error is still counted/visible, not erased or called a pass.
    assert diff["evidence"]["failed"] >= 1
    assert "Alias_Clear" in diff["evidence"].get("missing_active_functions", [])
    assert diff.get("needed_input")
    passed_ids = {c["id"] for c in data["checks"] if c["status"] == "PASS"}
    assert "differential" not in passed_ids


def test_cli_unavailable_exe_is_blocked_and_never_passes(tmp_path):
    man = build_root(tmp_path)
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    # No hard failure, but required live-differential verification is blocked:
    # fail-closed exit 2, distinct from both pass (0) and product failure (1).
    assert proc.returncode == 2, proc.stdout + proc.stderr
    assert data["overall_status"] == "BLOCKED"
    assert data["counts"]["failed"] == 0

    assert find_check(data, "manifests")["status"] == "PASS"
    assert find_check(data, "registration")["status"] == "PASS"
    assert find_check(data, "exe_identity")["status"] == "BLOCKED"
    assert find_check(data, "igi1_build")["status"] == "BLOCKED"
    assert find_check(data, "differential")["status"] == "BLOCKED"

    # Blocked/skipped checks are never counted among the passed checks.
    passed = {c["id"] for c in data["checks"] if c["status"] == "PASS"}
    non_pass = {c["id"] for c in data["checks"] if c["status"] != "PASS"}
    assert passed.isdisjoint(non_pass)
    assert data["counts"]["passed"] == len(passed)

    for check in data["checks"]:
        if check["status"] in ("BLOCKED", "UNSUPPORTED"):
            assert check.get("needed_input"), f"{check['id']} must state the required input"

    assert "never counted as passed" in data["note"].lower() or "not counted as passed" in data["note"].lower()


# --------------------------------------------------------------------------- #
# Active-native test register, proven in both directions
#
# The check fails an active native with no dedicated test unless it has a row in
# tools/active_test_debt.txt whose ceiling is the measurement. A hermetic root can therefore pass
# for the wrong reason -- because it has no active hooks at all -- so these tests give it hooks:
# one with a harness-calling test, one covered by a reasoned row, and, in the failing cases, one
# with neither.
# --------------------------------------------------------------------------- #

ACTIVE_TEST_DEBT_REL = Path("tools") / "active_test_debt.txt"


def _active_hook_source(name: str, address: str) -> str:
    return (
        f"/* decompiled function {address} */\n"
        f"int {name}(void)\n"
        "{\n"
        f"  rt_native_method_enter({address}u, \"{name}\", 0u);\n"
        "  return 0;\n"
        "}\n"
    )


def _with_active_natives(tmp_path: Path, *, tested: dict[str, str], untested: dict[str, str],
                         register_ceiling: int, register_rows: dict[str, str]) -> None:
    """Give the hermetic root compiled-looking bodies and the register the gate reads."""
    for name, address in {**tested, **untested}.items():
        source = tmp_path / "src" / "core" / f"{name}.c"
        source.parent.mkdir(parents=True, exist_ok=True)
        source.write_text(_active_hook_source(name, address))
    for name in tested:
        test = tmp_path / "tests" / "native" / f"test_{name}.py"
        test.parent.mkdir(parents=True, exist_ok=True)
        test.write_text(f"def test_{name}(h):\n    h.check('{name}')\n")
    register = tmp_path / ACTIVE_TEST_DEBT_REL
    register.parent.mkdir(parents=True, exist_ok=True)
    rows = "".join(f"{name}\t{reason}\n" for name, reason in register_rows.items())
    register.write_text(
        "# hermetic root\n"
        f"ceiling_active_untested\t{register_ceiling}\n"
        f"{rows}"
    )


def test_active_test_register_covers_the_tree_it_declares(tmp_path):
    man = build_root(tmp_path)
    _with_active_natives(
        tmp_path,
        tested={"Thing_New": "0x004014E0"},
        untested={"Thing_Old": "0x004014F0"},
        register_ceiling=1,
        register_rows={"Thing_Old": "no fixture yet: the body is not reachable from a synthetic case"},
    )
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    check = find_check(data, "active_native_tests")
    assert check["status"] == "PASS", proc.stdout + proc.stderr
    assert check["evidence"]["measured"] == 1
    assert check["evidence"]["ceiling"] == 1


def test_active_test_register_missing_fails_loudly(tmp_path):
    man = build_root(tmp_path)
    source = tmp_path / "src" / "core" / "Thing_New.c"
    source.parent.mkdir(parents=True, exist_ok=True)
    source.write_text(_active_hook_source("Thing_New", "0x004014E0"))
    (tmp_path / ACTIVE_TEST_DEBT_REL).unlink()
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "active_native_tests")
    assert check["status"] == "FAIL"
    assert "active_test_debt.txt" in check["detail"]
    assert check.get("needed_input")


def test_unregistered_untested_active_native_fails(tmp_path):
    """The register is a ratchet, not a blanket exemption."""
    man = build_root(tmp_path)
    _with_active_natives(
        tmp_path,
        tested={"Thing_New": "0x004014E0"},
        untested={"Thing_Old": "0x004014F0", "Thing_Extra": "0x00401500"},
        register_ceiling=1,
        register_rows={"Thing_Old": "no fixture yet: the body is not reachable from a synthetic case"},
    )
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "active_native_tests")
    assert check["status"] == "FAIL"
    assert "Thing_Extra" in check["detail"]
    assert "Thing_Old" not in check["detail"], "a reasoned row must not also be reported as missing"


def test_ceiling_below_its_own_rows_fails(tmp_path):
    """A ceiling of 1 beside two rows says "at most one" beside two exemptions."""
    man = build_root(tmp_path)
    _with_active_natives(
        tmp_path,
        tested={},
        untested={"Thing_Old": "0x004014F0", "Thing_Extra": "0x00401500"},
        register_ceiling=1,
        register_rows={
            "Thing_Old": "no fixture yet: the body is not reachable from a synthetic case",
            "Thing_Extra": "no fixture yet: the body is not reachable from a synthetic case",
        },
    )
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "active_native_tests")
    assert check["status"] == "FAIL"
    assert "declares ceiling_active_untested 1" in check["detail"]
    assert "2 debt row(s)" in check["detail"]


def test_ceiling_above_its_own_rows_fails(tmp_path):
    """A ceiling of 3 beside one row is slack the reader cannot see without counting."""
    man = build_root(tmp_path)
    _with_active_natives(
        tmp_path,
        tested={},
        untested={"Thing_Old": "0x004014F0"},
        register_ceiling=3,
        register_rows={"Thing_Old": "no fixture yet: the body is not reachable from a synthetic case"},
    )
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "active_native_tests")
    assert check["status"] == "FAIL"
    assert "declares ceiling_active_untested 3" in check["detail"]
    assert "1 debt row(s)" in check["detail"]


def test_a_test_id_row_is_validated_even_when_the_run_skips_nothing(tmp_path):
    """The run with no skips is where a stale id row would otherwise be invisible.

    The skip accounting only executes when something was skipped, so a row keyed by a test id used
    to be validated only on runs that already had skips -- a stale row naming a case that now passes
    sailed through the very run that proves it stale. The register is validated on every run now.
    """
    man = build_root(tmp_path)
    register = tmp_path / "tools" / "golden_vector_debt.txt"
    register.write_text(
        "# hermetic register\n"
        "test:tests.test_gate_probe::test_probe_passes\tskipped\tprobe reason\tprobe cause measured\n"
    )
    probe = tmp_path / "tests" / "test_gate_probe.py"
    probe.parent.mkdir(parents=True, exist_ok=True)
    probe.write_text("def test_probe_passes():\n    assert True\n")

    proc, data = run_cli(
        tmp_path, "--pytest-targets", str(probe),
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "differential")
    assert check["status"] == "FAIL"
    assert "test_gate_probe::test_probe_passes" in check["detail"]
    assert "no skipped case with that id" in check["detail"]


def test_a_test_id_row_with_no_cause_fails_the_static_scope(tmp_path):
    """A malformed `test:` row must fail where there is no oracle, not only in the live leg.

    `read_debt_entries` reads symbol rows only, so the id rows were validated exclusively by the
    differential leg -- and a tree with no retail run that day passed the deterministic gate with a
    `test:` row that had no measured cause. The static scope validates them now.
    """
    man = build_root(tmp_path)
    register = tmp_path / "tools" / "golden_vector_debt.txt"
    register.write_text(
        "# hermetic register\n"
        "test:tests.test_gate_probe::test_probe_is_skipped\tskipped\tthe fixture is opt-in\t\n"
    )

    proc, data = run_cli(
        tmp_path, "--scope", "static",
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "golden_vectors")
    assert check["status"] == "FAIL"
    detail = " ".join(check["evidence"]["problems"])
    assert "tests.test_gate_probe::test_probe_is_skipped" in detail
    assert "no measured cause" in detail
    assert "golden_vector_debt.txt:2" in detail


# --------------------------------------------------------------------------- #
# Callee cleanup: an activation must declare the cleanup retail performs
#
# `AppMain_WinMain` is `ret 0x10` in retail and was declared with three parameters and no
# `__stdcall`, and nothing refused it: the bridge checks `ret imm16 == 4 x params` only when the
# marker is already present, and `stdcall_validation` iterates what the bridge *rejected* at
# `stdcall-ret-imm`, so a function refused earlier never reached it. These cases drive the activation
# path itself, using that function's real retail bytes.
# --------------------------------------------------------------------------- #

APPMAIN_SIGNATURE_CDECL_3 = "uint32_t AppMain_WinMain(HINSTANCE param1, uint32_t param2, uint32_t param3)"
APPMAIN_SIGNATURE_STDCALL_4 = (
    "uint32_t __stdcall AppMain_WinMain(HINSTANCE param1, uint32_t param2, uint32_t param3, int param4)"
)
APPMAIN_ROW = (
    "AppMain_WinMain\t0x0048F530\tstdcall:0x10\tc2 10 00 at 0x0048F8DE -- ret 0x10 at the retail tail\n"
)


def _abi_cleanup_tree(tmp_path: Path, signature: str, register_body: str | None):
    """A tree whose *diff* activates AppMain_WinMain, with a declaration and an optional record."""
    man = build_root(tmp_path)
    symbols = tmp_path / "symbols"
    symbols.mkdir(exist_ok=True)
    (symbols / "symbols.tsv").write_text(
        f"0048F530\tAppMain_WinMain\t{signature}\tcore\tPASS\t5/6\tcallgraph\t0.800\t"
        "FX_Igimutex\tAppMain_WinMain\tus-multisignal-verified\n"
    )
    source = tmp_path / "src" / "core" / "AppMain_WinMain.c"
    source.parent.mkdir(parents=True, exist_ok=True)
    source.write_text("/* decompiled function 0048F530 */\nint AppMain_WinMain(void) { return 0; }\n")
    if register_body is not None:
        (tmp_path / "tools" / "abi_cleanup_evidence.txt").write_text("# register\n" + register_body)
    _git_repo(tmp_path, {})
    source.write_text(
        "/* decompiled function 0048F530 */\n"
        "int AppMain_WinMain(void) {\n"
        "  rt_native_method_enter(0x0048F530u, \"AppMain_WinMain\", 3u);\n"
        "  return 0;\n"
        "}\n"
    )
    _commit(tmp_path, "activate AppMain_WinMain")
    return man


def test_an_activation_whose_declaration_ignores_ret_0x10_fails(tmp_path):
    """The real case: retail pops four dwords, the declaration names three arguments and cdecl."""
    man = _abi_cleanup_tree(tmp_path, APPMAIN_SIGNATURE_CDECL_3, APPMAIN_ROW)
    proc, data = run_cli(
        tmp_path, "--scope", "static",
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD~1", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "callee_cleanup")
    assert check["status"] == "FAIL"
    assert "ret 0x10" in check["detail"]
    assert "AppMain_WinMain" in check["detail"]


def test_an_activation_whose_declaration_describes_ret_0x10_passes(tmp_path):
    man = _abi_cleanup_tree(tmp_path, APPMAIN_SIGNATURE_STDCALL_4, APPMAIN_ROW)
    proc, data = run_cli(
        tmp_path, "--scope", "static",
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD~1", "--manifests", str(man),
    )
    check = find_check(data, "callee_cleanup")
    assert check["status"] == "PASS", check["detail"]
    assert "stdcall" in check["detail"]


def test_a_callback_parameter_convention_does_not_make_the_outer_function_stdcall(tmp_path):
    """`void Foo(void (__stdcall *cb)(int))` is cdecl: the marker belongs to the callback type.

    `convention_for` scans the whole signature, so a nested `__stdcall` in a parameter made the outer
    function read as stdcall and would have refused a valid cdecl activation. The outer convention is
    what precedes the function's own parameter list, and that is what is compared now.
    """
    signature = "void Thing_WithCallback(void (__stdcall *callback)(int), int arg)"
    man = _abi_cleanup_tree(tmp_path, signature, "AppMain_WinMain\t0x0048F530\tcdecl\tret with no immediate at 0x0048F8E0\n")
    proc, data = run_cli(
        tmp_path, "--scope", "static",
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD~1", "--manifests", str(man),
    )
    check = find_check(data, "callee_cleanup")
    assert check["status"] == "PASS", check["detail"]


def test_an_activation_with_no_recorded_cleanup_is_unsupported_not_passed(tmp_path):
    man = _abi_cleanup_tree(tmp_path, APPMAIN_SIGNATURE_STDCALL_4, None)
    proc, data = run_cli(
        tmp_path, "--scope", "static",
        "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD~1", "--manifests", str(man),
    )
    check = find_check(data, "callee_cleanup")
    assert check["status"] == "UNSUPPORTED", check["detail"]
    assert "abi_cleanup_evidence.txt" in check["detail"]
    passed = {c["id"] for c in data["checks"] if c["status"] == "PASS"}
    assert "callee_cleanup" not in passed


def test_stale_active_test_row_fails(tmp_path):
    """A row for a native that has since gained a test would mask a future regression."""
    man = build_root(tmp_path)
    _with_active_natives(
        tmp_path,
        tested={"Thing_New": "0x004014E0"},
        untested={},
        register_ceiling=1,
        register_rows={"Thing_New": "no fixture yet: the body is not reachable from a synthetic case"},
    )
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(
        tmp_path, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
        "--base-ref", "HEAD", "--manifests", str(man),
    )
    assert proc.returncode == 1, proc.stdout + proc.stderr
    check = find_check(data, "active_native_tests")
    assert check["status"] == "FAIL"
    assert "Thing_New" in check["detail"]
    assert "now carries a dedicated test" in check["detail"]


# --------------------------------------------------------------------------- #
# Kuna static-evidence gate (tools/kuna_evidence.json) hermetic tests
#
# The raw multi-GB Kuna export / retail exe byte-reverification is an optional
# owner/local depth (--kuna-export-dir) and is UNSUPPORTED in public CI; these
# tests cover the committed deterministic index integrity and fail-closed
# evidence rules using synthetic fixtures only.  Kuna is STATIC evidence and can
# never be promoted to differential/runtime verification.
# --------------------------------------------------------------------------- #

KUNA_INDEX_REL = Path("tools") / "kuna_evidence.json"
KUNA_PIN = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
KUNA_ADDR = "0x004014e0"
KUNA_HASH = "a" * 64


def _kuna_record(addr=KUNA_ADDR, status="decompiled", name="TaskType_GetMask",
                 block=KUNA_HASH, error=None):
    return {"seq": 0, "name": name, "addr": addr, "size": 10, "c_offset": 0,
            "c_len": 10, "kuna_status": status, "error": error,
            "block_sha256": block, "header_verified": True}


def _kuna_mapping(addr=KUNA_ADDR, status="decompiled", evidence="VERIFIED_STATIC",
                  name="TaskType_GetMask", src="src/qtask/TaskType_GetMask.c"):
    return {"addr": addr, "manifest_name": name, "manifest_src": src,
            "manifest_file": "us_verified_native_batch.txt", "mapped": True,
            "kuna_name": name, "kuna_status": status, "kuna_error": None,
            "evidence_status": evidence, "evidence_class": "STATIC",
            "block_sha256": KUNA_HASH}


def _valid_kuna_obj():
    return {
        "schema": "igi.kuna_evidence/1",
        "generated_at": "2026-12-21T00:00:00Z",
        "export_index_mtime_utc": "2026-12-21T00:00:00Z",
        "retail_binary": "IGI.EXE",
        "exe_sha256": KUNA_PIN,
        "exe_bytes": 1384448,
        "kuna_version": "1.1023",
        "source_revision": "test-rev",
        "export_dir_name": "igi-kuna-retail-test",
        "denominators": {"kuna_enumerated_functions": 5848, "kuna_streamed_functions": 1,
                         "kuna_decompiled_ok": 1, "kuna_failed": 0,
                         "recovered_source_files": 5724, "recovered_symbols": 5734,
                         "bridge_active_source_files": 1693,
                         "us_differential_verified_manifests": 1},
        "counts": {"retail_records": 1, "duplicate_addresses": 0, "invalid_slices": 0,
                   "header_mismatches": 0, "manifest_rows": 1, "c11_mapped": 1,
                   "mapped_decompiled": 1, "mapped_kuna_failed": 0, "mapped_kuna_missing": 0},
        "export_artifacts": {},
        "failures": [],
        "retail_functions": [_kuna_record()],
        "c11_verified_mappings": [_kuna_mapping()],
    }


def _write_kuna(tmp: Path, obj) -> Path:
    p = tmp / KUNA_INDEX_REL
    p.parent.mkdir(parents=True, exist_ok=True)
    if isinstance(obj, str):
        p.write_text(obj)
    else:
        p.write_text(json.dumps(obj))
    return p


def _kuna_cli(tmp: Path, man: Path):
    if not (tmp / EVIDENCE_INDEX_REL).is_file():
        _write_index(tmp, ["TaskType_GetMask"])
    if not (tmp / ".git").exists():
        _git_repo(tmp, {})
    return run_cli(tmp, "--exe", "/nonexistent/IGI.EXE", "--igi1", "/nonexistent/igi1",
                   "--base-ref", "HEAD", "--manifests", str(man))


def test_kuna_valid_index_passes(tmp_path):
    man = build_root(tmp_path)
    _write_kuna(tmp_path, _valid_kuna_obj())
    proc, data = _kuna_cli(tmp_path, man)
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "PASS", k.get("detail")
    assert proc.returncode in (1, 2)  # exe/igi1/differential are blocked in hermetic root


def test_kuna_malformed_json_fails(tmp_path):
    man = build_root(tmp_path)
    _write_kuna(tmp_path, "{ this is not valid json")
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1, proc.stdout + proc.stderr
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "malformed" in k["detail"].lower()


def test_kuna_wrong_exe_sha_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["exe_sha256"] = "0" * 64
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "sha-256" in k["detail"].lower() or "pinned" in k["detail"].lower()


def test_kuna_schema_mismatch_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["schema"] = "wrong/0"
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    assert find_check(data, "kuna_evidence")["status"] == "FAIL"


def test_kuna_duplicate_addresses_fail(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["retail_functions"] = [_kuna_record(), _kuna_record()]
    obj["denominators"]["kuna_streamed_functions"] = 2
    obj["counts"]["retail_records"] = 2
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "duplicate" in k["detail"].lower()


def test_kuna_missing_block_hash_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["retail_functions"][0]["block_sha256"] = ""
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "block hash" in k["detail"].lower()


def test_kuna_failure_not_preserved_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["retail_functions"] = [_kuna_record(addr="0x004af9d0", status="failed",
                                           name="sub_4af9d0", block="",
                                           error="Jumptable destination not linked")]
    obj["failures"] = []  # failed record but no preserved failure entry
    obj["denominators"]["kuna_streamed_functions"] = 1
    obj["denominators"]["kuna_failed"] = 0
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "not preserved" in k["detail"].lower()


def test_kuna_illegal_runtime_promotion_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["c11_verified_mappings"][0]["evidence_status"] = "VERIFIED_RUNTIME"
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "FAIL"
    assert "promotion" in k["detail"].lower()


def test_kuna_invalid_mapping_status_fails(tmp_path):
    man = build_root(tmp_path)
    obj = _valid_kuna_obj()
    obj["c11_verified_mappings"][0]["evidence_status"] = "BOGUS_STATUS"
    _write_kuna(tmp_path, obj)
    proc, data = _kuna_cli(tmp_path, man)
    assert proc.returncode == 1
    assert find_check(data, "kuna_evidence")["status"] == "FAIL"


def test_kuna_missing_index_is_unsupported_not_pass(tmp_path):
    man = build_root(tmp_path)  # no tools/kuna_evidence.json written
    proc, data = _kuna_cli(tmp_path, man)
    k = find_check(data, "kuna_evidence")
    assert k["status"] == "UNSUPPORTED"
    assert proc.returncode == 2
    assert data["counts"]["failed"] == 0


# --------------------------------------------------------------------------- #
# Retail-evidence leg: a verified-manifest entry with no oracle-backed
# comparison must never reach a PASS.  This is the reachable false positive the
# gate exists to prevent (registration green, manifests green, no retail proof).
# --------------------------------------------------------------------------- #

LEDGER_REL = Path("build") / "reports" / "diff_function_coverage.json"
BLOCKED_REL = Path("docs") / "US_VERIFIED_BLOCKED.md"


def _write_ledger(root: Path, oracle_ok_by_name: dict) -> Path:
    """Write a harness-style per-function ledger: name -> passing oracle count."""
    path = root / LEDGER_REL
    path.parent.mkdir(parents=True, exist_ok=True)
    functions = {}
    for name, oracle_ok in oracle_ok_by_name.items():
        functions[name] = {
            "name": name,
            "module": "hermetic",
            "addr": "0x004014E0",
            "status": "oracle_verified" if oracle_ok else "harness_identical",
            "comparison": "retail_machine_code" if oracle_ok else "guest_vs_c11",
            "verified_cases": oracle_ok,
            "counts": {"oracle_ok": oracle_ok},
        }
    path.write_text(json.dumps({
        "schema": 1,
        "totals": {"active_functions": len(functions)},
        "functions": functions,
    }))
    return path


def _write_blocked(root: Path, name: str, addr: str = "0x004014E0",
                   reason: str = "retail callee state is not modelled by the oracle") -> Path:
    path = root / BLOCKED_REL
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(
        "# BLOCKED verified-manifest candidates\n\n"
        f"## {name} \u2014 {addr} \u2014 BLOCKED\n\n"
        "- **Status:** BLOCKED (removed from the verified manifest).\n"
        f"- **Why:** {reason}\n"
    )
    return path


def test_manifest_retail_evidence_requires_a_recorded_oracle_comparison(tmp_path):
    man = build_root(tmp_path)
    check, rows = igi.check_manifests(tmp_path, [man])
    assert check["status"] == igi.PASS, check["detail"]

    # Registration is green while no retail comparison exists: exactly the
    # state that must not be able to reach a gate PASS.
    assert igi.check_registration(tmp_path, rows)["status"] == igi.PASS

    _write_ledger(tmp_path, {"TaskType_GetMask": 0})
    ev = igi.check_manifest_retail_evidence(tmp_path, rows)
    assert ev["status"] == igi.FAIL, ev["detail"]
    assert ev["evidence"]["unbacked"] == 1
    assert ev["evidence"]["verified_count"] == 0
    assert "TaskType_GetMask" in ev["detail"]

    # No ledger at all is BLOCKED, never PASS.
    (tmp_path / LEDGER_REL).unlink()
    ev = igi.check_manifest_retail_evidence(tmp_path, rows)
    assert ev["status"] == igi.BLOCKED
    assert ev.get("needed_input")

    # A recorded passing retail comparison is the only thing that passes, and
    # the registration count stays in its own labelled field.
    _write_ledger(tmp_path, {"TaskType_GetMask": 3})
    ev = igi.check_manifest_retail_evidence(tmp_path, rows)
    assert ev["status"] == igi.PASS, ev["detail"]
    assert ev["evidence"]["count_kind"] == "retail_differential"
    assert ev["evidence"]["verified_count"] == 1
    assert ev["evidence"]["manifest_entries"] == 1

    reg = igi.check_registration(tmp_path, rows)
    assert reg["evidence"]["count_kind"] == "registration(test wiring only)"
    assert reg["evidence"]["registration_count"] == 1
    assert "not retail evidence" in reg["detail"]


def test_manifest_retail_evidence_rejects_a_stale_ledger(tmp_path):
    """Evidence has to be recorded by this run, not quoted from an old artifact."""
    man = build_root(tmp_path)
    _, rows = igi.check_manifests(tmp_path, [man])
    _write_ledger(tmp_path, {"TaskType_GetMask": 1})

    # Ledger written before this "run" started -> not evidence for this tree.
    future_run = (tmp_path / LEDGER_REL).stat().st_mtime + 3600
    ev = igi.check_manifest_retail_evidence(tmp_path, rows, run_started=future_run)
    assert ev["status"] == igi.BLOCKED, ev["detail"]
    assert "predates this run" in ev["detail"]
    assert ev["evidence"]["verified_count"] == 0

    # A fresh ledger from the current run is evaluated normally.
    ev = igi.check_manifest_retail_evidence(
        tmp_path, rows, run_started=(tmp_path / LEDGER_REL).stat().st_mtime - 5
    )
    assert ev["status"] == igi.PASS, ev["detail"]
    assert ev["evidence"]["verified_count"] == 1


def test_manifest_retail_evidence_blocked_record_is_excluded_not_verified(tmp_path):
    man = build_root(tmp_path)
    _, rows = igi.check_manifests(tmp_path, [man])
    _write_ledger(tmp_path, {})
    _write_blocked(tmp_path, "TaskType_GetMask", "0x004014E0",
                   "retail Pool_Init reads CRT allocator state the oracle cannot model")

    ev = igi.check_manifest_retail_evidence(tmp_path, rows)
    assert ev["status"] == igi.BLOCKED, ev["detail"]
    assert ev["evidence"]["excluded_blocked"] == 1
    assert ev["evidence"]["verified_count"] == 0
    assert ev["evidence"]["unbacked"] == 0
    assert "CRT allocator" in ev["evidence"]["blocked_entries"][0]["reason"]


def test_cli_green_differential_with_unbacked_entry_fails_not_passes(tmp_path, monkeypatch):
    """End-to-end: every other leg green and one unbacked entry -> exit 1."""
    man = build_root(tmp_path)
    _write_ledger(tmp_path, {})

    def _green_differential(*args, **kwargs):
        return igi.make_check(
            "differential",
            "Original x86 vs actual C11 differential / ABI / x87 tests",
            igi.PASS,
            detail="hermetic stand-in for a green live differential leg",
            evidence={"passed": 1, "failed": 0, "skipped": 0},
        )

    monkeypatch.setattr(igi, "check_differential", _green_differential)
    code, report = igi.run_gate(
        tmp_path, strict=True, exe=None, igi1=None,
        manifest_paths=[man], pytest_targets=None,
        report_path=tmp_path / "evidence_report.json",
    )
    assert code == 1, report["counts"]
    assert report["overall_status"] == "FAIL"
    evidence = find_check(report, "manifest_retail_evidence")
    assert evidence["status"] == igi.FAIL
    assert evidence["evidence"]["unbacked"] == 1
    # The legs the review quoted are still green: the failure is purely the
    # missing retail evidence, which is the point.
    assert find_check(report, "manifests")["status"] == igi.PASS
    assert find_check(report, "registration")["status"] == igi.PASS


# --------------------------------------------------------------------------- #
# Deterministic CI scope: committed evidence index, diff-scoped native guard
# --------------------------------------------------------------------------- #

EVIDENCE_INDEX_REL = Path("docs") / "c11_native_independent_review.json"


def _write_index(root: Path, names, rec_pin: str | None = None,
                 status: str = "VERIFIED") -> Path:
    """A committed evidence index. Records default to the promoted status.

    ``status`` is explicit because a record is only evidence once the review lane has
    promoted it: a changed or newly active native needs ``VERIFIED``, and the
    unpromoted case has its own must-fail test
    (``test_an_unpromoted_evidence_record_does_not_stand_for_a_changed_native``).
    """
    path = root / EVIDENCE_INDEX_REL
    path.parent.mkdir(parents=True, exist_ok=True)
    pin = igi.RETAIL_US_SHA256
    path.write_text(json.dumps({
        "retail_sha256": pin if rec_pin is None else rec_pin,
        "reviewer": "hermetic",
        "functions": [
            {"symbol": name, "address": "0x004014E0",
             "retail_sha256": igi.RETAIL_US_SHA256 if rec_pin is None else rec_pin,
             "status": status}
            for name in names
        ],
    }))
    return path


def _write_tree_stub(root: Path) -> None:
    script = root / "tools" / "verify_sources.py"
    script.parent.mkdir(parents=True, exist_ok=True)
    script.write_text(
        "import sys\nprint('files 1 symbols 1')\nsys.exit(0)\n"
    )


def test_manifest_evidence_index_requires_a_committed_record(tmp_path):
    man = build_root(tmp_path)
    _, rows = igi.check_manifests(tmp_path, [man])

    # No index at all -> FAIL (this check is deterministic and must fail closed).
    ev = igi.check_manifest_evidence_index(tmp_path, rows)
    assert ev["status"] == igi.FAIL
    assert "missing or unreadable" in ev["detail"]

    _write_index(tmp_path, [])
    ev = igi.check_manifest_evidence_index(tmp_path, rows)
    assert ev["status"] == igi.FAIL, ev["detail"]
    assert "TaskType_GetMask" in ev["detail"]
    assert ev["evidence"]["unbacked"] == 1
    assert ev["evidence"]["verified_count"] == 0

    _write_index(tmp_path, ["TaskType_GetMask"])
    ev = igi.check_manifest_evidence_index(tmp_path, rows)
    assert ev["status"] == igi.PASS, ev["detail"]
    assert ev["evidence"]["evidence_source"] == "committed_index"
    assert ev["evidence"]["verified_count"] == 1


def test_manifest_evidence_index_rejects_a_foreign_retail_pin(tmp_path):
    man = build_root(tmp_path)
    _, rows = igi.check_manifests(tmp_path, [man])
    _write_index(tmp_path, ["TaskType_GetMask"], rec_pin="f" * 64)

    ev = igi.check_manifest_evidence_index(tmp_path, rows)
    assert ev["status"] == igi.FAIL
    assert "does not describe the verified executable" in ev["detail"]
    assert ev["evidence"]["verified_count"] == 0


def test_manifest_evidence_index_honours_a_blocked_record(tmp_path):
    man = build_root(tmp_path)
    _, rows = igi.check_manifests(tmp_path, [man])
    _write_index(tmp_path, [])
    _write_blocked(tmp_path, "TaskType_GetMask", "0x004014E0", "oracle cannot model the callee")

    ev = igi.check_manifest_evidence_index(tmp_path, rows)
    assert ev["status"] == igi.BLOCKED
    assert ev["evidence"]["excluded_blocked"] == 1
    assert ev["evidence"]["verified_count"] == 0
    assert ev["evidence"]["unbacked"] == 0


def _git(tmp_path: Path, *args: str) -> str:
    proc = subprocess.run(["git", "-C", str(tmp_path), *args],
                          capture_output=True, text=True, check=True)
    return proc.stdout.strip()


def _git_repo(tmp_path: Path, files: dict) -> str:
    _git(tmp_path, "init", "-q")
    _git(tmp_path, "config", "user.email", "gate@example.com")
    _git(tmp_path, "config", "user.name", "gate test")
    for rel, body in files.items():
        p = tmp_path / rel
        p.parent.mkdir(parents=True, exist_ok=True)
        p.write_text(body)
    _git(tmp_path, "add", "-A")
    _git(tmp_path, "commit", "-qm", "base")
    return _git(tmp_path, "rev-parse", "HEAD")


def _commit(tmp_path: Path, message: str) -> str:
    _git(tmp_path, "add", "-A")
    _git(tmp_path, "commit", "-qm", message)
    return _git(tmp_path, "rev-parse", "HEAD")


DIFFERENTIAL_TEST = "def test_Thing_New(h):\n    h.check(\"Thing_New\")\n"
NATIVE_BASE = """/* decompiled function 004014E0 */
int Thing_New(void)
{
  return 1;
}
"""


def _tree_script(root: Path, body: str) -> None:
    script = root / "tools" / "verify_sources.py"
    script.parent.mkdir(parents=True, exist_ok=True)
    script.write_text(body)


def test_check_tree_prefers_the_trusted_tools_root(tmp_path):
    """A pull request's copy of the helper must not judge the pull request."""
    root = tmp_path / "review"
    trusted = tmp_path / "base"
    _tree_script(root, "import sys\nsys.exit(1)\n")
    _tree_script(trusted, "import sys\nprint('trusted helper ran')\nsys.exit(0)\n")

    check = igi.check_tree(root, tools_root=trusted)
    assert check["status"] == igi.PASS, check["detail"]
    assert "trusted helper ran" in check["detail"]

    untrusted = igi.check_tree(root)
    assert untrusted["status"] == igi.FAIL, untrusted["detail"]


def test_check_tree_hands_the_helper_the_tree_under_review(tmp_path):
    root = tmp_path / "review"
    trusted = tmp_path / "base"
    _tree_script(root, "import sys\nsys.exit(2)\n")
    (trusted / "tools").mkdir(parents=True)
    _tree_script(
        trusted,
        "import sys\nroot = None\nfor i, a in enumerate(sys.argv):\n"
        "    if a == '--root':\n        root = sys.argv[i + 1]\n"
        "print('root ' + str(root))\n"
        "sys.exit(0 if root and root.endswith('review') else 1)\n",
    )

    check = igi.check_tree(root, tools_root=trusted)
    assert check["status"] == igi.PASS, check["detail"]
    assert "review" in check["detail"]


NOOP_GENERATOR = "import sys\nprint('no rewrite')\n"
REWRITING_GENERATOR = (
    "import pathlib\n"
    "root = pathlib.Path.cwd()\n"
    "(root / 'src' / 'thing' / 'Thing_New.c').write_text('/* regenerated */\\n')\n"
)


def _generated_root(tmp_path, generator: str):
    _git_repo(tmp_path, {
        "tools/gen_src_bridge.py": generator,
        "src/thing/Thing_New.c": NATIVE_BASE,
    })
    exe = tmp_path / "IGI.EXE"
    exe.write_bytes(b"MZ")
    return tmp_path, str(exe)


def test_generated_sources_passes_when_regeneration_changes_nothing(tmp_path):
    root, exe = _generated_root(tmp_path, NOOP_GENERATOR)
    check = igi.check_generated_sources(root, exe)
    assert check["status"] == igi.PASS, check["detail"]
    assert check["evidence"]["dirty_count"] == 0


def test_generated_sources_names_a_file_the_generator_would_rewrite(tmp_path):
    root, exe = _generated_root(tmp_path, REWRITING_GENERATOR)
    check = igi.check_generated_sources(root, exe)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "src/thing/Thing_New.c" in check["detail"]
    assert check["evidence"]["dirty_count"] == 1


def test_generated_sources_is_blocked_without_the_retail_executable(tmp_path):
    root, _exe = _generated_root(tmp_path, NOOP_GENERATOR)
    check = igi.check_generated_sources(root, None)
    assert check["status"] == igi.BLOCKED, check["detail"]
    assert check.get("needed_input")


def test_generated_sources_fails_when_the_bridge_itself_fails(tmp_path):
    root, exe = _generated_root(tmp_path, "import sys\nsys.exit(3)\n")
    check = igi.check_generated_sources(root, exe)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "bridge failed" in check["detail"]


def test_native_safety_flags_a_new_native_without_proof(tmp_path):
    base = _git_repo(tmp_path, {"src/thing/Thing_New.c": NATIVE_BASE})
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    _commit(tmp_path, "change a native")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "Thing_New" in check["detail"]
    assert "no dedicated differential test" in check["detail"]


def test_native_safety_passes_with_a_collected_test_and_evidence(tmp_path):
    base = _git_repo(tmp_path, {"src/thing/Thing_New.c": NATIVE_BASE})
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(DIFFERENTIAL_TEST)
    _write_index(tmp_path, ["Thing_New"])
    _commit(tmp_path, "native change with test and evidence")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]
    assert check["evidence"]["changed"]


def test_native_safety_ignores_provenance_only_edits(tmp_path):
    base = _git_repo(tmp_path, {"src/thing/Thing_New.c": NATIVE_BASE})
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace(
            "/* decompiled function 004014E0 */",
            "/* decompiled function 004014E0 */\n/* Binary : SHA-256 " + "a" * 64 + " */",
        )
    )
    _commit(tmp_path, "header-only edit")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]
    assert check["evidence"]["changed"] == []


HOOK_LINE = '  rt_native_method_enter(0x004014E0u, "Thing_New", 0u);\n'
AUDIT = {"schema": 1, "records": {"Thing_New": {"address": "0x004014E0", "activated_by": "bridge rule change"}}}


def test_activation_state_sees_a_newly_committed_hook(tmp_path):
    """The active set is read from committed hooks, not only from changed files."""
    base = _git_repo(tmp_path, {"src/thing/Thing_New.c": NATIVE_BASE})
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("{\n", "{\n" + HOOK_LINE)
    )
    _commit(tmp_path, "activate a native")

    state = igi.activation_state(tmp_path, base)
    assert state["hooks"] == ["Thing_New"]
    assert state["bridge_changed"] is False


def test_native_safety_flags_a_bridge_rule_change_without_a_measured_audit(tmp_path):
    """A rule change activates natives without touching src/: it must be measured."""
    base = _git_repo(tmp_path, {"tools/gen_src_bridge.py": "RULES_V1 = 1\n"})
    (tmp_path / "tools" / "gen_src_bridge.py").write_text("RULES_V2 = 2\n")
    _commit(tmp_path, "bridge rule change")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "measured activation audit" in check["detail"]


def test_native_safety_accepts_a_measured_audit_of_zero_activations(tmp_path):
    """A rule that only rejects still records its measurement.

    The audit may change without adding records: "this rule activates nothing" is
    an auditable outcome, so a touched audit file counts as the measurement.
    """
    base = _git_repo(tmp_path, {"tools/gen_src_bridge.py": "RULES_V1 = 1\n"})
    (tmp_path / "tools" / "gen_src_bridge.py").write_text("RULES_V2 = 2\n")
    (tmp_path / "tools" / "bridge_activation_audit.json").write_text(
        json.dumps({"schema": 1, "activating": False, "records": {}})
    )
    _commit(tmp_path, "rejecting rule with a measured audit of zero activations")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]
    assert check["evidence"]["newly_active"] == []
    assert check["evidence"]["activation_routes"]["activation_audit_updated"] is True


def test_native_safety_names_natives_the_audit_declares_newly_active(tmp_path):
    base = _git_repo(tmp_path, {"tools/gen_src_bridge.py": "RULES_V1 = 1\n"})
    (tmp_path / "tools" / "gen_src_bridge.py").write_text("RULES_V2 = 2\n")
    (tmp_path / "tools" / "bridge_activation_audit.json").write_text(json.dumps(AUDIT))
    _commit(tmp_path, "bridge rule change with a measured audit")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert check["evidence"]["newly_active"] == ["Thing_New"]
    assert "Thing_New (newly active)" in check["detail"]
    assert "no dedicated differential test" in check["detail"]


def test_native_safety_passes_when_newly_active_natives_carry_proof(tmp_path):
    base = _git_repo(tmp_path, {"tools/gen_src_bridge.py": "RULES_V1 = 1\n"})
    (tmp_path / "tools" / "gen_src_bridge.py").write_text("RULES_V2 = 2\n")
    (tmp_path / "tools" / "bridge_activation_audit.json").write_text(json.dumps(AUDIT))
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(DIFFERENTIAL_TEST)
    _write_index(tmp_path, ["Thing_New"])
    _commit(tmp_path, "bridge rule change with audit and proof")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]
    assert check["evidence"]["newly_active"] == ["Thing_New"]


STAMPED_BLOCKED = (
    "# BLOCKED\n\n## Thing_New \u2014 0x004014E0 \u2014 BLOCKED\n\n"
    "- **Status:** BLOCKED (not a verified claim).\n"
    "- **Why:** the retail callee reads allocator state the oracle does not model.\n"
    "- **Phase:** oracle\n"
    "- **Repro:** `python3 tools/probe_blocked_manifests.py`\n"
    "- **Reviewed-by:** reviewer-two\n"
    "- **Stage:** multi-level-ptr\n"
)


def _native_change_with_test(tmp_path, body: str, *, active: bool = True) -> str:
    """A changed native plus its test; ``active`` commits the activation hook."""
    seed = NATIVE_BASE.replace("{\n", "{\n" + HOOK_LINE) if active else NATIVE_BASE
    files = {"src/thing/Thing_New.c": seed}
    if not active:
        files["tools/gen_src_bridge.py"] = BRIDGE_STUB
    base = _git_repo(tmp_path, files)
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(body)
    return base


def test_native_safety_rejects_a_test_that_declares_itself_non_differential(tmp_path):
    base = _native_change_with_test(
        tmp_path,
        '"""Generated stub: this is not a differential test."""\n'
        "def test_Thing_New(h):\n    h.check(\"Thing_New\")\n",
    )
    _write_index(tmp_path, ["Thing_New"])
    _commit(tmp_path, "stub test")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "declares itself non-differential" in check["detail"]


def test_native_safety_rejects_a_test_that_never_runs_the_harness(tmp_path):
    base = _native_change_with_test(tmp_path, "def test_Thing_New():\n    assert True\n")
    _write_index(tmp_path, ["Thing_New"])
    _commit(tmp_path, "assertion-only test")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "never runs the differential harness" in check["detail"]


def test_native_safety_rejects_a_blocked_record_the_change_writes_for_itself(tmp_path):
    base = _native_change_with_test(tmp_path, DIFFERENTIAL_TEST)
    _write_blocked(tmp_path, "Thing_New", "0x004014E0", "no fixture yet")
    _commit(tmp_path, "self-excuse")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL, check["detail"]
    assert "cannot excuse the native it activates" in check["detail"]
    assert check["evidence"]["blocked_added_by_this_change"] == ["Thing_New"]


def test_native_safety_accepts_a_stamped_independent_blocked_record(tmp_path):
    base = _native_change_with_test(tmp_path, PIN_TEST, active=False)
    blocked = tmp_path / BLOCKED_REL
    blocked.parent.mkdir(parents=True, exist_ok=True)
    blocked.write_text(STAMPED_BLOCKED)
    _commit(tmp_path, "reviewed blocked record")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]


def test_native_safety_accepts_a_blocked_record_that_already_existed_at_base(tmp_path):
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": NATIVE_BASE,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
        BLOCKED_REL: "# BLOCKED\n\n## Thing_New \u2014 0x004014E0 \u2014 BLOCKED\n\n- **Why:** no fixture yet.\n",
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(PIN_TEST)
    _commit(tmp_path, "native change excused by a pre-existing record")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]


def test_native_safety_without_a_base_ref_fails_closed(tmp_path):
    """An unprovable state must never produce a pass."""
    check = igi.check_native_safety(tmp_path, None)
    assert check["status"] == igi.FAIL
    assert "--base-ref" in check["detail"]
    assert check.get("needed_input")


def test_cli_static_scope_runs_no_retail_legs_and_can_pass(tmp_path):
    man = build_root(tmp_path)
    _write_tree_stub(tmp_path)
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})  # a diff base is required by the native guard

    proc, data = run_cli(tmp_path, "--scope", "static", "--base-ref", "HEAD",
                         "--manifests", str(man))
    assert proc.returncode == 0, proc.stdout + proc.stderr
    ids = {c["id"] for c in data["checks"]}
    assert "exe_identity" not in ids and "differential" not in ids
    assert data["scope"] == "static"
    assert find_check(data, "manifest_evidence_index")["status"] == igi.PASS


def test_cli_static_scope_fails_on_an_unbacked_manifest_entry(tmp_path):
    """The required check must be able to fail: this is the whole point."""
    man = build_root(tmp_path)
    _write_tree_stub(tmp_path)
    _write_index(tmp_path, [])  # index present, entry absent
    _git_repo(tmp_path, {})

    proc, data = run_cli(tmp_path, "--scope", "static", "--base-ref", "HEAD",
                         "--manifests", str(man))
    assert proc.returncode == 1, proc.stdout + proc.stderr
    assert data["overall_status"] == "FAIL"
    ev = find_check(data, "manifest_evidence_index")
    assert ev["status"] == igi.FAIL
    assert "TaskType_GetMask" in ev["detail"]


def test_cli_static_scope_fails_closed_without_a_diff_base(tmp_path):
    man = build_root(tmp_path)
    _write_tree_stub(tmp_path)
    _write_index(tmp_path, ["TaskType_GetMask"])
    _git_repo(tmp_path, {})

    proc, data = run_cli(tmp_path, "--scope", "static", "--manifests", str(man))
    assert proc.returncode == 1, proc.stdout + proc.stderr
    guard = find_check(data, "native_safety")
    assert guard["status"] == igi.FAIL
    assert "--base-ref" in guard["detail"]
    # The evidence legs still pass: the failure is purely the missing diff base.
    assert find_check(data, "manifest_evidence_index")["status"] == igi.PASS


# --------------------------------------------------------------------------- #
# Inactive natives: proof that can exist
# --------------------------------------------------------------------------- #

BLOCKED_DOC = "docs/US_VERIFIED_BLOCKED.md"


def _blocked(tmp_path: Path, name: str, stamps: dict) -> None:
    path = tmp_path / BLOCKED_DOC
    path.parent.mkdir(parents=True, exist_ok=True)
    body = "\n".join(f"**{key}:** {value}" for key, value in stamps.items())
    path.write_text(
        f"# Blocked\n\n## {name} — 0x004014E0 — BLOCKED\n\n**Why:** the bridge rejects the body.\n\n{body}\n"
    )


BRIDGE_STUB = 'reject(p, "safety", "multi-level-ptr")\n'


def _inactive_change(tmp_path: Path, test_body: str) -> str:
    """A changed native with no committed hook in the tree: it is not active."""
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": NATIVE_BASE,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(test_body)
    return base


PIN_TEST = (
    'from pathlib import Path\n\n'
    'def test_Thing_New() -> None:\n'
    '    body = Path("src/thing/Thing_New.c").read_text()\n'
    '    assert "return 2;" in body\n'
)
FULL_STAMPS = {
    "Phase": "native",
    "Repro": "python3 tools/gen_src_bridge.py IGI.EXE out",
    "Reviewed-by": "independent-reviewer",
    "Stage": "multi-level-ptr",
}


def test_an_inactive_changed_native_is_proven_by_a_stamped_record_and_a_body_pin(tmp_path):
    """No implementation is compiled, so no comparison can exist.

    The honest proof is a BLOCKED record naming the bridge stage that keeps the
    body inactive, reviewed, with a repro, plus a test that pins the body.
    """
    base = _inactive_change(tmp_path, PIN_TEST)
    _blocked(tmp_path, "Thing_New", FULL_STAMPS)
    _commit(tmp_path, "rejected native with a stamped record and a body pin")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]


def test_an_inactive_native_without_a_stage_stamp_still_fails(tmp_path):
    base = _inactive_change(tmp_path, PIN_TEST)
    partial = {k: v for k, v in FULL_STAMPS.items() if k != "Stage"}
    _blocked(tmp_path, "Thing_New", partial)
    _commit(tmp_path, "rejected native with no stage stamp")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL
    assert "Stage:" in check["detail"]


def test_an_inactive_native_whose_stage_the_bridge_cannot_emit_fails(tmp_path):
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": NATIVE_BASE,
        "tools/gen_src_bridge.py": 'reject(p, "safety", "multi-level-ptr")\n',
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(PIN_TEST)
    _blocked(tmp_path, "Thing_New", {**FULL_STAMPS, "Stage": "made-up-stage"})
    _commit(tmp_path, "rejected native with an invented stage")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL
    assert "cannot emit" in check["detail"]


def test_an_inactive_native_needs_a_test_that_pins_the_body_not_a_harness_call(tmp_path):
    """A differential test cannot run for a body that is never compiled."""
    base = _inactive_change(tmp_path, DIFFERENTIAL_TEST)
    _blocked(tmp_path, "Thing_New", FULL_STAMPS)
    _commit(tmp_path, "rejected native with a harness-calling test")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL
    assert "does not pin the body" in check["detail"]


def test_a_change_cannot_deactivate_a_native_to_escape_the_proof(tmp_path):
    """The exemption applies only to a native already inactive at the base."""
    active = NATIVE_BASE.replace("{\n", "{\n" + HOOK_LINE)
    base = _git_repo(tmp_path, {"src/thing/Thing_New.c": active})
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(PIN_TEST)
    _blocked(tmp_path, "Thing_New", FULL_STAMPS)
    _commit(tmp_path, "deactivate a native and claim the inactive exemption")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.FAIL
    assert "left the active set" in check["detail"]
    assert check["evidence"]["deactivated"] == ["Thing_New"]


def test_a_measured_deactivation_is_accepted(tmp_path):
    active = NATIVE_BASE.replace("{\n", "{\n" + HOOK_LINE)
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": active,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(PIN_TEST)
    _blocked(tmp_path, "Thing_New", FULL_STAMPS)
    audit = tmp_path / "tools" / "bridge_activation_audit.json"
    audit.parent.mkdir(parents=True, exist_ok=True)
    audit.write_text(json.dumps({"schema": 1, "records": {},
                                 "measurements": [{"result": {"deactivated": ["Thing_New"]}}]}))
    _commit(tmp_path, "measured deactivation")

    check = igi.check_native_safety(tmp_path, base)
    assert check["status"] == igi.PASS, check["detail"]


# --------------------------------------------------------------------------- #
# The two declaration mechanisms must fail independently, never together silently
# --------------------------------------------------------------------------- #

NT_REGISTRY = "tests/data/nonterminating_generic_sweep.json"
NT_ENTRY = json.dumps({
    "vocabulary": "declared-non-terminating",
    "records": [{
        "function": "Thing_New",
        "module": "thing",
        "address": "0x004014E0",
        "seeds": [1],
        "blocked_record": True,
        "waits_on": "loops on `cmp dword ptr [0x567C40], eax` (reads [+0x567c40])",
        "repro": 'python3 -m pytest "tests/x.py::test_y" -q',
        "record": "docs/US_VERIFIED_BLOCKED.md#Thing_New",
    }],
}, indent=1) + "\n"


def _coexistence_root(tmp_path: Path, stamps: dict) -> str:
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": NATIVE_BASE,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(PIN_TEST)
    registry = tmp_path / NT_REGISTRY
    registry.parent.mkdir(parents=True, exist_ok=True)
    registry.write_text(NT_ENTRY)
    _blocked(tmp_path, "Thing_New", stamps)
    _commit(tmp_path, "declared hang and an inactive native")
    return base


def test_an_unpromoted_evidence_record_does_not_stand_for_a_changed_native(tmp_path):
    """A record with a matching sha is not evidence until it is reviewed.

    The index carries a record for every function it ever compared, so accepting any
    record whose sha matches lets the artifact decide its own sufficiency: an
    INSUFFICIENT_EVIDENCE record would satisfy the same branch a VERIFIED one does.
    """
    base = _git_repo(tmp_path, {
        "src/thing/Thing_New.c": NATIVE_BASE,
        "tools/gen_src_bridge.py": BRIDGE_STUB,
    })
    (tmp_path / "src" / "thing" / "Thing_New.c").write_text(
        NATIVE_BASE.replace("return 1;", "return 2;")
    )
    test = tmp_path / "tests" / "native" / "test_Thing_New.py"
    test.parent.mkdir(parents=True, exist_ok=True)
    test.write_text(DIFFERENTIAL_TEST)
    _write_index_for(tmp_path, "Thing_New", "INSUFFICIENT_EVIDENCE")
    _commit(tmp_path, "changed native with an unpromoted record")

    unpromoted = igi.check_native_safety(tmp_path, base)
    assert unpromoted["status"] == igi.FAIL
    assert "Thing_New" in unpromoted["detail"]
    assert "INSUFFICIENT_EVIDENCE" in unpromoted["detail"]

    _write_index_for(tmp_path, "Thing_New", "VERIFIED")
    _commit(tmp_path, "the review lane promotes the record")
    promoted = igi.check_native_safety(tmp_path, base)
    assert promoted["status"] == igi.PASS, promoted["detail"]


def _write_index_for(root: Path, name: str, status: str) -> None:
    path = root / EVIDENCE_INDEX_REL
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps({
        "retail_sha256": igi.RETAIL_US_SHA256,
        "reviewer": "hermetic",
        "functions": [{
            "symbol": name,
            "address": "0x004014E0",
            "retail_sha256": igi.RETAIL_US_SHA256,
            "status": status,
        }],
    }))


def test_a_declared_hang_and_an_inactive_native_each_fail_on_their_own_rule(tmp_path):
    """Neither mechanism may swallow the other's finding for the same native."""
    base = _coexistence_root(tmp_path, {"Why": "hangs", "Repro": "python3 -m pytest x"})

    native = igi.check_native_safety(tmp_path, base)
    declared = igi.check_declared_non_terminating(tmp_path)
    assert native["status"] == igi.FAIL
    assert declared["status"] == igi.FAIL
    # Both name the same native, from different rules.
    assert "Thing_New" in native["detail"]
    assert "Thing_New" in declared["detail"]
    assert "left the active set" not in native["detail"]


def test_a_fully_stamped_declared_hang_passes_both_rules(tmp_path):
    stamps = {"Why": "hangs", "Phase": "native",
              "Repro": "python3 -m pytest x", "Reviewed-by": "reviewer", "Stage": "multi-level-ptr"}
    base = _coexistence_root(tmp_path, stamps)

    native = igi.check_native_safety(tmp_path, base)
    declared = igi.check_declared_non_terminating(tmp_path)
    assert native["status"] == igi.PASS, native["detail"]
    assert declared["status"] == igi.PASS, declared["detail"]


def test_a_composed_stage_prefix_counts_as_emittable(tmp_path):
    """Some reasons are composed, so the literal never appears whole.

    The bridge emits ``fail(f"uses-{tok}", ...)`` over a token table, so a record
    stamped ``Stage: uses-CodePointer`` is correct even though no such literal
    exists in the source. A validator narrower than its subject makes correct
    records look invented, which is worse than not validating.
    """
    stages = igi.bridge_rejection_stages(ROOT)
    assert any(entry.endswith("*") for entry in stages), stages
    assert igi.stage_is_emittable("uses-CodePointer", stages)
    assert igi.stage_is_emittable("uses-igi_subpiece", stages)
    assert not igi.stage_is_emittable("made-up-stage", stages)


def test_composed_stage_prefixes_only_widen_known_families(tmp_path):
    """A prefix family must not accept an unrelated stamp that merely resembles it."""
    stages = {"uses-*", "multi-level-ptr"}
    assert igi.stage_is_emittable("uses-anything", stages)
    assert not igi.stage_is_emittable("use-anything", stages)
    assert not igi.stage_is_emittable("multi-level-ptr-and-more", stages)


def test_live_hybrid_is_blocked_and_never_passes_without_exe_or_binary(tmp_path):
    """The live leg must never skip: no executable or no binary is BLOCKED, not a pass."""
    report_dir = tmp_path / "reports"
    check = igi.check_live_hybrid(tmp_path, None, None, False, False, report_dir)
    assert check["status"] == igi.BLOCKED
    assert "live-hybrid leg not run" in check["detail"]
    assert "scripts/live_levels_check.py" in check["detail"]
    assert check["needed_input"]


def test_live_hybrid_is_blocked_when_the_script_is_missing(tmp_path):
    """Inputs present but the live script gone: BLOCKED names the missing script, never PASS."""
    exe = tmp_path / "IGI.EXE"
    igi1 = tmp_path / "igi1"
    exe.write_bytes(b"stub")
    igi1.write_bytes(b"stub")
    check = igi.check_live_hybrid(tmp_path, str(exe), str(igi1), True, True, tmp_path / "r")
    assert check["status"] == igi.BLOCKED
    assert "scripts/live_levels_check.py" in check["detail"]


def test_live_seconds_default_leaves_the_scripted_plan_room(tmp_path):
    """The live leg's default must clear the input settle plus the scripted plan."""
    (tmp_path / "scripts").mkdir()
    (tmp_path / "scripts" / "config.ini").write_text("[input]\nsettle = 18\n")
    assert igi.default_live_seconds(tmp_path) == 38


def test_pytest_timeout_is_a_parameter_and_reports_a_timeout(tmp_path):
    """The differential leg's timeout is overridable and a timeout carries rc -1."""
    target = tmp_path / "test_slow.py"
    target.write_text("import time\n\ndef test_slow():\n    time.sleep(5)\n")
    parsed = igi.run_pytest(tmp_path, [str(target)], tmp_path / "reports", timeout=1)
    assert parsed["rc"] == -1
