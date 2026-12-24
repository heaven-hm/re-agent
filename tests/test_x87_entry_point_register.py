"""The entry-point x87 register and the one allowance the `abi` stage grants.

`tools/gen_src_bridge.py` refuses `uses-x87` outright unless a function is in
`tools/x87_verified_functions.txt`, whose contract is an igi1-versus-oracle differential of
the body. A process entry point cannot meet that contract -- nothing calls it and no fixture
reproduces the loader's state -- so `tools/x87_entry_point_natives.txt` records per-instruction
evidence instead, states which x87 columns stay uncompared and why, and names the condition
that removes the row.

These fixtures hold the register to both directions. A well-formed row is the only thing the
stage accepts, every malformed row fails loudly with the offending field named, and the numbers
the row states are re-derived from the executable rather than trusted.
"""
from __future__ import annotations

import importlib.util
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
REGISTER = ROOT / "tools" / "x87_entry_point_natives.txt"
LEDGER = ROOT / "tools" / "x87_verified_functions.txt"
ENTRY = 0x0048F530
UNCOMPARED_COLUMNS = {"control_word", "status_word", "top", "precision", "rounding",
                      "exception_flags"}
ROW_COLUMNS = ["0x0048F530", "AppMain_WinMain", "src/core/AppMain_WinMain.c",
               "ENTRY_POINT_BLOCKED", "fld@0x0048F7F5;fistp@0x0048F7F9",
               "fsumm=0", "one unproven callee", "control_word=a reason for it",
               "a concrete unblock condition"]


@pytest.fixture(scope="module")
def bridge():
    for path in (str(ROOT / "tools"), str(ROOT / "tools" / "recomp")):
        if path not in sys.path:
            sys.path.insert(0, path)
    spec = importlib.util.spec_from_file_location("gen_src_bridge_register",
                                                  ROOT / "tools" / "gen_src_bridge.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def _register_tree(tmp_path: Path, row: list[str]) -> Path:
    tree = tmp_path / "repo"
    (tree / "tools").mkdir(parents=True)
    (tree / "tools" / "x87_entry_point_natives.txt").write_text("\t".join(row) + "\n")
    return tree


def _row_with(**overrides: str) -> list[str]:
    row = list(ROW_COLUMNS)
    row[7] = ";".join(f"{column}=compared elsewhere" for column in sorted(UNCOMPARED_COLUMNS))
    for index, value in overrides.items():
        row[int(index[1:])] = value
    return row


def test_the_tree_carries_one_row_and_it_is_blocked_never_verified(bridge) -> None:
    rows = bridge.load_x87_entry_point_register(ROOT)
    assert list(rows) == [ENTRY]
    row = rows[ENTRY]
    assert row["status"] == bridge.ENTRY_POINT_X87_STATUS == "ENTRY_POINT_BLOCKED"
    assert row["symbol"] == "AppMain_WinMain"
    assert row["source"] == "src/core/AppMain_WinMain.c"
    assert row["x87_forms"] == {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9)}
    assert row["unblock_condition"].strip()


def test_every_x87_column_is_either_claimed_or_excused_with_a_reason(bridge) -> None:
    row = bridge.load_x87_entry_point_register(ROOT)[ENTRY]
    assert set(row["uncompared"]) == UNCOMPARED_COLUMNS
    for column, reason in row["uncompared"].items():
        assert reason.strip(), f"{column} is marked uncompared without a reason"


def test_the_ledger_and_the_register_are_two_different_mechanisms(bridge) -> None:
    # The entry point must not be reachable through the differential ledger: that is the
    # refusal this register exists to answer, and quietly listing it there would claim a
    # comparison that cannot exist.
    ledger_addresses = {
        int(line.split("#", 1)[0].strip().split()[0], 16)
        for line in LEDGER.read_text().splitlines()
        if line.split("#", 1)[0].strip()
    }
    assert ENTRY not in ledger_addresses


def test_a_column_without_a_reason_stops_the_build_naming_the_column(bridge, tmp_path) -> None:
    row = _row_with()
    row[7] = row[7].replace("control_word=compared elsewhere", "control_word=")
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(_register_tree(tmp_path, row))
    assert "control_word" in str(failure.value)
    assert "without a" in str(failure.value)


def test_a_column_left_out_entirely_stops_the_build(bridge, tmp_path) -> None:
    row = _row_with()
    row[7] = ";".join(f"{column}=compared elsewhere"
                      for column in sorted(UNCOMPARED_COLUMNS - {"exception_flags"}))
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(_register_tree(tmp_path, row))
    assert "exception_flags" in str(failure.value)


def test_a_status_of_verified_is_refused(bridge, tmp_path) -> None:
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(_register_tree(tmp_path, _row_with(c3="VERIFIED")))
    assert "VERIFIED" in str(failure.value)


def test_a_row_with_a_missing_column_is_refused(bridge, tmp_path) -> None:
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(
            _register_tree(tmp_path, _row_with()[:8]))
    assert "9 tab-separated columns" in str(failure.value)


def test_a_row_with_no_x87_form_is_refused(bridge, tmp_path) -> None:
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(_register_tree(tmp_path, _row_with(c4="")))
    assert "x87_forms is empty" in str(failure.value)


def test_a_row_without_an_unblock_condition_is_refused(bridge, tmp_path) -> None:
    with pytest.raises(SystemExit) as failure:
        bridge.load_x87_entry_point_register(_register_tree(tmp_path, _row_with(c8="")))
    assert "unblock_condition" in str(failure.value)


def test_a_row_that_misses_an_instruction_the_body_executes_is_refused(bridge) -> None:
    row = dict(bridge.load_x87_entry_point_register(ROOT)[ENTRY])
    row["x87_forms"] = {("fld", 0x0048F7F5)}      # fistp is executed but unclaimed
    problems = bridge.x87_entry_point_row_problems(
        row, "AppMain_WinMain", "src/core/AppMain_WinMain.c",
        {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9)})
    assert any("does not list" in problem and "fistp@0x0048F7F9" in problem
               for problem in problems)


def test_a_row_that_claims_an_instruction_the_binary_lacks_is_refused(bridge) -> None:
    row = dict(bridge.load_x87_entry_point_register(ROOT)[ENTRY])
    row["x87_forms"] = {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9), ("fldcw", 0x0048F800)}
    problems = bridge.x87_entry_point_row_problems(
        row, "AppMain_WinMain", "src/core/AppMain_WinMain.c",
        {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9)})
    assert any("does not contain" in problem and "fldcw@0x0048F800" in problem
               for problem in problems)


def test_a_row_naming_another_symbol_or_source_is_refused(bridge) -> None:
    row = bridge.load_x87_entry_point_register(ROOT)[ENTRY]
    forms = {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9)}
    assert bridge.x87_entry_point_row_problems(
        row, "AppMain_WinProc", row["source"], forms)
    assert bridge.x87_entry_point_row_problems(
        row, row["symbol"], "src/core/AppMain_WinProc.c", forms)


def test_the_registered_row_covers_exactly_the_body_it_names(bridge) -> None:
    row = bridge.load_x87_entry_point_register(ROOT)[ENTRY]
    assert bridge.x87_entry_point_row_problems(
        row, "AppMain_WinMain", "src/core/AppMain_WinMain.c",
        {("fld", 0x0048F7F5), ("fistp", 0x0048F7F9)}) == []


def test_a_row_the_abi_stage_no_longer_decides_is_stale(bridge) -> None:
    rows = bridge.load_x87_entry_point_register(ROOT)
    decided_elsewhere = bridge.x87_entry_point_stale_rows(
        rows, set(), {ENTRY: ("safety", "host-static-storage")})
    assert decided_elsewhere and "safety/host-static-storage" in decided_elsewhere[0]
    never_parsed = bridge.x87_entry_point_stale_rows(rows, set(), {})
    assert never_parsed and "never reached the abi stage" in never_parsed[0]
    assert bridge.x87_entry_point_stale_rows(rows, {ENTRY}, {}) == []


def _decode_x87_forms() -> dict:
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
    generator.fpu_summaries()
    function = generator.funcs[ENTRY]
    frame = gen.FuncGen(generator, function)
    summary, unproven, callees, conflict = frame.fpu_flow(generator.fsumm, generator.fproven)
    forms = {(function.insns[address].mnem.split()[-1], address)
             for address in function.insns
             if gen.x87_opcode_index(bytes(function.insns[address].raw.bytes)) is not None}
    return {
        "summary": summary,
        "unproven": unproven,
        "conflict": conflict,
        "proven": generator.fproven.get(ENTRY),
        "forms": forms,
        "depths": {address: frame.fdepth.get(address) for _, address in forms},
        "unproven_calls": {address: frame.fcalls[address]
                           for address in frame.fcalls if not frame.fcalls[address][1]},
        "function": function,
        "generator": generator,
    }


def test_the_row_numbers_are_the_measured_analysis(bridge) -> None:
    measured = _decode_x87_forms()
    row = bridge.load_x87_entry_point_register(ROOT)[ENTRY]
    assert measured["forms"] == row["x87_forms"]
    # Local x87 facts are proven even though fpu_proven is false by propagation.
    assert measured["summary"] == 0
    assert measured["conflict"] is False
    assert measured["proven"] is False and measured["unproven"] is True
    assert measured["depths"] == {0x0048F7F5: 0, 0x0048F7F9: 1}
    # And the row says so in the same numbers it was measured with.
    assert "fsumm=0" in row["stack_facts"]
    assert "conflict=false" in row["stack_facts"]


def test_the_unproven_calls_are_the_ones_the_row_names(bridge) -> None:
    import struct

    measured = _decode_x87_forms()
    function, generator = measured["function"], measured["generator"]
    indirect = 0
    direct = []
    for address in measured["unproven_calls"]:
        raw = bytes(function.insns[address].raw.bytes)
        if raw[0] == 0xE8:
            direct.append(address + 5 + struct.unpack_from("<i", raw, 1)[0])
        else:
            indirect += 1
    assert len(measured["unproven_calls"]) == 20
    assert indirect == 8
    assert len(direct) == 12
    # Every direct unproven callee contains no x87 instruction: the propagation failure is
    # about the call graph, not about x87 in anything this body calls.
    recomp = str(ROOT / "tools" / "recomp")
    if recomp not in sys.path:
        sys.path.insert(0, recomp)
    import gen

    assert len(set(direct)) == 8
    for callee in set(direct):
        callee_function = generator.funcs[callee]
        x87_instructions = [address for address in callee_function.insns
                            if gen.x87_opcode_index(
                                bytes(callee_function.insns[address].raw.bytes)) is not None]
        assert x87_instructions == [], f"0x{callee:08X} executes x87"
    row = bridge.load_x87_entry_point_register(ROOT)[ENTRY]
    assert "20 unproven call sites" in row["unproven_callees"]
    assert "8 indirect" in row["unproven_callees"]
    assert "12 direct into 8 callees" in row["unproven_callees"]

# --- The stdcall ABI the entry point actually has ---------------------------
#
# `AppMain_WinMain` returns with `ret 0x10` (0x0048F8DE), so it pops four argument
# dwords. The recovered signature declared three, which is one argument short and 16
# bytes of callee cleanup short; the register that activates it must not also excuse a
# signature the binary contradicts.

STDCALL_SIGNATURE = (
    "uint32_t __stdcall AppMain_WinMain(HINSTANCE instance, uint32_t previous_instance, "
    "uint32_t command_line, int32_t show_command)")


def _symbol_signature(symbol: str) -> str:
    for line in (ROOT / "symbols" / "symbols.tsv").read_text().splitlines():
        columns = line.split("\t")
        if len(columns) > 2 and columns[1] == symbol:
            return columns[2]
    raise AssertionError(f"{symbol} is not in symbols/symbols.tsv")


def test_the_recovered_signature_declares_stdcall_and_four_parameters(bridge) -> None:
    signature = _symbol_signature("AppMain_WinMain")
    assert bridge.abi_conventions.convention_for(signature) == bridge.abi_conventions.STDCALL
    assert bridge.abi_conventions.declared_params(signature) == 4
    assert bridge.abi_conventions.validate_stdcall(16, 4) == []


def test_the_arity_check_bites_on_the_three_parameter_signature(bridge) -> None:
    three = STDCALL_SIGNATURE.replace(", int32_t show_command", "")
    problems = bridge.abi_conventions.validate_stdcall(16, bridge.abi_conventions.declared_params(three))
    assert problems, "a three-parameter stdcall signature must not pass `ret 0x10`"
    assert "0x0C" in problems[0] and "3 arguments" in problems[0]


def test_the_body_declares_the_same_four_parameters() -> None:
    body = (ROOT / "src" / "core" / "AppMain_WinMain.c").read_text()
    declaration = [line for line in body.splitlines() if line.startswith("uint32_t AppMain_WinMain(")]
    assert len(declaration) == 1, declaration
    assert "previous_instance" in declaration[0] and "command_line" in declaration[0]
    assert "show_command" in declaration[0]
    assert 'rt_native_method_enter(0x0048F530u, "AppMain_WinMain", 4u' in body


def test_the_dispatch_thunk_pops_the_arguments_a_stdcall_callee_pops(bridge) -> None:
    # A cdecl body leaves its arguments for the caller; a stdcall body removes them. If the
    # thunk used one form for both, the guest stack after the call would be 16 bytes wrong
    # for the entry point -- invisible until a caller reads through esp.
    assert bridge.dispatch_return_esp(0) == "esp + 4u"
    assert bridge.dispatch_return_esp(16) == "esp + 20u"


def test_the_generated_dispatch_reads_four_arguments_and_pops_sixteen_bytes() -> None:
    dispatch = ROOT / "build" / "gen" / "src_dispatch.c"
    if not dispatch.is_file():
        pytest.skip("no build/gen dispatch table; configure first")
    text = dispatch.read_text()
    thunk = text.split("int rt_src_0048F530(", 1)
    assert len(thunk) == 2, "the entry point is not in the built dispatch table"
    body = thunk[1].split("\n}", 1)[0]
    assert "RD32(esp + 16u)" in body, body
    assert "(uint64_t)(esp + 20u)" in body, body
    cdecl_thunk = text.split("int rt_src_0048F140(", 1)
    assert len(cdecl_thunk) == 2
    assert "(uint64_t)(esp + 4u)" in cdecl_thunk[1].split("\n}", 1)[0]


def test_the_entry_body_fires_one_entry_hook_per_call() -> None:
    # Two hooks counted the startup twice in the native-method trace.
    body = (ROOT / "src" / "core" / "AppMain_WinMain.c").read_text()
    assert body.count("rt_native_method_enter(0x0048F530u") == 1


def test_the_fpu_self_check_reads_the_guest_control_word() -> None:
    # Retail's fld/fistp pair converts -1.75 under whatever the control word says; folding
    # it to a compile-time -1 is a check that can never fail. The body must read the word.
    body = (ROOT / "src" / "core" / "AppMain_WinMain.c").read_text()
    assert "igi_x87_control()" in body
    assert "(uint64_t)(int64_t)-1.75f" not in body


def test_the_fpu_self_check_models_the_status_word() -> None:
    # fistp of -1.75 is inexact: PE (0x20) is raised and C1 (0x200) records the rounding
    # direction. A body that only reads the control word would report an exact conversion.
    body = (ROOT / "src" / "core" / "AppMain_WinMain.c").read_text()
    assert "igi_x87_status()" in body and "igi_x87_set_status(statusWord)" in body
    assert "0x20u" in body and "0x0200u" in body
