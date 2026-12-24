"""`gate=FAIL` rows a retail differential replaces, and the narrow allowance they get.

The `gate` column of `symbols/symbols.tsv` is a build-time artifact of four inputs this
repository does not have (docs/STRICT_VERIFY_GATE.md section 3a), so a FAIL row proves
nothing in either direction. `tools/gate_fail_differential_evidence.txt` is where a lane
records the evidence that takes its place -- the retail instruction form and the
differential test that compared the compiled C11 body against the retail bytes -- and the
bridge clears the gate refusal for that address alone.

These fixtures hold the register to both directions: a well-formed row is the only thing
that clears, every malformed row fails loudly, and the retail form the row states is
re-derived from the executable rather than trusted.
"""
from __future__ import annotations

import importlib.util
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
REGISTER = ROOT / "tools" / "gate_fail_differential_evidence.txt"
ROW = ["0x0048F306", "AppContext_IsSomething", "one instruction", "tests/x.py", "DIFFERENTIAL_VERIFIED"]


@pytest.fixture(scope="module")
def bridge():
    for path in (str(ROOT / "tools"), str(ROOT / "tools" / "recomp")):
        if path not in sys.path:
            sys.path.insert(0, path)
    spec = importlib.util.spec_from_file_location("gen_src_bridge_gate_fail",
                                                  ROOT / "tools" / "gen_src_bridge.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def _tree(tmp_path: Path, row: list[str]) -> Path:
    tree = tmp_path / "repo"
    (tree / "tools").mkdir(parents=True)
    (tree / "tools" / "gate_fail_differential_evidence.txt").write_text("\t".join(row) + "\n")
    return tree


def test_the_tree_row_is_well_formed_and_names_its_differential(bridge) -> None:
    rows = bridge.load_gate_fail_evidence(ROOT)
    assert 0x0048F300 in rows
    row = rows[0x0048F300]
    assert row["symbol"] == "AppContext_SetCountry"
    assert row["verdict"] == "DIFFERENTIAL_VERIFIED"
    assert "repne scasb" in row["retail_form"] and "rep movsd" in row["retail_form"]
    test_file = row["differential"].split("::")[0]
    assert (ROOT / test_file).is_file(), test_file


def test_a_missing_file_clears_nothing(bridge, tmp_path) -> None:
    assert bridge.load_gate_fail_evidence(tmp_path) == {}


def test_a_verdict_other_than_the_differential_is_refused(bridge, tmp_path) -> None:
    row = list(ROW)
    row[4] = "VERIFIED"
    with pytest.raises(SystemExit) as failure:
        bridge.load_gate_fail_evidence(_tree(tmp_path, row))
    assert "DIFFERENTIAL_VERIFIED" in str(failure.value)


def test_a_missing_column_is_refused(bridge, tmp_path) -> None:
    with pytest.raises(SystemExit) as failure:
        bridge.load_gate_fail_evidence(_tree(tmp_path, ROW[:4]))
    assert "5 tab-separated columns" in str(failure.value)


def test_an_empty_field_is_refused(bridge, tmp_path) -> None:
    row = list(ROW)
    row[2] = "   "
    with pytest.raises(SystemExit) as failure:
        bridge.load_gate_fail_evidence(_tree(tmp_path, row))
    assert "retail_form" in str(failure.value)


def test_a_row_for_another_symbol_is_refused(bridge) -> None:
    row = bridge.load_gate_fail_evidence(ROOT)[0x0048F300]
    problems = bridge.gate_fail_evidence_problems(row, "AppContext_SetActive", "FAIL")
    assert problems and "AppContext_SetActive" in problems[0]


def test_a_row_that_clears_a_passing_gate_is_stale(bridge) -> None:
    row = bridge.load_gate_fail_evidence(ROOT)[0x0048F300]
    problems = bridge.gate_fail_evidence_problems(row, "AppContext_SetCountry", "PASS")
    assert problems and "PASS" in problems[0]


def test_a_row_the_bridge_never_consulted_is_stale(bridge) -> None:
    rows = bridge.load_gate_fail_evidence(ROOT)
    stale = bridge.gate_fail_evidence_stale(rows, set())
    assert stale and "was not decided at gate-fail" in stale[0]
    assert bridge.gate_fail_evidence_stale(rows, {0x0048F300}) == []


def test_the_retail_form_is_the_retail_code() -> None:
    """The row says 19 branchless instructions; the executable has to agree."""
    from tests.emu import find_retail_exe

    try:
        exe = find_retail_exe()
    except FileNotFoundError as exc:
        pytest.skip(str(exc))
    recomp = str(ROOT / "tools" / "recomp")
    if recomp not in sys.path:
        sys.path.insert(0, recomp)
    import gen

    generator = gen.Generator(str(exe))
    function = generator.funcs[0x0048F300]
    assert len(function.insns) == 19
    branches = [a for a in function.insns
                if function.insns[a].mnem.split()[0].startswith(("j", "call", "loop"))]
    assert branches == [], "the row's claim is that this body has no control flow"
    listed = [bytes(function.insns[a].raw.bytes).hex() for a in sorted(function.insns)]
    for raw in ("f2ae", "f3a5", "f3a4", "bf208c5c00"):
        assert raw in listed, raw
    # And the bridge agrees the refusal it closes is the one the row is about.
    import abi_analysis
    from analyze import Analyzer
    analyzer = Analyzer(str(exe))
    ok, reason, _ = abi_analysis.cdecl_clean_single(function, analyzer)
    assert ok, f"the safety gate, not the ABI, is what refuses this body: {reason}"
