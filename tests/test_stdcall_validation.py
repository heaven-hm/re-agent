"""Gate fixtures: the stdcall cross-check feeds the ABI model rather than re-deriving it.

The bridge rejects a native whose `ret imm16` implies a different byte count from its parameter list.
That decision belongs in `tools/abi_model.py`; the gate's job is to hand the measured immediate and the
declared parameter count to the model and report what it said. A tree without the model must say so and
list what is waiting, because "not yet modelled" is not "no problems".
"""
from __future__ import annotations

import importlib.util
import json
import sys
import types
from pathlib import Path

import pytest

# Needs the configured build tree (build/gen) and the retail IGI.EXE: exe-gated suite.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent


@pytest.fixture(scope="module")
def gate():
    spec = importlib.util.spec_from_file_location("igi_verify_stdcall", ROOT / "tools" / "igi_verify.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def _root(tmp_path: Path, records: list[dict], symbols: str = "") -> Path:
    root = tmp_path / "repo"
    (root / "build" / "gen").mkdir(parents=True)
    (root / "build" / "gen" / "src_native_rejections.json").write_text(json.dumps({"records": records}))
    if symbols:
        (root / "symbols").mkdir()
        (root / "symbols" / "symbols.tsv").write_text(symbols)
    return root


def _record(symbol: str, imm: int) -> dict:
    return {
        "source_file": f"src/core/{symbol}.c",
        "function": symbol,
        "primary_reason": "stdcall-ret-imm",
        "evidence": {"imm": imm},
    }


def test_a_tree_without_a_rejection_report_says_so(tmp_path, gate):
    result = gate.stdcall_validation(tmp_path)
    assert result["available"] is False
    assert "no bridge rejection report" in result["reason"]


def test_without_the_model_the_pending_list_is_still_reported(tmp_path, gate, monkeypatch):
    # The model now lives in the tree, so its absence has to be simulated: a None entry in
    # sys.modules makes the import raise ImportError, which is what a tree without the
    # module does. The claim under test is unchanged -- "not yet modelled" still reports
    # the pending list rather than passing for lack of problems.
    monkeypatch.setitem(sys.modules, "tools.abi_model", None)
    root = _root(tmp_path, [_record("AppMain_WinProc", 16), _record("Direct3D_EnumModeCB", 8)])
    result = gate.stdcall_validation(root)
    assert result["available"] is False
    assert "abi_model" in result["reason"]
    assert [item["symbol"] for item in result["pending"]] == ["AppMain_WinProc", "Direct3D_EnumModeCB"]
    assert [item["ret_imm16"] for item in result["pending"]] == [16, 8]


def test_declared_parameters_come_from_the_symbol_table(tmp_path, gate):
    root = _root(
        tmp_path,
        [],
        symbols="address\tname\tsignature\tmodule\n"
                "0048F970\tAppMain_WinProc\t__stdcall uint32_t AppMain_WinProc(HWND hwnd, uint32_t message, uint32_t wparam, LPARAM lparam)\tcore\n"
                "004015F0\tTask_Delete\tvoid Task_Delete(void)\tqtask\n",
    )
    assert len(gate.declared_params_for(root, "AppMain_WinProc")) == 4
    assert gate.declared_params_for(root, "Task_Delete") == []
    assert gate.declared_params_for(root, "Not_A_Symbol") == []


def test_the_model_is_asked_and_its_answer_is_reported(tmp_path, gate, monkeypatch):
    root = _root(
        tmp_path,
        [_record("AppMain_WinProc", 16)],
        symbols="address\tname\tsignature\tmodule\n"
                "0048F970\tAppMain_WinProc\t__stdcall uint32_t AppMain_WinProc(HWND, uint32_t, uint32_t, LPARAM)\tcore\n",
    )
    calls = []
    fake = types.ModuleType("tools.abi_model")

    def validate_stdcall(ret_imm16, params):
        calls.append((ret_imm16, len(params)))
        return [] if ret_imm16 == 4 * len(params) else [f"declared {len(params)} params, retail ret 0x{ret_imm16:02X}"]

    fake.validate_stdcall = validate_stdcall
    monkeypatch.setitem(sys.modules, "tools.abi_model", fake)
    result = gate.stdcall_validation(root)
    assert result["available"] is True
    assert calls == [(16, 4)]
    assert result["results"][0]["problems"] == []


def test_a_mismatch_from_the_model_is_carried_through(tmp_path, gate, monkeypatch):
    root = _root(
        tmp_path,
        [_record("Direct3D_EnumModeCB", 8)],
        symbols="address\tname\tsignature\tmodule\n00492497\tDirect3D_EnumModeCB\t__stdcall int Direct3D_EnumModeCB(void * ctx, void * mode, void * arg)\td3d\n",
    )
    fake = types.ModuleType("tools.abi_model")
    fake.validate_stdcall = lambda ret_imm16, params: [f"declared {len(params)} params, retail ret 0x{ret_imm16:02X}"]
    monkeypatch.setitem(sys.modules, "tools.abi_model", fake)
    result = gate.stdcall_validation(root)
    assert result["available"] is True
    assert result["results"][0]["problems"] == ["declared 3 params, retail ret 0x08"]


def test_a_model_with_a_different_signature_is_reported_not_swallowed(tmp_path, gate, monkeypatch):
    root = _root(tmp_path, [_record("AppMain_WinProc", 16)], symbols="")
    fake = types.ModuleType("tools.abi_model")
    fake.validate_stdcall = lambda *args, **kwargs: (_ for _ in ()).throw(TypeError("unexpected keyword"))
    monkeypatch.setitem(sys.modules, "tools.abi_model", fake)
    result = gate.stdcall_validation(root)
    assert result["results"][0]["checked"] is False
    assert "TypeError" in result["results"][0]["error"]
