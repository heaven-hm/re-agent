"""Unit tests for the differential coverage ledger classification.

The registry is a process-global accumulator whose contents are published as
``build/reports/diff_function_coverage.json`` at the end of a session, so a
plain ``reset()`` here would truncate the published artifact. Each case runs on
a clean registry inside ``_isolated_registry``, and
``test_registry_state_survives_isolation`` pins that behaviour: it fails if the
session's recorded comparisons do not come back afterwards.
"""
from __future__ import annotations

import json

import pytest

from tests import coverage_registry as cov


class _Fn:
    def __init__(self, name: str, addr: int = 0x401000) -> None:
        self.name = name
        self.addr = addr
        self.module = "testmod"
        self.ret_mask = 0xFFFFFFFF
        self.nargs = 0
        self.arg_is_ptr = 0


@pytest.fixture(autouse=True)
def _isolated_registry():
    """Run each unit test on a clean registry without discarding the session.

    The registry is process-global, so a plain reset() here would erase the
    coverage recorded by the rest of the pytest session.
    """
    saved = cov.save_state()
    cov.reset()
    yield
    cov.restore_state(saved)



@pytest.fixture(autouse=True)
def _preserve_session_ledger():
    """Keep the session's recorded evidence across registry unit tests.

    These cases reset the process-global registry to exercise reset semantics.
    Without this, running them last truncates the published per-function ledger
    that reports retail (oracle) evidence.
    """
    saved = cov.save_state()
    yield
    cov.reset()
    cov.restore_state(saved)

def test_not_tested_and_oracle_verified() -> None:
    fns = [_Fn("Alpha", 0x401000), _Fn("Beta", 0x401010)]
    cov.register_active(fns)
    cov.set_current_test("tests/native/test_Beta.py::test_beta")
    cov.record_call(fns[1], "IDENTICAL", "diff")
    cov.record_oracle(fns[1], "OK")
    snap = cov.snapshot()
    assert snap["totals"]["active_functions"] == 2
    assert snap["functions"]["Alpha"]["status"] == "not_tested"
    beta = snap["functions"]["Beta"]
    assert beta["status"] == "oracle_verified"
    assert beta["verified_cases"] == 1
    assert beta["dedicated_tests"] == ["tests/native/test_Beta.py::test_beta"]
    assert snap["not_tested"] == ["Alpha"]


def test_mismatch_dominates_and_lists() -> None:
    fn = _Fn("Gamma", 0x402000)
    cov.register_active([fn])
    cov.set_current_test("tests/native/test_core.py::test_src_core_Gamma")
    cov.record_call(fn, "IDENTICAL", "diff")
    cov.record_oracle(fn, "OK")
    cov.record_call(fn, "DIFFERENT", "diff", "eax diff")
    snap = cov.snapshot()
    entry = snap["functions"]["Gamma"]
    assert entry["status"] == "mismatch"
    assert snap["mismatches"] == ["Gamma"]
    assert entry["counts"]["diff_different"] == 1


def test_src_fault_is_fault_not_mismatch() -> None:
    fn = _Fn("Delta", 0x403000)
    cov.register_active([fn])
    cov.set_current_test("tests/native/test_Delta.py::test_delta")
    cov.record_call(fn, "DIFFERENT", "call_src", "src_fault_signal_11")
    snap = cov.snapshot()
    entry = snap["functions"]["Delta"]
    assert entry["status"] == "fault"
    assert snap["faults"] == ["Delta"]
    assert entry["counts"]["src_fault"] == 1
    assert "src_fault_signal_11" in entry["detail"]


def test_oracle_only_blocked_and_partial_verification() -> None:
    fn = _Fn("Epsilon", 0x404000)
    cov.register_active([fn])
    cov.set_current_test("tests/native/test_Epsilon.py::test_epsilon")
    cov.record_call(fn, "IDENTICAL", "call_src")
    cov.record_oracle(fn, "UNSUPPORTED", "touched unmodelled memory")
    snap = cov.snapshot()
    entry = snap["functions"]["Epsilon"]
    assert entry["status"] == "harness_identical"
    assert entry["oracle_partially_blocked"] is True
    assert entry["counts"]["oracle_unsupported"] == 1

    cov.set_current_test("tests/native/test_Epsilon.py::test_epsilon_fixture")
    cov.record_call(fn, "IDENTICAL", "call_src")
    cov.record_oracle(fn, "OK")
    entry = cov.snapshot()["functions"]["Epsilon"]
    assert entry["status"] == "oracle_verified"
    assert entry["verified_cases"] == 2
    assert entry["oracle_partially_blocked"] is True


def test_blocked_oracle_without_identical_execution() -> None:
    fn = _Fn("Zeta", 0x405000)
    cov.register_active([fn])
    cov.set_current_test("tests/native/test_Zeta.py::test_zeta")
    cov.record_call(fn, "FAULT", "call_src")
    cov.record_oracle(fn, "UNSUPPORTED")
    snaps = cov.snapshot()
    assert snaps["functions"]["Zeta"]["status"] == "fault"
    assert snaps["functions"]["Zeta"]["oracle_partially_blocked"] is True

    cov.reset()
    cov.register_active([fn])
    cov.record_oracle(fn, "FAULT", "Invalid instruction")
    assert cov.snapshot()["functions"]["Zeta"]["status"] == "blocked_oracle"


def test_write_report_is_atomic_json(tmp_path) -> None:
    fn = _Fn("Eta", 0x406000)
    cov.register_active([fn])
    cov.set_current_test("tests/native/test_Eta.py::test_eta")
    cov.record_call(fn, "IDENTICAL", "diff")
    cov.record_oracle(fn, "OK")
    out = tmp_path / "ledger.json"
    data = cov.write_report(out)
    assert data is not None and out.is_file()
    loaded = json.loads(out.read_text())
    assert loaded["functions"]["Eta"]["status"] == "oracle_verified"
    assert loaded["totals"]["oracle_verified"] == 1

    cov.reset()
    assert cov.write_report(tmp_path / "empty.json") is None


def test_registry_state_survives_isolation() -> None:
    """Clearing the registry for a unit test must not cost the session its data."""
    session_fn = _Fn("Theta", 0x407000)
    cov.register_active([session_fn])
    cov.set_current_test("tests/native/test_Theta.py::test_theta")
    cov.record_call(session_fn, "IDENTICAL", "diff")
    cov.record_oracle(session_fn, "OK")

    saved = cov.save_state()
    cov.reset()
    assert cov.snapshot()["totals"]["active_functions"] == 0
    cov.register_active([_Fn("Iota", 0x408000)])
    cov.record_oracle(_Fn("Iota", 0x408000), "OK")
    assert sorted(cov.snapshot()["functions"]) == ["Iota"]
    cov.restore_state(saved)

    after = cov.snapshot()
    assert sorted(after["functions"]) == ["Theta"], "session ledger lost across a reset"
    theta = after["functions"]["Theta"]
    assert theta["status"] == "oracle_verified"
    assert theta["counts"]["oracle_ok"] == 1
    assert theta["tests"] == ["tests/native/test_Theta.py::test_theta"]
