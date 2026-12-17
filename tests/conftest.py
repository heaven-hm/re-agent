import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

from tests.harness import harness  # noqa: E402


@pytest.fixture(scope="session")
def h():
    return harness()


_RECORD: dict[str, dict[str, str]] = {}


def pytest_runtest_logreport(report) -> None:
    if report.nodeid not in _RECORD or report.when == "call":
        _RECORD[report.nodeid] = {
            "status": report.outcome,
            "longrepr": str(report.longrepr),
        }


def pytest_sessionfinish(session, exitstatus) -> None:
    import tests.harness as hm

    _write_test_report()

    if hm._shared is not None:
        hm._shared.close()


def _category(nodeid: str) -> str:
    if nodeid.startswith("tests/native/"):
        return "native"
    if nodeid.startswith("tests/modules/"):
        return "module"
    return "runtime"


def _write_test_report() -> None:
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

    out_dir = root / "build" / "reports"
    out_dir.mkdir(parents=True, exist_ok=True)
    (out_dir / "test_report.json").write_text(json.dumps(report, indent=2) + "\n")
