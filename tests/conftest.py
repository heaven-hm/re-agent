import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

from tests.harness import harness  # noqa: E402


@pytest.fixture(scope="session")
def h():
    return harness()


_RETAIL_DIRS = ("tests/native/", "tests/modules/")


def pytest_configure(config) -> None:
    config.addinivalue_line(
        "markers",
        "retail: needs the retail IGI.EXE and a built igi1, so it runs only in the exe-gated suite",
    )


@pytest.hookimpl(tryfirst=True)
def pytest_collection_modifyitems(items) -> None:
    """Mark everything under the differential suites as `retail`.

    The exe-dependent suites are whole directories, so the mark belongs to the path rather than to
    1,600 generated modules: the sweep is regenerated, and a marker that a regeneration drops is a
    marker that silently stops applying. `tryfirst` because pytest's own `-m` filter runs later in
    the same hook chain, and a mark added after that filter has no effect on selection.
    """
    for item in items:
        path = str(item.fspath).replace("\\", "/")
        if any(directory in path for directory in _RETAIL_DIRS):
            item.add_marker(pytest.mark.retail)


_RECORD: dict[str, dict[str, str]] = {}


def pytest_runtest_logreport(report) -> None:
    if report.nodeid not in _RECORD or report.when == "call":
        _RECORD[report.nodeid] = {
            "status": report.outcome,
            "longrepr": str(report.longrepr),
        }


def pytest_runtest_setup(item) -> None:
    from tests import coverage_registry

    coverage_registry.set_current_test(item.nodeid)


def pytest_sessionfinish(session, exitstatus) -> None:
    import tests.harness as hm

    cov_data = None
    try:
        from tests import coverage_registry

        root = Path(__file__).resolve().parent.parent
        cov_data = coverage_registry.write_report(
            root / "build" / "reports" / "diff_function_coverage.json"
        )
    except Exception:
        pass
    _write_test_report(cov_data)

    if hm._shared is not None:
        hm._shared.close()

    losses = getattr(hm._shared, "session_losses", []) if hm._shared is not None else []
    if losses:
        print(f"\nSESSION_LOST (the child exited; the session was restarted, these calls were NOT compared): {len(losses)}")
        for loss in losses:
            print(f"  {loss['native']}: {loss['detail'].splitlines()[0] if loss['detail'] else ''}")

    trips = hm.watchdog_trips()
    if trips:
        print(
            f"\nWATCHDOG_TRIPPED (not compared, not verified): {len(trips)} differential call(s)"
        )
        for detail in trips:
            print(f"  {detail}")


def _category(nodeid: str) -> str:
    if nodeid.startswith("tests/native/"):
        return "native"
    if nodeid.startswith("tests/modules/"):
        return "module"
    return "runtime"


def _write_test_report(cov_data: dict | None = None) -> None:
    root = Path(__file__).resolve().parent.parent
    active_path = root / "build" / "gen" / "active_src_files.txt"
    active_count = 0
    if active_path.is_file():
        active_count = sum(1 for line in active_path.read_text().splitlines() if line.strip())

    grouped: dict[str, dict[str, int]] = {
        "native": {"total": 0, "passed": 0, "failed": 0, "skipped": 0},
        "module": {"total": 0, "passed": 0, "failed": 0, "skipped": 0},
        "runtime": {"total": 0, "passed": 0, "failed": 0, "skipped": 0},
    }
    unverified: list[str] = []

    for nodeid, result in _RECORD.items():
        category = _category(nodeid)
        grouped[category]["total"] += 1
        status = result["status"]
        if status == "passed":
            grouped[category]["passed"] += 1
        elif status == "failed":
            grouped[category]["failed"] += 1
        elif status == "skipped":
            grouped[category]["skipped"] += 1
        if status != "passed":
            unverified.append(nodeid)

    report = {
        "active_native_functions": active_count,
        "native_tests_generated": grouped["native"]["total"],
        "native_tests_passed": grouped["native"]["passed"],
        "native_tests_failed": grouped["native"]["failed"],
        "native_tests_skipped": grouped["native"]["skipped"],
        "module_tests": {
            "total": grouped["module"]["total"],
            "passed": grouped["module"]["passed"],
            "failed": grouped["module"]["failed"],
            "skipped": grouped["module"]["skipped"],
        },
        "runtime_tests": {
            "total": grouped["runtime"]["total"],
            "passed": grouped["runtime"]["passed"],
            "failed": grouped["runtime"]["failed"],
            "skipped": grouped["runtime"]["skipped"],
        },
        "unverified": unverified,
    }
    if cov_data is not None:
        report["differential_coverage"] = {
            "report": "build/reports/diff_function_coverage.json",
            **cov_data["totals"],
            "not_tested": cov_data["not_tested"],
            "mismatches": cov_data["mismatches"],
            "blocked_oracle": cov_data["blocked_oracle"],
        }

    out_dir = root / "build" / "reports"
    out_dir.mkdir(parents=True, exist_ok=True)
    (out_dir / "test_report.json").write_text(json.dumps(report, indent=2) + "\n")
