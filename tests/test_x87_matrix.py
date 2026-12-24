"""x87 support matrix (tools/recomp/x87_matrix.py) and its checked-in report.

The matrix classifies every x87 instruction in IGI.EXE through the same
emit_x87 path the C11 generator uses. The exe-dependent tests regenerate the
matrix once and require docs/X87_SUPPORT.md to be exactly up to date (which
also proves the report is deterministic) and every promoted x87 function to be
fully translated with a proven, balanced stack effect.
"""
from __future__ import annotations

import json
from pathlib import Path

import pytest
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
LEDGER = ROOT / "tools" / "x87_verified_functions.txt"


def _matrix_module():
    pytest.importorskip("capstone")
    import sys

    path = str(ROOT / "tools" / "recomp")
    if path not in sys.path:
        sys.path.insert(0, path)
    import x87_matrix

    return x87_matrix


def _ledger_addresses() -> list[int]:
    rows = []
    for raw in LEDGER.read_text().splitlines():
        raw = raw.split("#", 1)[0].strip().split()
        if raw:
            rows.append(int(raw[0], 16))
    return rows


@pytest.fixture(scope="module")
def matrix():
    from tests.emu import find_retail_exe

    try:
        exe = find_retail_exe()
    except FileNotFoundError as exc:
        pytest.skip(str(exc))
    return _matrix_module().build_matrix(str(exe), with_stack_analysis=True)


def test_markdown_renders_every_mnemonic() -> None:
    m = _matrix_module()
    matrix = {
        "functions_analyzed": 3,
        "functions_with_x87": 2,
        "instructions_total": 4,
        "instructions_supported": 3,
        "instructions_unsupported": 1,
        "stack_proven_functions": 1,
        "mnemonics": {
            "fld": {"count": 3, "supported": 3, "kinds": ["inline"], "stack_deltas": [1],
                    "opcodes": ["0xD9"], "dynamic_forms": 0},
            "fdiv": {"count": 1, "supported": 0, "kinds": [], "stack_deltas": [],
                     "opcodes": ["0xD8"], "dynamic_forms": 0},
        },
        "unsupported": [
            {"function": "Broken", "address": "0x00400000", "mnemonic": "fdiv",
             "bytes": "d8f1", "reason": "D8 /6"},
        ],
    }
    text = m.to_markdown(matrix)
    assert "| `fld` | 3 | inline | +1 | 0xD9 | 0 |" in text
    assert "| `fdiv` | 1 | unsupported |" in text
    assert "`d8f1`" in text
    json.dumps(matrix)


def test_matrix_covers_every_x87_instruction(matrix) -> None:
    m = _matrix_module()
    assert matrix["instructions_total"] > 0
    assert matrix["functions_with_x87"] > 0
    assert matrix["instructions_unsupported"] == 0, matrix["unsupported"][:5]
    # Every instruction is counted in its mnemonic bucket.
    assert sum(v["count"] for v in matrix["mnemonics"].values()) == matrix["instructions_total"]
    for mnem, row in matrix["mnemonics"].items():
        assert row["supported"] == row["count"], mnem
    doc = ROOT / "docs" / "X87_SUPPORT.md"
    assert doc.is_file(), f"missing {doc}; run tools/recomp/x87_matrix.py --markdown docs/X87_SUPPORT.md"
    assert doc.read_text() == m.to_markdown(matrix), (
        "docs/X87_SUPPORT.md is stale; regenerate it with "
        "python3 tools/recomp/x87_matrix.py IGI.EXE --markdown docs/X87_SUPPORT.md"
    )


def test_promoted_x87_functions_have_proven_balanced_stacks(matrix) -> None:
    # A verified native may call a function whose x87 effect is not provable
    # interprocedurally; its own differential test is the evidence, so the
    # manifest check only requires every x87 instruction to be supported and
    # the function's own stack summary to be balanced and conflict-free.
    balanced = {int(a, 16) for a in matrix["balanced_functions"]}
    missing = [f"0x{a:08X}" for a in _ledger_addresses() if a not in balanced]
    assert not missing, (
        "verified x87 functions are not supported and balanced "
        "(unsupported instruction, conflicting or non-zero x87 stack): " + ", ".join(missing)
    )

def test_opcode_index_strips_legacy_prefixes() -> None:
    """Prefixed x87 forms must be recognised exactly like emit_x87 does."""
    m = _matrix_module()
    idx = m.x87_opcode_index
    assert idx(bytes.fromhex("d9e8")) == 0                      # fld1
    assert idx(bytes.fromhex("66d9e8")) == 1                    # operand-size prefix
    assert idx(bytes.fromhex("f3d9e8")) == 1                    # rep prefix
    assert idx(bytes.fromhex("2ed905")) == 1                    # segment prefix
    assert idx(bytes.fromhex("9bd97d24")) == 1                  # wait-prefixed fstcw
    assert idx(bytes.fromhex("6766d9e8")) == 2                  # several prefixes
    assert idx(bytes.fromhex("9b")) is None                     # wait alone
    assert idx(bytes.fromhex("8b0dccdf5300")) is None           # not x87
    assert idx(bytes.fromhex("668b0dccdf5300")) is None         # prefixed, not x87


def test_matrix_matches_independent_capstone_enumeration(matrix) -> None:
    """The matrix total must equal a Capstone-driven opcode enumeration.

    Capstone's own prefix slots are used instead of the generator's prefix list,
    so a prefix the generator forgets shows up as a mismatch. Standalone `wait`
    is in Capstone's FPU group but has no x87 opcode (it is emitted as a no-op),
    so it is not counted.
    """
    from analyze import Analyzer
    from gen import _symbol_entry_seeds
    from tests.emu import find_retail_exe

    _matrix_module()
    an = Analyzer(str(find_retail_exe()))
    # The generator seeds the Analyzer with the recovered symbol table so a
    # function only reachable through a stored pointer still has a body; the
    # independent count must use the same entry set or it measures a smaller
    # program than the matrix does.
    funcs, _ = an.run(entry_seeds=_symbol_entry_seeds())
    count = waits = 0
    for fn in funcs.values():
        if fn.bad:
            continue
        for ins in fn.insns.values():
            raw = bytes(ins.raw.bytes)
            if ins.mnem == "wait":
                waits += 1
                continue
            off = sum(1 for p in ins.prefix if p)
            op = raw[off] if off < len(raw) else None
            if op is not None and 0xD8 <= op <= 0xDF:
                count += 1
    assert count == matrix["instructions_total"]
    assert waits > 0, "the executable is expected to contain standalone wait instructions"
