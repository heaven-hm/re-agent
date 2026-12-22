"""The return-value mask: a body may not shrink its own comparison.

`ret_mask = 0` removes eax from every differential comparison of that native. It used
to be inferred from the C body: a body that only returns zero, against retail code that
does not zero eax, made the harness stop comparing the return value. That let a body
decide its own sufficiency, which is how the dropped return value of `AppContext_SethWnd`
(and 48 others) stayed invisible while green.

These tests pin the two halves: the bridge refuses an unrecorded shrink, and the gate
fails a hold that no longer describes the body it was taken for.
"""
from __future__ import annotations

import importlib.util
import json
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
GATE = ROOT / "tools" / "igi_verify.py"
BRIDGE = ROOT / "tools" / "gen_src_bridge.py"


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


@pytest.fixture(scope="module")
def bridge():
    # The bridge imports its siblings from tools/ by bare name, as the configure step
    # runs it.
    tools_dir = str(BRIDGE.parent)
    import sys
    if tools_dir not in sys.path:
        sys.path.insert(0, tools_dir)
    return _load(BRIDGE, "gen_src_bridge_ret_mask")


@pytest.fixture(scope="module")
def gate():
    return _load(GATE, "igi_verify_ret_mask")


ZERO_BODY = "{\n  return (uint32_t)(0);\n}\n"


def test_a_zero_body_may_not_shrink_its_own_mask(bridge):
    """The must-fail case: reduce a body to `return 0;` and it cannot drop eax."""
    verdict, why = bridge.ret_mask_decision(
        "uint32_t", ZERO_BODY, x86_zeros_eax=False, held=False, caller_reads_eax=False
    )
    assert (verdict, why) == ("reject", bridge.RET_MASK_SHRINK_STAGE)


def test_a_recorded_hold_is_what_allows_the_shrink(bridge):
    verdict, why = bridge.ret_mask_decision(
        "uint32_t", ZERO_BODY, x86_zeros_eax=False, held=True, caller_reads_eax=False
    )
    assert (verdict, why) == ("held", "recorded-ret-mask-hold")


def test_a_body_that_returns_a_value_keeps_the_full_mask(bridge):
    verdict, _ = bridge.ret_mask_decision(
        "uint32_t", "{\n  return (uint32_t)(7);\n}\n",
        x86_zeros_eax=False, held=False, caller_reads_eax=False,
    )
    assert verdict == "mask"


def test_a_void_signature_needs_no_hold(bridge):
    verdict, why = bridge.ret_mask_decision(
        "void", ZERO_BODY, x86_zeros_eax=False, held=False, caller_reads_eax=False
    )
    assert (verdict, why) == ("mask", "declared-void-signature")


def test_retail_zeroing_eax_needs_no_hold(bridge):
    verdict, _ = bridge.ret_mask_decision(
        "uint32_t", ZERO_BODY, x86_zeros_eax=True, held=False, caller_reads_eax=False
    )
    assert verdict == "mask"


def test_a_caller_reading_eax_still_rejects_the_body(bridge):
    """The misdecompiled-return guard stays: it is what keeps the active set at 1707."""
    verdict, why = bridge.ret_mask_decision(
        "uint32_t", ZERO_BODY, x86_zeros_eax=False, held=True, caller_reads_eax=True
    )
    assert (verdict, why) == ("reject", "misdecompiled-ret-eax")


def _hold_root(tmp_path: Path, holds: str, body: str, name: str = "Thing_Held") -> Path:
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "ret_mask_holds.txt").write_text(holds)
    (tmp_path / "src" / "thing").mkdir(parents=True, exist_ok=True)
    (tmp_path / "src" / "thing" / f"{name}.c").write_text(
        f"/* decompiled function 004014E0 */\nuint32_t {name}(void)\n{body}"
    )
    return tmp_path


def test_the_gate_passes_a_hold_whose_body_still_returns_only_zero(tmp_path, gate):
    root = _hold_root(tmp_path, "Thing_Held\tmeasured: DIFFERENT with a full mask\n", ZERO_BODY)
    check = gate.check_ret_mask_holds(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["held"] == 1
    assert check["evidence"]["measured_different"] == 1


def test_the_gate_fails_a_hold_whose_body_now_returns_a_value(tmp_path, gate):
    root = _hold_root(tmp_path, "Thing_Held\tmeasured: DIFFERENT\n",
                      "{\n  return (uint32_t)(5);\n}\n")
    check = gate.check_ret_mask_holds(root)
    assert check["status"] == gate.FAIL
    assert "the hold is stale" in check["detail"]
    assert "Thing_Held" in check["detail"]


def test_the_gate_fails_a_hold_with_no_source(tmp_path, gate):
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "ret_mask_holds.txt").write_text("Thing_Gone\tmeasured: DIFFERENT\n")
    check = gate.check_ret_mask_holds(tmp_path)
    assert check["status"] == gate.FAIL
    assert "no source file" in check["detail"]


def test_the_gate_fails_a_hold_on_a_void_signature(tmp_path, gate):
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "ret_mask_holds.txt").write_text("Thing_Held\tmeasured: DIFFERENT\n")
    (tmp_path / "src" / "thing").mkdir(parents=True, exist_ok=True)
    (tmp_path / "src" / "thing" / "Thing_Held.c").write_text(
        "/* decompiled function 004014E0 */\nvoid Thing_Held(void)\n" + ZERO_BODY
    )
    check = gate.check_ret_mask_holds(tmp_path)
    assert check["status"] == gate.FAIL
    assert "declares void" in check["detail"]


def test_the_committed_holds_each_say_what_was_measured():
    """The list is a record of decisions, so every line carries its measurement."""
    text = (ROOT / "tools" / "ret_mask_holds.txt").read_text()
    entries = [line for line in text.splitlines()
               if line.strip() and not line.strip().startswith("#")]
    assert entries, "the hold list is empty; remove the file instead of emptying it"
    unmeasured = [line.split()[0] for line in entries if "measured:" not in line]
    assert not unmeasured, f"holds with no recorded measurement: {unmeasured[:10]}"
