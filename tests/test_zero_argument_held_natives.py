"""Gate tests: a held native may not be covered only by a fixture that passes zero.

The defect this guards: a hold stops the harness comparing a return value, and a generated
fixture passes argument 0, so the body's `return 0` and retail's `f(0)` are the same number.
`TaskEvent_Free2` had a dedicated test file, a hold, and a zeroed argument -- the test named
the function and could never fail.
"""
from __future__ import annotations

import importlib.util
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
    return _load(GATE, "igi_verify_zero_argument")

CEILING = "zeroed_template_ceiling\t623\n"
MARKER = "# Input: zeroed argument buffers\n"

ZEROED_TEST = """import pytest


def test_{name}(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        return (0,)

    h.check("{name}", setup=setup)
"""

REAL_TEST = '''"""Differential test that shapes the input."""


def test_{name}(h) -> None:
    h.check("{name}", args=[0x105])
'''


def _root(tmp_path: Path, *, body: str, test_text: str | None, register: str,
          name: str = "Thing_Held", nargs: int = 1) -> Path:
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "ret_mask_holds.txt").write_text(
        f"{name}\tmeasured: DIFFERENT with a full mask, eax src=0x00000000 retail=0x0000000F\n"
    )
    if register is not None:
        (tmp_path / "tools" / "zero_argument_held_natives.txt").write_text(register)
    (tmp_path / "src" / "thing").mkdir(parents=True, exist_ok=True)
    params = ", ".join(f"uint32_t a{i}" for i in range(nargs))
    (tmp_path / "src" / "thing" / f"{name}.c").write_text(
        f"/* decompiled function 004014E0 */\nuint32_t {name}({params})\n{body}"
    )
    if test_text is not None:
        (tmp_path / "tests" / "native").mkdir(parents=True, exist_ok=True)
        (tmp_path / "tests" / "native" / f"test_{name}.py").write_text(test_text)
    return tmp_path


def test_the_gate_fails_a_held_native_covered_only_by_a_zeroed_fixture(tmp_path, gate):
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=ZEROED_TEST.format(name="Thing_Held"),
                 register=CEILING)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL, check["detail"]
    assert "only covering test passes zero" in check["detail"]
    assert "Thing_Held" in check["detail"]


def test_the_gate_passes_when_the_debt_is_recorded(tmp_path, gate):
    register = CEILING + "Thing_Held\tknown: the fixture passes zero\n"
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=ZEROED_TEST.format(name="Thing_Held"),
                 register=register)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["recorded"] == ["Thing_Held"]


def test_the_gate_passes_a_held_native_whose_test_shapes_an_argument(tmp_path, gate):
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=REAL_TEST.format(name="Thing_Held"),
                 register=CEILING)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["held_with_a_real_fixture"] == 1


def test_the_gate_fails_a_record_that_must_come_off_the_debt_list(tmp_path, gate):
    register = CEILING + "Thing_Held\tfixed since\n"
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=REAL_TEST.format(name="Thing_Held"),
                 register=register)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL
    assert "no longer true" in check["detail"]


def test_the_gate_does_not_blame_an_argument_free_native(tmp_path, gate):
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=ZEROED_TEST.format(name="Thing_Held"),
                 register=CEILING, nargs=0)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["argument_free"] == ["Thing_Held"]


def test_the_gate_fails_when_the_zeroed_count_climbs_past_the_ceiling(tmp_path, gate):
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=REAL_TEST.format(name="Thing_Held"),
                 register="zeroed_template_ceiling\t0\n")
    (root / "tests" / "native" / "test_Other.py").write_text(ZEROED_TEST.format(name="Thing_Held"))
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL
    assert "above the recorded ceiling" in check["detail"]


def test_the_gate_fails_a_missing_or_unusable_register(tmp_path, gate):
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=REAL_TEST.format(name="Thing_Held"),
                 register=None)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL
    assert "cannot be used" in check["detail"]

    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=REAL_TEST.format(name="Thing_Held"),
                 register="Thing_Held\tno ceiling line\n")
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL
    assert "no zeroed_template_ceiling" in check["detail"]
