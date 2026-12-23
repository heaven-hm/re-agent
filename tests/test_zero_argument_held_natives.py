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

MODELLED_SWEEP = """import random


def _modelled_setup(name, rng):
    if name == "Thing_Held":
        return {args}
    return None
"""


def _root_with_modelled(tmp_path: Path, *, shaped: bool, register: str) -> Path:
    root = _root(tmp_path, body="{\n  return 0;\n}\n", test_text=None, register=register)
    (root / "tests").mkdir(parents=True, exist_ok=True)
    sweep = root / "tests" / "test_all_active_functions.py"
    (root / "tests" / "__init__.py").write_text("")
    if shaped:
        return_args = "(0x00401000,)"
        mem = "{0x00B00000: bytes([1, 2, 3, 4])}"
    else:
        return_args = "(0,)"
        mem = "{0x00B00000: bytes(4)}"
    sweep.write_text(
        "import random\n\n\ndef _modelled_setup(name, rng):\n"
        '    if name == "Thing_Held":\n'
        f"        return {return_args}, {mem}, {{0x00B00000: 4}}\n"
        "    return None\n"
    )
    return root


def test_a_shaped_modelled_sweep_entry_counts_as_coverage(tmp_path, gate):
    """PROJ-6's case: real shaped coverage in the sweep must satisfy the rule."""
    root = _root_with_modelled(tmp_path, shaped=True, register=CEILING)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["covering_source"]["Thing_Held"]["kind"] == "modelled_sweep"


def test_a_zeroed_modelled_sweep_entry_does_not_count(tmp_path, gate):
    """The must-fail: a zeroed template in the sweep is the same blindness elsewhere."""
    root = _root_with_modelled(tmp_path, shaped=False, register=CEILING)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL, check["detail"]
    assert "only covering test passes zero" in check["detail"]
    assert "modelled sweep" not in check["detail"]


def test_a_modelled_sweep_covered_entry_is_reported_removable_not_stale(tmp_path, gate):
    """The register's bookkeeping cannot be judged by a rule the base branch lacks.

    A modelled-sweep entry that now shapes input makes the recorded debt removable, but it
    must not fail the check: the PR that teaches the checker about the sweep cannot also
    delete the rows, because the base gate does not know the sweep counts yet. The removal
    is a follow-up, and the check names the rows so it is one line when someone takes it.
    """
    root = _root_with_modelled(tmp_path, shaped=True,
                               register=CEILING + "Thing_Held\tknown\n")
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["removable_now"] == ["Thing_Held"]
    assert "can come off in a follow-up" in check["detail"]


def test_a_shaped_test_file_still_makes_a_recorded_entry_stale(tmp_path, gate):
    """A real fixture is different: it is visible to the base gate, so removal can be forced."""
    register = CEILING + "Thing_Held\tknown\n"
    root = _root(tmp_path, body="{\n  return 0;\n}\n",
                 test_text=REAL_TEST.format(name="Thing_Held"), register=register)
    check = gate.check_zero_argument_tests(root)
    assert check["status"] == gate.FAIL
    assert "no longer true" in check["detail"]
