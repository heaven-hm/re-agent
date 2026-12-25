#!/usr/bin/env python3
"""Classify US-verified ABI-clean src/ C11 functions and emit runtime bridge.

Generates into <gen_dir>:
  * active_src_files.txt  - src/<module>/<Name>.c files linked directly into igi-decomp
  * catalog_src_files.txt - remaining src/<module>/<Name>.c files compiled into libigi_src_catalog.a
  * src_native_hooks.json - map of guest hex address -> rt_src_<ADDR> entry hook
  * src_dispatch.c        - rt_src_* entry adapters, non-active C trampolines, and IGI_SRC_NATIVE control

Also ensures active src/*.c files wrap 32-bit integer-to-pointer casts through
`igi_ptr((uintptr_t)(...))` so guest addresses stored in uint32_t slots resolve
safely on 64-bit hosts.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import sys
from pathlib import Path

from generate_sources import is_type_cast, matching_paren, parse_unary_end
from generate_sources import stack_frame_pseudo_use_is_safe

sys.path.insert(0, str(Path(__file__).resolve().parent / "recomp"))
from analyze import Analyzer  # noqa: E402
import tick_rate  # noqa: E402
import abi_analysis  # noqa: E402
import abi_model as abi_conventions  # noqa: E402  (the local AbiModel instance is `abi_model`)
from gen import DIAG_HOOKS  # noqa: E402  (the diagnostic entry hooks, used by the wrappers)


# Functions already replaced by recomp/runtime/tick_rate/HLE/PATCHES/NATIVE.
def load_reserved_addresses() -> set[int]:
    gen_py = (Path(__file__).resolve().parent / "recomp" / "gen.py").read_text()
    reserved: set[int] = set(tick_rate.GATES.keys()) | set(tick_rate.HOOKS.keys())
    for block_name in ("GAME_HOOKS", "HLE", "PATCHES", "NATIVE", "BLOCK_HOOKS"):
        m = re.search(rf"^{block_name}\s*=\s*[\{{\[](.*?)^[\}}\]]", gen_py, re.M | re.S)
        if m:
            for hm in re.finditer(r"0x([0-9A-Fa-f]{6,8})", m.group(1)):
                reserved.add(int(hm.group(1), 16))
    for sym in ("SETJMP_FUNC", "LONGJMP_JUMP"):
        m = re.search(rf"^{sym}\s*=\s*0x([0-9A-Fa-f]+)", gen_py, re.M)
        if m:
            reserved.add(int(m.group(1), 16))
    return reserved


PTR_TYPES = {
    "LPCSTR", "LPSTR", "LPCWSTR", "LPWSTR", "LPVOID", "PVOID", "LPCVOID",
    "HWND", "HINSTANCE", "HMODULE", "HANDLE", "HDC", "HGDIOBJ", "HICON",
    "HCURSOR", "HMENU", "HBRUSH", "HFONT", "HBITMAP", "HMIXER", "LPHMIXER",
    "HMIXEROBJ", "LPCH", "LPWCH", "LPBOOL", "LPWORD", "LPDWORD", "PLONG",
    "LPLONG", "FARPROC", "LPUNKNOWN", "CodePointer", "LPFILETIME", "LPPOINT",
    "LPRECT", "PLARGE_INTEGER", "LPOVERLAPPED", "LPIID", "LPSECURITY_ATTRIBUTES",
    "PSYSTEMTIME", "LPWIN32_FIND_DATAA", "LPOSVERSIONINFOA", "LPSTARTUPINFOA",
    "LPMIXERLINEA", "LPMIXERCONTROLA", "LPMIXERLINECONTROLSA", "LPMIXERCAPSA",
    "LPMIXERCONTROLDETAILS", "LPDEVMODEA", "PEXCEPTION_RECORD", "PCONTEXT",
    "PEXCEPTION_POINTERS",
}

INT_TYPES = {
    "void", "int8_t", "uint8_t", "int16_t", "uint16_t", "int32_t", "uint32_t",
    "int64_t", "uint64_t", "char", "short", "int", "long", "unsigned", "signed",
    "bool", "_Bool", "size_t", "ssize_t", "intptr_t", "uintptr_t", "BOOL",
    "DWORD", "WORD", "BYTE", "WCHAR", "CHAR", "UINT", "LONG", "ULONG",
    "COLORREF", "ATOM", "LCID", "errno_t", "MMRESULT", "MCIERROR", "HRESULT",
    "LRESULT", "WPARAM", "LPARAM", "UINT_PTR", "ULONG_PTR", "LONG_PTR",
    "INT_PTR", "DWORD_PTR", "sbyte",
}


SAFE_SCALARS = {
    "int8_t", "uint8_t", "int16_t", "uint16_t", "int32_t", "uint32_t",
    "int64_t", "uint64_t", "char", "short", "int", "unsigned", "signed",
    "bool", "_Bool", "BOOL", "DWORD", "WORD", "BYTE", "WCHAR", "CHAR",
    "UINT", "LONG", "ULONG", "COLORREF", "ATOM", "LCID", "errno_t",
    "MMRESULT", "MCIERROR", "HRESULT", "LRESULT", "WPARAM", "LPARAM", "sbyte",
}

SAFE_PTR_TYPEDEFS = {
    "LPCSTR", "LPSTR", "LPCWSTR", "LPWSTR", "LPVOID", "PVOID", "LPCVOID",
    "HWND", "HINSTANCE", "HMODULE", "HANDLE", "HDC", "HGDIOBJ", "HICON",
    "HCURSOR", "HMENU", "HBRUSH", "HFONT", "HBITMAP", "HMIXER",
    "HMIXEROBJ", "LPCH", "LPWCH", "LPBOOL", "LPWORD", "LPDWORD", "PLONG",
    "LPLONG", "LPFILETIME", "LPPOINT", "LPRECT", "PLARGE_INTEGER", "PSYSTEMTIME",
}


def is_pointer_ctype(ctype: str) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", "", ctype).strip()
    return "*" in t or t in PTR_TYPES


def canonical_scalar_ctype(ctype: str) -> str | None:
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype)
    t = re.sub(r"\s+", " ", t).strip()
    if t in ("bool", "_Bool"):
        return "_Bool"
    if t in ("uint8_t", "BYTE", "unsigned char"):
        return "uint8_t"
    if t in ("int8_t", "char", "CHAR", "sbyte", "signed char"):
        return "int8_t"
    if t in ("uint16_t", "WORD", "WCHAR", "ATOM", "unsigned short", "unsigned short int"):
        return "uint16_t"
    if t in ("int16_t", "short", "short int", "signed short", "signed short int"):
        return "int16_t"
    if t in ("uint64_t", "unsigned long long", "unsigned long long int"):
        return "uint64_t"
    if t in ("int64_t", "long long", "long long int", "signed long long", "signed long long int"):
        return "int64_t"
    if t in ("int32_t", "int", "signed", "signed int", "BOOL", "LONG", "errno_t",
             "HRESULT", "LRESULT", "LPARAM", "LCID", "MMRESULT", "MCIERROR"):
        return "int32_t"
    if t in ("uint32_t", "unsigned", "unsigned int", "DWORD", "UINT", "ULONG",
             "COLORREF", "WPARAM", "GuestCodePointer"):
        return "uint32_t"
    return None


def is_safe_scalar_or_ptr_ctype(ctype: str, allow_void: bool = False) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype)
    t = re.sub(r"\s+", " ", t).strip()
    if t == "void":
        return allow_void
    if "*" in t:
        base = t.replace("*", "")
        base = re.sub(r"\b(?:struct|union|enum)\b", " ", base)
        base = re.sub(r"\s+", " ", base).strip()
        if base == "void" or canonical_scalar_ctype(base) is not None:
            return True
        # Recovered IGI-RE signatures use typed pointers to named structs and
        # typedefs; the bridge passes them as 32-bit guest pointer slots.
        if base in ("long", "unsigned long", "long long", "unsigned long long",
                    "size_t", "ssize_t", "intptr_t", "uintptr_t"):
            return False
        return bool(re.fullmatch(r"[A-Za-z_]\w*", base))
    return canonical_scalar_ctype(t) is not None or t in SAFE_PTR_TYPEDEFS


def is_safe_param_ctype(ctype: str) -> bool:
    """A parameter type the bridge can marshal from its guest stack slot.

    `float` and `double` are passed by value in their normal stack slots (4 and 8
    bytes, caller-cleaned); the trampoline moves the slot bits into the host float or
    double with a bit copy, so the C body sees the retail IEEE value without the host
    ABI having to agree on an FP register. Returns keep the stricter scalar-or-pointer
    rule: a float returned in st(0) is x87, not an integer register.
    """
    if is_safe_scalar_or_ptr_ctype(ctype, allow_void=False):
        return True
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype)
    t = re.sub(r"\s+", " ", t).strip()
    return t in ("float", "double")


def is_float_param_ctype(ctype: str) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype)
    t = re.sub(r"\s+", " ", t).strip()
    return t in ("float", "double")


def float_param_converted_to_int(params: list[tuple[str, str]], body: str) -> str | None:
    """A float/double parameter the body casts to an integer, or None.

    Retail passes the scalar in its stack slot and the caller's bits are what gets
    stored; a recovered body that reads `(uint32_t)(floatValue)` converts the IEEE
    value to an integer and loses the bits, so it is a misdecompilation rather than
    something the marshalling rule can honour.
    """
    for ptype, pname in params:
        if not pname or not is_float_param_ctype(ptype):
            continue
        cast = re.search(
            r"\(\s*(?:u?int(?:8|16|32|64)_t|int|unsigned|long|short|char)\s*\)\s*\(\s*"
            + re.escape(pname) + r"\s*\)",
            body,
        )
        if cast is not None:
            return pname
    return None


def canonical_abi_ctype(ctype: str) -> str:
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype)
    t = re.sub(r"\s+", " ", t).strip()
    if t == "void":
        return "void"
    if is_pointer_ctype(t):
        return "uintptr_t"
    if t in ("float", "double"):
        return t
    return canonical_scalar_ctype(t) or "uint32_t"


def build_caller_reads_eax_set(funcs: dict, an: Analyzer) -> set[int]:
    """Return the set of target addresses where at least one direct call site reads eax/ax/al/ah afterwards."""
    live_targets: set[int] = set()
    eax_regs = {"eax", "ax", "al", "ah"}
    for fn in funcs.values():
        addrs = sorted(fn.insns)
        for idx, a in enumerate(addrs):
            ins = fn.insns[a]
            if ins.mnem != "call" or not ins.ops or ins.ops[0].type != 2:
                continue
            target = ins.ops[0].imm & 0xFFFFFFFF
            # Scan up to 10 subsequent instructions in the same basic block
            for next_a in addrs[idx + 1 : idx + 11]:
                if next_a in fn.block_starts:
                    break
                nins = fn.insns[next_a]
                if nins.mnem == "call":
                    break
                if nins.mnem in ("ret", "retn"):
                    # Conservative: assume caller might forward eax unless caller itself is void
                    break
                try:
                    r_read, r_write = nins.raw.regs_access()
                except Exception:
                    live_targets.add(target)
                    break
                rnames = {an.md.reg_name(r) for r in r_read}
                wnames = {an.md.reg_name(r) for r in r_write}
                if nins.mnem in ("xor", "sub") and len(nins.ops) == 2 and nins.ops[0].type == 1 and nins.ops[1].type == 1 and nins.ops[0].reg == nins.ops[1].reg:
                    if an.md.reg_name(nins.ops[0].reg) in eax_regs:
                        break
                if rnames & eax_regs:
                    live_targets.add(target)
                    break
                if wnames & eax_regs:
                    break
                if nins.mnem.startswith("j"):
                    break
    return live_targets


def x86_zeros_eax_before_all_rets(fn) -> bool:
    """True if the last write to eax before every `ret` in its block stores zero."""
    from capstone import x86_const as X
    eax_regs = {X.X86_REG_EAX, X.X86_REG_AX, X.X86_REG_AL, X.X86_REG_AH}
    addrs = sorted(fn.insns)
    ret_indices = [i for i, a in enumerate(addrs) if fn.insns[a].mnem in ("ret", "retn")]
    if not ret_indices:
        return False
    for ri in ret_indices:
        zeroed = False
        for pi in range(ri - 1, max(-1, ri - 16), -1):
            a = addrs[pi]
            ins = fn.insns[a]
            t = ins.text
            zeroing = (
                (ins.mnem in ("xor", "sub") and t.endswith("eax, eax"))
                or (ins.mnem == "mov" and re.match(r"^mov\s+eax,\s*0(?:x0+)?$", t))
                or (ins.mnem == "and" and re.match(r"^and\s+eax,\s*0(?:x0+)?$", t))
            )
            if zeroing:
                zeroed = True
                break
            wrote_eax = False
            try:
                _reads, writes = ins.raw.regs_access()
                wrote_eax = any(w in eax_regs for w in writes)
            except Exception:
                wrote_eax = bool(re.match(r"^(?:mov|xor|sub|and|or|add|lea|pop|imul|mul|div|idiv|shl|shr|sar|rol|ror|neg|not|inc|dec|cdq|cwde|xchg)\b.*?\b(?:eax|ax|al|ah)\b", t))
            if wrote_eax:
                # A non-zero write replaces eax before ret.
                return False
            if a in fn.block_starts or ins.mnem == "call" or ins.mnem.startswith("j"):
                break
        if not zeroed:
            return False
    return True


def is_zero_expr(expr: str) -> bool:
    """True if a return expression is zero even through generated casts/helpers."""
    zeroes = ("", "0", "0x0", "0u", "0U", "false", "NULL")
    e = expr.strip()
    while e:
        if e in zeroes:
            return True
        if e.startswith("("):
            close = matching_paren(e, 0)
            if close == len(e) - 1:
                e = e[1:-1].strip()
                continue
            if close > 0 and is_type_cast(e[1:close]):
                rest = e[close + 1:].strip()
                if rest:
                    e = rest
                    continue
        m = re.match(r"(?:igi_ptr|igi_guest_ptr)\s*\(", e)
        if m:
            op = e.find("(", m.start())
            close = matching_paren(e, op)
            if close == len(e) - 1:
                e = e[op + 1:close].strip()
                continue
        return False
    return True


def body_only_returns_zero(body: str) -> bool:
    rets = re.findall(r"\breturn\b([^;]*);", body)
    if not rets:
        return True
    return all(is_zero_expr(r) for r in rets)


RET_MASK_HOLDS = "tools/ret_mask_holds.txt"
RET_MASK_SHRINK_STAGE = "unrecorded-ret-mask-shrink"

GATE_FAIL_EVIDENCE = "tools/gate_fail_differential_evidence.txt"


def load_gate_fail_evidence(root: Path) -> dict[int, dict]:
    """`gate=FAIL` rows whose retail differential substitutes for the label.

    The `gate` column of `symbols/symbols.tsv` is a build-time artifact of inputs that are
    not in this repository (docs/STRICT_VERIFY_GATE.md section 3a), so a FAIL row is
    UNPROVABLE in both directions -- it is not evidence the body is wrong and not evidence
    it is right. This register is where a lane records the in-repo evidence that replaces
    it: the retail instruction form and the differential test that compared the compiled
    C11 body against the retail bytes. A row clears the gate refusal for that address and
    nothing else; every other safety rule still applies.

    Shape, tab-separated, all five columns mandatory:

      <address> <Symbol> <retail form> <differential test> <verdict>

    `verdict` must be `DIFFERENTIAL_VERIFIED`: a gate label nobody can recompute is not
    being promoted to VERIFIED by this row, the differential is.
    """
    rows: dict[int, dict] = {}
    path = root / GATE_FAIL_EVIDENCE
    if not path.is_file():
        return rows
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        line = raw.split("#", 1)[0].rstrip()
        if not line.strip():
            continue
        where = f"{GATE_FAIL_EVIDENCE}:{number}"
        columns = line.split("\t")
        if len(columns) != 5:
            raise SystemExit(f"{where}: expected 5 tab-separated columns"
                             " (address, symbol, retail form, differential test, verdict),"
                             f" found {len(columns)}")
        address_text, symbol, retail_form, differential, verdict = (c.strip() for c in columns)
        try:
            address = int(address_text, 16)
        except ValueError:
            raise SystemExit(f"{where}: address {address_text!r} is not hexadecimal")
        if address in rows:
            raise SystemExit(f"{where}: 0x{address:08X} is registered twice")
        for column_name, value in (("symbol", symbol), ("retail_form", retail_form),
                                   ("differential", differential)):
            if not value:
                raise SystemExit(f"{where}: {column_name} is empty")
        if verdict != "DIFFERENTIAL_VERIFIED":
            raise SystemExit(f"{where}: verdict {verdict!r} is refused; a row that clears a"
                             " gate label nobody can recompute has to rest on the"
                             " differential, and says so as DIFFERENTIAL_VERIFIED")
        rows[address] = {"address": address, "symbol": symbol, "retail_form": retail_form,
                         "differential": differential, "verdict": verdict, "where": where}
    return rows


def gate_fail_evidence_problems(row: dict, function_name: str, gate_value: str) -> list[str]:
    """Reasons this row cannot speak for this function: the row is evidence about one body."""
    problems: list[str] = []
    if row["symbol"] != function_name:
        problems.append(f"row names symbol {row['symbol']!r} but the source defines "
                        f"{function_name!r}")
    if gate_value == "PASS":
        problems.append("row clears a gate value that is PASS; the row is stale")
    return problems


def gate_fail_evidence_stale(rows: dict[int, dict], used: set[int]) -> list[str]:
    """Rows the bridge never consulted: the function moved, and the row is a standing pass."""
    problems: list[str] = []
    for address, row in sorted(rows.items()):
        if address in used:
            continue
        problems.append(
            f"{row['where']}: 0x{address:08X} {row['symbol']} was not decided at gate-fail"
            " (no source file reached the safety stage for it); the row is stale")
    return problems


X87_ENTRY_POINT_REGISTER = "tools/x87_entry_point_natives.txt"
ENTRY_POINT_X87_STATUS = "ENTRY_POINT_BLOCKED"
X87_UNCOMPARED_COLUMNS = ("control_word", "status_word", "top", "precision", "rounding",
                          "exception_flags")


def _parse_x87_forms(text: str, where: str) -> set[tuple[str, int]]:
    """Parse ``mnemonic@0xADDRESS`` entries separated by semicolons."""
    forms: set[tuple[str, int]] = set()
    for entry in text.split(";"):
        entry = entry.strip()
        if not entry:
            continue
        mnemonic, _, address_text = entry.partition("@")
        mnemonic = mnemonic.strip()
        try:
            address = int(address_text.strip(), 16)
        except ValueError:
            raise SystemExit(f"{where}: x87 form {entry!r} is not `mnemonic@0xADDRESS`")
        if not mnemonic:
            raise SystemExit(f"{where}: x87 form {entry!r} names no instruction")
        forms.add((mnemonic, address))
    if not forms:
        raise SystemExit(f"{where}: x87_forms is empty; a row with no x87 instruction has "
                         "nothing to say about x87")
    return forms


def _parse_x87_uncompared(text: str, where: str) -> dict[str, str]:
    """Parse ``column=reason`` entries, one per x87 column, each reason non-empty.

    A column marked uncompared without a reason is a blank, not evidence, so the
    register refuses it here rather than carrying it into a record.
    """
    uncompared: dict[str, str] = {}
    for entry in text.split(";"):
        entry = entry.strip()
        if not entry:
            continue
        column, sep, reason = entry.partition("=")
        column = column.strip()
        reason = reason.strip()
        if not sep or not column:
            raise SystemExit(f"{where}: uncompared entry {entry!r} is not `column=reason`")
        if column not in X87_UNCOMPARED_COLUMNS:
            raise SystemExit(f"{where}: uncompared column {column!r} is not one of "
                             f"{', '.join(X87_UNCOMPARED_COLUMNS)}")
        if not reason:
            raise SystemExit(f"{where}: x87 column {column!r} is marked uncompared without a "
                             "reason; name what was not compared and why")
        if column in uncompared:
            raise SystemExit(f"{where}: x87 column {column!r} is listed twice")
        uncompared[column] = reason
    missing = [c for c in X87_UNCOMPARED_COLUMNS if c not in uncompared]
    if missing:
        raise SystemExit(f"{where}: x87 columns {', '.join(missing)} are not accounted for; "
                         "state each one either compared or uncompared with its reason")
    return uncompared


def load_x87_entry_point_register(root: Path) -> dict[int, dict]:
    """Read the entry-point x87 register: the narrow allowance the `abi` stage consults.

    The `abi` stage refuses `uses-x87` outright because the x87 model is per-instruction
    (`tools/x87_verified_functions.txt`). A process entry point can never join that
    ledger: it cannot be called in isolation, so no igi1-versus-oracle differential of
    its body exists. A row here says three different things instead -- which x87
    instructions the body executes, which x87 columns were therefore NOT compared (each
    with its reason), and what removes the row. It never promotes anything to VERIFIED.

    Every field is mandatory, and a malformed row stops the build: a register nobody
    can trust must not quietly activate a native.
    """
    rows: dict[int, dict] = {}
    path = root / X87_ENTRY_POINT_REGISTER
    if not path.is_file():
        return rows
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        line = raw.split("#", 1)[0].rstrip()
        if not line.strip():
            continue
        where = f"{X87_ENTRY_POINT_REGISTER}:{number}"
        columns = line.split("\t")
        if len(columns) != 9:
            raise SystemExit(f"{where}: expected 9 tab-separated columns"
                             " (address, symbol, source, status, x87_forms, stack_facts,"
                             f" unproven_callees, uncompared, unblock_condition), found {len(columns)}")
        (address_text, symbol, source, status, forms_text, stack_facts, unproven_callees,
         uncompared_text, unblock_condition) = (column.strip() for column in columns)
        try:
            address = int(address_text, 16)
        except ValueError:
            raise SystemExit(f"{where}: address {address_text!r} is not hexadecimal")
        if address in rows:
            raise SystemExit(f"{where}: 0x{address:08X} is registered twice")
        if status != ENTRY_POINT_X87_STATUS:
            raise SystemExit(f"{where}: status {status!r} is refused; an entry point is at most "
                             f"{ENTRY_POINT_X87_STATUS}, never VERIFIED, because no caller can "
                             "compare its body end to end")
        for column_name, value in (("symbol", symbol), ("source", source),
                                   ("stack_facts", stack_facts),
                                   ("unproven_callees", unproven_callees),
                                   ("unblock_condition", unblock_condition)):
            if not value:
                raise SystemExit(f"{where}: {column_name} is empty")
        rows[address] = {
            "address": address,
            "symbol": symbol,
            "source": source,
            "status": status,
            "x87_forms": _parse_x87_forms(forms_text, where),
            "stack_facts": stack_facts,
            "unproven_callees": unproven_callees,
            "uncompared": _parse_x87_uncompared(uncompared_text, where),
            "unblock_condition": unblock_condition,
            "where": where,
        }
    return rows


def x87_entry_point_row_problems(row: dict, function_name: str, source_relative: str,
                                 x87_instruction_forms: set[tuple[str, int]]) -> list[str]:
    """What stops this row from covering the function it claims, in the tree at hand.

    The row is evidence about one body, so the body has to be the one named: the symbol
    and source must match what the bridge parsed, and the listed x87 forms must be
    exactly the instructions the decoder finds -- a missing form is an unclaimed
    instruction, and an extra form is a claim about code that is not there.
    """
    problems: list[str] = []
    if row["symbol"] != function_name:
        problems.append(f"row names symbol {row['symbol']!r} but the source defines "
                        f"{function_name!r}")
    if row["source"] != source_relative:
        problems.append(f"row names source {row['source']!r} but the file is "
                        f"{source_relative!r}")
    missing = sorted(row["x87_forms"] - x87_instruction_forms)
    unclaimed = sorted(x87_instruction_forms - row["x87_forms"])
    if missing:
        problems.append("row lists x87 instructions the binary does not contain: "
                        + ", ".join(f"{m}@0x{a:08X}" for m, a in missing))
    if unclaimed:
        problems.append("body executes x87 instructions the row does not list: "
                        + ", ".join(f"{m}@0x{a:08X}" for m, a in unclaimed))
    return problems


def x87_entry_point_stale_rows(rows: dict[int, dict], reached: set[int],
                               stage_by_address: dict[int, tuple[str, str]]) -> list[str]:
    """Registered addresses the `abi` stage never had to decide, and why.

    A row only means anything while the bridge still refuses that function for x87. The
    moment the body stops using x87 -- or the function fails an earlier stage, or is no
    longer parsed -- the row has become a standing allowance for a reason that is no
    longer true, and the register must fail instead of leaving it in place.
    """
    problems: list[str] = []
    for address, row in sorted(rows.items()):
        if address in reached:
            continue
        stage_reason = stage_by_address.get(address)
        if stage_reason is None:
            problems.append(f"{row['where']}: 0x{address:08X} {row['symbol']} never reached the "
                            "abi stage (no source file parsed for it); the row is stale")
        else:
            problems.append(f"{row['where']}: 0x{address:08X} {row['symbol']} was decided at "
                            f"{stage_reason[0]}/{stage_reason[1]}, not at abi/uses-x87; the row "
                            "is stale and must go")
    return problems


def ret_mask_decision(ret_type: str, body: str, *, x86_zeros_eax: bool, held: bool,
                      caller_reads_eax: bool) -> tuple[str, str]:
    """What may happen to the return-value mask for this body.

    Returns ``(verdict, reason)`` where the verdict is one of:

    ``mask``    keep the full mask -- the signature is void, the body returns a real
                value, or retail zeroes eax on every return so there is nothing to hide;
    ``held``    zero the mask because ``tools/ret_mask_holds.txt`` says so, with the
                measurement that justified it;
    ``reject``  do not compile this body: it only returns zero, retail does not zero
                eax, and either a caller reads eax (a misdecompiled return) or nobody
                has recorded the decision to stop comparing it.

    The body is never allowed to shrink its own comparison: the third verdict is what
    stopped five AppContext setters from hiding a dropped return value.
    """
    if canonical_abi_ctype(ret_type) == "void":
        return "mask", "declared-void-signature"
    if not body_only_returns_zero(body) or x86_zeros_eax:
        return "mask", "body-returns-a-value"
    if caller_reads_eax:
        return "reject", "misdecompiled-ret-eax"
    if held:
        return "held", "recorded-ret-mask-hold"
    return "reject", RET_MASK_SHRINK_STAGE


def dispatch_return_esp(callee_pop_bytes: int) -> str:
    """The guest esp a dispatch thunk reports to its caller after a native body returns.

    A `ret imm16` callee removes its own arguments, so the caller's stack after the call is
    `esp + 4 + imm16`; a cdecl callee pops nothing and the caller cleans up, so it is
    `esp + 4`. Emitting the cdecl form for a stdcall native leaves its argument dwords on
    the guest stack -- the same wrong frame one message later, and it only shows up when the
    caller reads something through esp.
    """
    return f"esp + {4 + callee_pop_bytes}u"


def return_mask_for(ctype: str, fn_mask: str, is_inferred_void: bool = False) -> int:
    if is_inferred_void:
        return 0
    c = canonical_abi_ctype(ctype)
    if c == "void":
        return 0
    if c in ("_Bool", "uint8_t", "int8_t") or fn_mask == " & 0xFFu":
        return 0xFF
    if c in ("uint16_t", "int16_t") or fn_mask == " & 0xFFFFu":
        return 0xFFFF
    return 0xFFFFFFFF


def us_func_is_stack_abi(fn, an: Analyzer) -> tuple[bool, str]:
    """Check binary code for stack-only arguments (no incoming register input).

    Uses the CFG dataflow analysis in `tools/abi_analysis.py`; kept as a
    two-value wrapper for callers that only need the boolean and reason.
    """
    ok, reason, _ = abi_analysis.stack_abi_single(fn, an)
    return ok, reason


def us_func_is_cdecl_clean(fn, an: Analyzer) -> tuple[bool, str]:
    """Check binary code for a clean __cdecl, non-x87, non-stdcall ABI."""
    ok, reason, _ = abi_analysis.cdecl_clean_single(fn, an)
    return ok, reason


def detect_return_mask(fn) -> str:
    """Return '& 0xFFu' / '& 0xFFFFu' if x86 callee returns via al/ax only, else ''."""
    addrs = sorted(fn.insns)
    for i, a in enumerate(addrs):
        ins = fn.insns[a]
        if ins.mnem in ("ret", "retn"):
            # Inspect up to 4 preceding instructions for al/ax/eax write
            for prev_a in reversed(addrs[max(0, i - 4) : i]):
                t = fn.insns[prev_a].text
                if "eax" in t:
                    return ""
                if re.search(r"\b(?:al|ax)\b", t):
                    return " & 0xFFu" if re.search(r"\bal\b", t) else " & 0xFFFFu"
    return ""


def _ctype_is_pointer(ctype: str) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", " ", ctype).strip()
    if "*" in t or t in PTR_TYPES:
        return True
    return False


# Narrow C parameter types as (slot width, signedness). A callee that reads
# only the low byte/word of a pushed 32-bit argument is safe when its C
# signature declares exactly that narrow type: neither side consumes the upper
# slot bits the ABI classifier is protecting against.
_NARROW_PARAM_KINDS = {
    "char": (1, "signed"),          # the project compiles with -fsigned-char
    "signed char": (1, "signed"),
    "int8_t": (1, "signed"),
    "unsigned char": (1, "unsigned"),
    "uint8_t": (1, "unsigned"),
    "_Bool": (1, "unsigned"),
    "bool": (1, "unsigned"),
    "short": (2, "signed"),
    "short int": (2, "signed"),
    "int16_t": (2, "signed"),
    "unsigned short": (2, "unsigned"),
    "unsigned short int": (2, "unsigned"),
    "uint16_t": (2, "unsigned"),
}


def narrow_param_read_is_safe(params: list[tuple[str, str]], offset: int, size: int,
                              mnemonic: str) -> bool:
    """Whether a narrow read of a cdecl argument slot matches the C signature.

    `abi_analysis` flags every 1/2-byte read from an incoming stack slot because
    callers may leave garbage in the upper bits of the pushed 32-bit slot. When
    the recovered C parameter occupying that slot has the same narrow width,
    neither implementation consumes those bits, so the read is safe.
    """
    if offset < 4 or offset % 4 or size not in (1, 2):
        return False
    index = (offset - 4) // 4
    if index >= len(params):
        return False
    ptype = " ".join(
        params[index][0].replace("const", " ").replace("volatile", " ").split())
    if "*" in ptype:
        return False
    kind = _NARROW_PARAM_KINDS.get(ptype)
    if kind is None or kind[0] != size:
        return False
    if mnemonic == "movsx":
        return kind[1] == "signed"
    if mnemonic == "movzx":
        return kind[1] == "unsigned"
    return True


def _call_arg_spans(body: str, open_idx: int, close_idx: int) -> list[tuple[int, int]]:
    spans: list[tuple[int, int]] = []
    depth = 0
    start = open_idx + 1
    for k in range(open_idx + 1, close_idx + 1):
        c = body[k] if k < close_idx else ","
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        if c == "," and depth == 0:
            s, e = start, k
            while s < e and body[s].isspace():
                s += 1
            while e > s and body[e - 1].isspace():
                e -= 1
            if e > s:
                spans.append((s, e))
            start = k + 1
    return spans


def _body_pointer_vars(body: str, own_params) -> set[str]:
    names: set[str] = set()
    for ptype, pname in own_params or []:
        if _ctype_is_pointer(ptype):
            names.add(pname)
    for line in body.splitlines():
        s = line.strip()
        if not s.endswith(";") or "(" in s or "=" in s:
            continue
        m = re.match(r"^([A-Za-z_][\w\s\*]*?)\s*\b([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;$", s)
        if not m:
            continue
        if _ctype_is_pointer(m.group(1)) or m.group(3):
            names.add(m.group(2))
    return names


def _needs_pointer_wrap(expr: str, pointer_vars: set[str]) -> bool:
    a = expr.strip()
    if not a:
        return False
    if a in ("0", "0u", "0U", "0L", "0UL", "NULL"):
        return False
    if "igi_ptr" in a or "igi_guest_ptr" in a:
        return False
    if a.startswith(("&", '"', "'")):
        return False
    if re.fullmatch(r"\(\s*[A-Za-z_][\w\s]*\*\s*\)\s*(?:0|0x0|0[uUlL]*|NULL)", a):
        return False
    if re.fullmatch(r"[A-Za-z_]\w*", a) and a in pointer_vars:
        return False
    return True


def wrap_implicit_pointer_call_args(body: str, callee_sigs: dict, own_params) -> str:
    """Wrap scalar guest-address expressions passed to pointer parameters.

    Ghidra/BinaryNinja sometimes omits an explicit `(T *)` cast at call sites
    that take a pointer, leaving e.g. `Sound_HashName(section + 0x70)`.  The
    generated C would then pass a 32-bit guest address as a 64-bit host pointer
    and fault on dereference.  Wrap those arguments through igi_ptr() so direct
    active-to-active calls receive a host pointer and trampoline calls mirror or
    forward it correctly.
    """
    pointer_vars = _body_pointer_vars(body, own_params)
    call_pat = re.compile(r"(?<![A-Za-z0-9_])([A-Za-z_]\w*)\s*\(")
    while True:
        changed = False
        for m in call_pat.finditer(body):
            name = m.group(1)
            sig = callee_sigs.get(name)
            if not sig:
                continue
            _, _ret, params, _p = sig
            if not params:
                continue
            open_idx = body.find("(", m.start())
            close_idx = matching_paren(body, open_idx)
            if close_idx < 0:
                continue
            spans = _call_arg_spans(body, open_idx, close_idx)
            for idx, (st, en) in enumerate(spans):
                if idx >= len(params):
                    break
                ptype, _pn = params[idx]
                if not _ctype_is_pointer(ptype):
                    continue
                arg = body[st:en]
                if not _needs_pointer_wrap(arg, pointer_vars):
                    continue
                new = f"((void *)igi_ptr((uintptr_t)({arg})))"
                body = body[:st] + new + body[en:]
                changed = True
                break
            if changed:
                break
        if not changed:
            return body


def call_arg_is_pure(argument: str) -> bool:
    """True when an argument expression has no effect of its own.

    Only a pure argument can be dropped: retail pushes it for a callee that never
    reads it, so evaluating it in the C body would change nothing observable.
    """
    return not any(token in argument for token in ("(", ")", "=", "++", "--", "&"))


def callee_ignores_trailing_params(sig, supplied: int) -> bool:
    """True when the callee's body never reads parameters the caller omits.

    Retail callers reach a cdecl callee through a stack the callee addresses by
    offset; a callee whose own C body marks a trailing parameter unused
    (`(void)reserved;`) never reads it, so a caller that passes fewer arguments
    still matches. The generated call passes 0 for the omitted position.
    """
    params = sig[2]
    if supplied >= len(params):
        return False
    path = sig[3] if len(sig) > 3 else None
    if not path:
        return False
    try:
        text = Path(path).read_text()
    except OSError:
        return False
    body = text.split("\n{", 1)[-1]
    body = "\n".join(line for line in body.splitlines()
                     if "rt_native_method_enter(" not in line)
    for _ptype, pname in params[supplied:]:
        if not pname:
            return False
        rest = re.sub(r"\(\s*void\s*\)\s*" + re.escape(pname) + r"\s*;", "", body)
        if re.search(r"\b" + re.escape(pname) + r"\b", rest):
            return False
    return True


def drop_ignored_call_args(body: str, callee_sigs: dict,
                            allowed: bool = True) -> str:
    """Drop trailing arguments a callee with fewer declared parameters ignores.

    Retail callers push arguments that a cdecl callee never reads: `Game_GetWorld`
    takes none and its retail bytes touch no stack slot, yet its callers push one
    to three words and clean them themselves. A direct C call cannot pass more
    arguments than the declaration, so the pure trailing expressions are removed
    here; an argument with an effect is left alone and the call stays refused.
    """
    if not allowed:
        return body
    call_pat = re.compile(r"(?<![A-Za-z0-9_])([A-Za-z_]\w*)\s*\(")
    while True:
        changed = False
        for m in call_pat.finditer(body):
            sig = callee_sigs.get(m.group(1))
            if not sig:
                continue
            _, _, params, _p = sig
            open_idx = body.find("(", m.start())
            close_idx = matching_paren(body, open_idx)
            if close_idx < 0:
                continue
            spans = _call_arg_spans(body, open_idx, close_idx)
            if len(spans) < len(params):
                if not callee_ignores_trailing_params(sig, len(spans)):
                    continue
                missing = len(params) - len(spans)
                insert_at = spans[-1][1] if spans else open_idx + 1
                prefix = ", " if spans else ""
                body = (body[:insert_at] + prefix + ", ".join(["0"] * missing)
                        + body[insert_at:])
                changed = True
                break
            if len(spans) <= len(params):
                continue
            extra = [body[start:end] for start, end in spans[len(params):]]
            if not all(call_arg_is_pure(argument) for argument in extra):
                continue
            cut_from = spans[len(params)][0]
            if params:
                while cut_from > open_idx and body[cut_from] != ",":
                    cut_from -= 1
            body = body[:cut_from] + body[spans[-1][1]:]
            changed = True
            break
        if not changed:
            return body


def wrap_guest_pointer_casts(body: str, callee_sigs: dict | None = None, own_params=None,
                             drop_ignored: bool = False) -> str:
    """Wrap `(Type *)expr` casts through `igi_ptr((uintptr_t)(expr))` idempotently.

    After wrapping an outer cast, scanning continues inside its operand so
    nested casts (e.g. `*(T *)(*(U *)(p) + n)`) are wrapped as well.  When
    callee_sigs is given, also wrap implicit integer-to-pointer arguments at
    call sites (see wrap_implicit_pointer_call_args).
    """
    prefix = "igi_ptr((uintptr_t)("
    position = 0
    while True:
        open_idx = body.find("(", position)
        if open_idx < 0:
            break
        close_idx = matching_paren(body, open_idx)
        if close_idx < 0:
            break
        cast_inner = body[open_idx + 1 : close_idx]
        if "*" in cast_inner and is_type_cast(cast_inner) and "(*" not in cast_inner:
            cast_str = body[open_idx : close_idx + 1]
            # Skip a cast that is already followed by the igi_ptr wrapper.
            after = body[close_idx + 1 :].lstrip()
            if after.startswith("igi_ptr("):
                position = open_idx + 1
                continue
            # Skip cast inside function-pointer type or `sizeof(...)`
            op_start = close_idx + 1
            op_end = parse_unary_end(body, op_start)
            operand = body[op_start:op_end].strip()
            if (
                operand
                and operand not in ("0", "0x0", "0u", "0U", "0L", "NULL")
                and not operand.startswith(('"', "'", "&", "igi_ptr(", "((", "(void *)igi_ptr"))
                and not re.fullmatch(r"\(uintptr_t\)\(int64_t\)\(.*\)", operand)
            ):
                # Unwrap an explicit `(uintptr_t)` cast so the wrapper emits a
                # single guest-pointer conversion rather than a nested one.
                inner = operand
                m_up = re.fullmatch(r"\(\s*uintptr_t\s*\)\s*\(\s*int64_t\s*\)\s*(.+)", inner, re.S)
                if m_up:
                    inner = m_up.group(1).strip()
                else:
                    m_ptr = re.match(r"\(\s*uintptr_t\s*\)\s*(.+)$", inner, re.S)
                    if m_ptr:
                        inner = m_ptr.group(1).strip()
                replacement = f"({cast_str}{prefix}{inner})))"
                body = body[:open_idx] + replacement + body[op_end:]
                # Continue inside the wrapped operand to reach nested casts.
                position = open_idx + 1 + len(cast_str) + len(prefix)
                continue
        position = open_idx + 1
    if callee_sigs:
        body = drop_ignored_call_args(body, callee_sigs, drop_ignored)
        body = wrap_implicit_pointer_call_args(body, callee_sigs, own_params)
    return body


STORE_TARGET_POINTER_TO_POINTER = re.compile(
    r"^\*{1,2}\s*\(\s*\(\s*(?:const\s+)?[A-Za-z_]\w*\s*\*\s*\*\s*\)"
)
PLAIN_ASSIGNMENT = re.compile(r"(?<![=!<>+\-*/%&|^])=(?![=])")


_READ_THROUGH_POINTER_TO_POINTER = re.compile(
    r"\*\s*(?:\(\s*)*"
    r"\(\s*(?:(?:const|volatile|unsigned|signed|struct|union|enum)\s+)*"
    r"[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*\s*\*+\s*\*\s*\)"
    r"\s*(?:igi_ptr|guest_addr)\s*\("
)


def body_reads_through_pointer_to_pointer(body: str) -> str | None:
    """Return the expression when the body reads a guest slot through a `T **` cast.

    This is the read-side mirror of ``guest-store-width``. ``*(uint32_t **)igi_ptr(p)``
    takes the guest address in slot ``p`` and dereferences it as a *host* pointer: on a
    64-bit host it reads eight bytes where the guest slot is four, and it treats a guest
    value as a host address. It compiles, it usually returns something plausible, and the
    differential cannot see it -- both sides perform the same widened read, so the body
    stays wrong while the test stays green.

    Scope is deliberately narrow: the cast must be applied *directly* to ``igi_ptr(...)``
    or ``guest_addr(...)``. The broader form -- a pointer-to-pointer cast over an
    expression that merely mentions a guest slot -- also matches the retail vtable idiom
    ``(**(CodePointer **)((*(uint32_t *)igi_ptr(g)) + 0x18))()``, where reading a host
    function pointer out of a guest slot is this project's deliberate modelling choice and
    not the mistake. A redundant parenthesis between the dereference and the cast is
    tolerated, because that is the form the decompiler emits.
    """
    match = _READ_THROUGH_POINTER_TO_POINTER.search(body)
    return match.group(0)[:160] if match else None


def takes_function_pointer(body: str, known_names: set[str]) -> str | None:
    """Return a function name the body mentions bare, i.e. as a value rather than a call.

    Comments and string literals are stripped first: a body that *documents* a call used to
    be read as taking that function's address, and the native silently left the active set
    (a comment mentioning `TaskEvent_Free` was rejected at
    dependency-pruning/takes-func-ptr). A name followed by `(` is a direct call and passes;
    a bare name in code is a function pointer and is rejected.
    """
    code = re.sub(
        r"/\*.*?\*/|//[^\n]*|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'",
        " ", body, flags=re.S,
    )
    for match in re.finditer(r"\b([A-Za-z_]\w*)\b", code):
        token = match.group(1)
        if token not in known_names:
            continue
        if not code[match.end():].lstrip().startswith("("):
            return token
    return None


def body_stores_through_pointer_cast(body: str) -> str | None:
    """Return the statement when the body *stores* through a pointer-to-pointer cast.

    ``*((int32_t **)igi_ptr(x)) = node;`` assigns through a cast whose pointed-to
    type is itself a pointer, so the store is a host pointer wide (8 bytes) while
    the guest slot is 4: it overwrites the neighbouring word with the top half of
    the host address, which is run-dependent garbage. The retail code stores the
    32-bit guest address and leaves that word alone.

    The check deliberately looks only at statement *targets* -- a line that begins
    with the dereference-cast -- so a comparison (``if (*((int32_t **)igi_ptr(x)))
    != 0``) and a read into an integer (``v = **((int32_t **)igi_ptr(x))``) are not
    over-reached into: neither stores a host pointer. A 4-byte store through a
    single-pointer cast and a genuine 8-byte scalar store both pass.
    """
    for line in body.splitlines():
        stripped = line.strip()
        if not stripped.startswith("*"):
            continue
        if not STORE_TARGET_POINTER_TO_POINTER.match(stripped):
            continue
        if PLAIN_ASSIGNMENT.search(stripped):
            return stripped[:160]
    return None


_POINTER_CAST = re.compile(
    r"\(\s*(?:(?:const|volatile|unsigned|signed|struct|union|enum)\s+)*"
    r"[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*\s*\*+\s*\)"
)


def body_has_multi_level_deref(body: str) -> bool:
    """True when the body dereferences through two pointer levels.

    ``(T *)`` and ``(T **)`` spell a pointer as a *type* inside a cast; they are
    not dereferences. Those casts are removed first, so a guest 32-bit address
    passed as a pointer-to-pointer parameter -- the shape retail executes, e.g.
    ``TaskRef_Remove((Task **)(uintptr_t)(self->refs[index]))`` -- no longer looks
    like a host-width nested dereference, while a real ``**name`` or
    ``**(uint32_t **)x`` is still detected. A cast that is *stored through*
    (``*((int32_t **)igi_ptr(x)) = node``) is a store-width defect and is caught
    separately by ``body_stores_through_pointer_cast``.
    """
    return re.search(r"\*\s*\*", _POINTER_CAST.sub("()", body)) is not None


def body_has_indirect_call(body: str) -> bool:
    """True when `body` contains a call through an expression, like
    `(*fn)(args)` or `(*(CodePointer *)(expr))(args)`.

    The outer parentheses are balanced before checking for a following `(`,
    so an ordinary dereference cast such as `*(uint16_t *)(p + 4)` inside a
    call argument is not mistaken for an indirect call.
    """
    position = 0
    while True:
        open_idx = body.find("(", position)
        if open_idx < 0:
            return False
        close_idx = matching_paren(body, open_idx)
        if close_idx < 0:
            return False
        inner = body[open_idx + 1 : close_idx].lstrip()
        j = close_idx + 1
        while j < len(body) and body[j] in " \t\r\n":
            j += 1
        if inner.startswith("*") and j < len(body) and body[j] == "(":
            return True
        position = open_idx + 1


_GUEST_FUNCTION_CALL = re.compile(r"\bigi_guest_function\s*\(")
_GUEST_FUNCTION_REF = re.compile(r"\bigi_guest_function\s*\(\s*\"([^\"\\]*)\"\s*\)")


def guest_function_reference_problem(body: str, known_symbols: set[str] | None) -> str | None:
    """Return the offending expression when ``igi_guest_function`` is not a known symbol name.

    ``igi_guest_function("Name")`` is the guest code-pointer constructor: it returns the
    retail address of a recovered function, resolved from ``symbols/symbols.tsv`` at
    run time. The literal must name a recovered symbol, so a typo cannot silently store 0
    in a callback slot; anything other than a string literal is refused as well. A call
    through such an address goes through ``igi_call_guest``, never a C function pointer.
    """
    for match in _GUEST_FUNCTION_CALL.finditer(body):
        ref = _GUEST_FUNCTION_REF.match(body, match.start())
        if not ref:
            return body[match.start():match.start() + 80]
        name = ref.group(1)
        if known_symbols is not None and name not in known_symbols:
            return name
    return None


def param_used_as_pointer(body: str, pname: str) -> bool:
    """Heuristic: the decompiled body dereferences or indexes this parameter.

    Ghidra often types guest pointers as int32_t/uint32_t, so the declared type
    alone does not tell the differential tests which arguments are pointers.
    """
    n = re.escape(pname)
    patterns = (
        # *(TYPE *)(p + off) or (*(TYPE *)(p))[i] (before or after wrapping)
        r"\*\s*\([^()]*\*[^()]*\)\s*\(\s*" + n + r"\b",
        # igi_ptr((uintptr_t)((p + off))) (already-wrapped files)
        r"igi_ptr\(\s*\(uintptr_t\)\s*\(\s*\(?\s*" + n + r"\b",
        # p[i]
        r"\b" + n + r"\s*\[",
        # (TYPE *)(p + off) / (TYPE *)p
        r"\(\s*[A-Za-z_][\w\s]*\*\s*\)\s*\(?\s*" + n + r"\b",
    )
    return any(re.search(pat, body) for pat in patterns)


def parse_src_signature(path: Path):
    txt = path.read_text()
    inc = txt.find("#include ")
    if inc < 0:
        return None, "no #include line, so the declaration region cannot be located"
    code_lines = txt[inc:].splitlines()
    while code_lines and (not code_lines[0].strip() or code_lines[0].lstrip().startswith("#")):
        code_lines.pop(0)
    code = "\n".join(code_lines).strip()
    brace = code.find("\n{")
    if brace < 0:
        return None, "no declaration followed by a body brace"
    head = code[:brace].strip()
    # IGI-RE signature adapters place a local raw-implementation prototype
    # before the public typed definition.  Take the last top-level declaration
    # before the body so the wrapper is parsed as the function signature.
    decl_end = head.rfind(";")
    def_line = head[decl_end + 1:].strip() if decl_end >= 0 else head
    # A calling-convention marker is a property of the retail function, declared once in
    # `symbols/symbols.tsv`, so a generated body that repeats it must not make the file unparsed.
    # Tolerating and discarding the token here keeps the convention in one place and keeps the
    # declaration regex from meeting a keyword it does not describe.
    def_line = re.sub(r"^(?:__stdcall|__cdecl|WINAPI|APIENTRY|CALLBACK)\s+", "", def_line)
    body = code[brace + 1 :]
    m = re.match(r"^(?P<ret>.+?)\s+(?P<name>[A-Za-z_]\w*)\s*\((?P<params>.*)\)$", def_line)
    if not m:
        # The declaration is everything after the last ';' before the body, so prose above the
        # signature (a comment, an extern) lands in it and the file silently drops out of the
        # dispatch table. Say which declaration was read rather than leaving the file unnamed.
        return None, f"declaration line {def_line[:120]!r} is not a C function signature"
    ret_type = m.group("ret").strip()
    name = m.group("name")
    pstr = m.group("params").strip()
    params: list[tuple[str, str]] = []
    if pstr and pstr != "void":
        for item in pstr.split(","):
            item = item.strip()
            nm = re.search(r"([A-Za-z_]\w*)\s*$", item)
            if not nm:
                return None, f"parameter {item!r} declares no name"
            params.append((item[: nm.start()].strip(), nm.group(1)))
    return txt, inc, def_line, ret_type, name, params, body


def src_body_is_safe(row: dict, ret_type: str, params: list[tuple[str, str]], body: str,
                     evidence: dict | None = None, relaxed_verified: bool = False,
                     known_symbols: set[str] | None = None,
                     gate_cleared: bool = False) -> tuple[bool, str]:
    """Check the recovered C body for host/guest pointer and ABI hazards.

    `evidence` (when given) receives structured details about the primary
    rejection reason for the JSON report.
    """
    def fail(reason: str, detail: str | None = None, **extra) -> tuple[bool, str]:
        if evidence is not None:
            if detail is not None:
                evidence["detail"] = detail
            evidence.update(extra)
        return False, reason

    if row["gate"] != "PASS" and not gate_cleared:
        return fail("gate-fail", f"gate={row['gate']}")
    strong_verifications = ("callgraph", "registrar", "name-agrees")
    if row["verification"] not in strong_verifications and not relaxed_verified:
        return fail("weak-verification", f"verification={row['verification']}")
    if row["verification"] == "none":
        return fail("weak-verification", f"verification={row['verification']}")
    if len(params) > 6:
        return fail("too-many-params", f"params={len(params)}")
    if not is_safe_scalar_or_ptr_ctype(ret_type, allow_void=True):
        return fail("unsafe-ret-type", ret_type)
    for ptype, _ in params:
        if not is_safe_param_ctype(ptype):
            return fail("unsafe-param-type", ptype)
    converted_float = float_param_converted_to_int(params, body)
    if converted_float is not None:
        return fail("float-param-converted-to-int", converted_float)
    if "@" in row.get("signature", ""):
        return fail("custom-reg-sig", row.get("signature"))

    bad_tokens = (
        "inEax", "inEcx", "inEdx", "inEbx", "inEsi", "inEdi", "inEbp",
        "unaff", "extraOut", "concatExtended", "igi_subpiece", "igi_store_subpiece",
        "igi_extended_shift", "igi_assign_bytes", "igi_pointer_float", "igi_pointer_double",
        "CodePointer", "swi(", "ExceptionList", "long double",
    )
    for tok in bad_tokens:
        # `GuestCodePointer` is the accepted guest code-pointer type, distinct from the
        # decompiler's host `CodePointer`; every other token keeps its substring rule.
        if tok == "CodePointer":
            hit = re.search(r"(?<![A-Za-z0-9_])CodePointer(?![A-Za-z0-9_])", body)
        else:
            hit = tok in body
        if hit:
            return fail(f"uses-{tok}", f"token={tok}", token=tok)
    # The guest code-pointer model: `igi_guest_function("Name")` must name a recovered
    # symbol, and the retail address it returns is called through igi_call_guest.
    guest_ref_problem = guest_function_reference_problem(body, known_symbols)
    if guest_ref_problem:
        return fail("unknown-guest-function", guest_ref_problem, expression=guest_ref_problem)
    # Reject address-of-local-variable or local-array escaping to host stack
    # (guest_call_host mirrors 512B from a host pointer, which smashes smaller locals).
    param_names = {pn for _, pn in params}
    local_names: set[str] = set()
    for line in body.splitlines()[1:]:
        s = line.strip()
        if not s or s.startswith(("/*", "//")):
            continue
        if not s.endswith(";"):
            break
        if re.match(r"^(?:[A-Za-z_][\w\s\*]*?)\b[A-Za-z_]\w*\s*\[[^\]]*\]\s*;$", s):
            return fail("local-stack-array", s, expression=s[:120])
        dm = re.match(r"^(?:[A-Za-z_][\w\s\*]*?)\s+([A-Za-z_]\w*)\s*(?:=[^;]*)?;$", s)
        if dm:
            local_names.add(dm.group(1))
    host_addr = re.search(r"&(?:localVar_|stack|param\d+)", body)
    if host_addr:
        return fail("takes-host-stack-addr", host_addr.group(0), expression=host_addr.group(0))
    clean_body = re.sub(r"/\*.*?\*/|//[^\n]*|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'", " ", body, flags=re.S)
    stack_vars = param_names | local_names
    for am in re.finditer(r"&\s*([A-Za-z_]\w*)", clean_body):
        if am.group(1) in stack_vars:
            return fail("takes-host-stack-addr", am.group(0), expression=am.group(0))
    # Comments and string literals are not code: `clean_body` above has them removed, so a
    # body that only *documents* a float or double is not refused for using one. The token
    # scan read the raw body until 2026-12-24, and a comment naming the word was enough to
    # keep a body out of the dispatch table (reported by PROJ-17; the same class as the
    # takes-func-ptr comment scan).
    fd = re.search(r"\b(?:float|double)\b", clean_body)
    if fd:
        return fail("uses-float-double", fd.group(0), token=fd.group(0))
    # Guest pointers are 32-bit addresses stored in 32-bit slots.  A multi-level
    # pointer dereference would read/write host pointer width (64-bit) unless it
    # has an explicit guest-memory adapter; keep rejecting until that exists.
    store_through_pointer_cast = body_stores_through_pointer_cast(body)
    if store_through_pointer_cast:
        return fail(
            "guest-store-width", store_through_pointer_cast,
            expression=store_through_pointer_cast,
        )
    if body_has_multi_level_deref(body):
        return fail("multi-level-ptr", "nested pointer dereference")
    # After multi-level-ptr on purpose: a `**` body is already rejected more broadly, and
    # this rule exists for the single-dereference read that `_POINTER_CAST` stripping hides
    # from that check -- `*(uint32_t **)igi_ptr(p)` is not a `**` expression once the cast
    # is removed, which is exactly why it used to pass.
    read_through_pointer_cast = body_reads_through_pointer_to_pointer(body)
    if read_through_pointer_cast:
        return fail(
            "guest-read-width", read_through_pointer_cast,
            expression=read_through_pointer_cast,
        )
    # The explicit guest-pointer adapter uses uintptr_t safely; ignore those
    # casts (including multi-line formatting) when checking for raw host-width
    # types elsewhere in the body.
    stripped_body = re.sub(r"igi_ptr\s*\(\s*\(\s*uintptr_t\s*\)", "igi_ptr((", body)
    hw = re.search(r"\b(?:long|size_t|ssize_t|intptr_t|uintptr_t|UINT_PTR|ULONG_PTR|LONG_PTR|INT_PTR|DWORD_PTR)\b", stripped_body)
    if hw:
        return fail("host-width-type", hw.group(0), token=hw.group(0))
    # A raw indirect call is still refused.  The guest code-pointer model is
    # igi_guest_function() / igi_guest_code_pointer() + igi_call_guest()
    # (see docs/NATIVE_PIPELINE.md), never a C function-pointer expression.
    if body_has_indirect_call(body):
        return fail("indirect-call", "call through function-pointer expression")
    # Untyped &globalData_ indexing: globals.h has lost the original array element
    # type, so the byte stride may not match the retail code.  A function verified
    # against the US retail executable through the differential suite may use the
    # relocated guest-memory form directly.
    global_arith = re.search(r"&\(\s*globalData_[0-9a-fA-F_]+\s*\)|\(\s*&\s*globalData_[0-9a-fA-F_]+\s*\)\s*\[|&\s*globalData_[0-9a-fA-F_]+\s*\+", body)
    if global_arith or "(&globalData_" in body or re.search(r"&\s*globalData_[0-9a-fA-F_]+\s*\+", body):
        if not relaxed_verified:
            m = re.search(r"globalData_[0-9a-fA-F_]+", body)
            return fail("untyped-global-arith", "indexed or offset globalData expression",
                        symbol=m.group(0) if m else None)
    # Implicit integer-to-pointer local assignments: a guest address assigned to
    # a pointer local must pass through igi_ptr() to become a host pointer.
    ptr_locals = set()
    for line in body.splitlines()[1:]:
        s = line.strip()
        if not s or s.startswith(("/*", "//")):
            continue
        if not s.endswith(";"):
            break
        dm = re.match(r"^(?P<t>[A-Za-z_][\w\s\*]*?)\s*(?P<n>[A-Za-z_]\w*)\s*(?:\[[^\]]*\])?;$", s)
        if dm and is_pointer_ctype(dm.group("t")):
            ptr_locals.add(dm.group("n"))
    pointer_names = set(ptr_locals)
    for ptype, pn in params:
        if is_pointer_ctype(ptype) or param_used_as_pointer(body, pn):
            pointer_names.add(pn)
    for pname in sorted(ptr_locals):
        for am in re.finditer(rf"(?m)^\s+{re.escape(pname)}\s*=\s*([^;]+);", body):
            rhs = am.group(1).strip()
            if (rhs.startswith(("&", "\"", "igi_ptr(")) or rhs in ptr_locals
                    or re.fullmatch(r"\([^)]*\*[^)]*\)\s*igi_ptr\(.*", rhs, re.S)
                    or re.fullmatch(r"\([^)]*\*\s*\)\s*(?:0[xX]?0[uUlL]*|NULL)", rhs, re.S)
                    or rhs in ("0", "0x0", "NULL")):
                continue
            # Pointer copies/arithmetic were previously rejected.  Allow them
            # only for functions verified against the US retail executable.
            if relaxed_verified and (
                    rhs in pointer_names
                    or (re.fullmatch(r"\w+\s*(?:\+|-)\s*.+", rhs, re.S)
                        and re.match(r"\w+", rhs).group(0) in pointer_names)):
                continue
            return fail("implicit-int-to-ptr-assign", f"{pname} = {rhs}",
                        local=pname, expression=rhs[:120])
    return True, "ok"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("exe")
    ap.add_argument("gen_dir")
    args = ap.parse_args()

    root = Path(__file__).resolve().parent.parent
    gen_dir = Path(args.gen_dir)
    gen_dir.mkdir(parents=True, exist_ok=True)

    with (root / "symbols" / "symbols.tsv").open() as fh:
        sym_rows = list(csv.DictReader(fh, delimiter="\t"))
    sym_by_name = {r["name"]: r for r in sym_rows}
    sym_by_addr = {int(r["address"], 16): r for r in sym_rows}

    an = Analyzer(args.exe)
    # Every recovered function's entry is known from symbols/symbols.tsv; seeding
    # them keeps recursive descent from walking a tail jump into the next
    # function and swallowing its entry point.
    funcs, _ = an.run(entry_seeds=sym_by_addr.keys())
    funcs = {e: f for e, f in funcs.items() if not f.bad}
    abi_model = abi_analysis.AbiModel(funcs, an)

    caller_reads_eax = build_caller_reads_eax_set(funcs, an)
    inferred_void_addrs: set[int] = set()
    reserved = load_reserved_addresses()

    all_src_files = sorted((root / "src").glob("*/*.c"))
    parsed_by_name = {}
    parsed_by_path = {}
    addr_re = re.compile(r"decompiled function ([0-9A-F]{8})")

    parse_failures: dict[Path, str] = {}

    def best_effort_name(path: Path) -> str:
        """The name a file claims for itself, even when it cannot be parsed.

        A rejected record that names no function is invisible to every report keyed by function, which
        is how a file can leave the dispatch table silently. The header comment names the function, and
        the file stem is the fallback, so the record always names something a reader can search for.
        """
        header = path.read_text(errors="replace")[:2000]
        match = re.search(r"^\s*Name\s*:\s*([A-Za-z_]\w*)", header, re.M)
        return match.group(1) if match else path.stem

    for p in all_src_files:
        txt = p.read_text()
        am = addr_re.search(txt)
        if not am:
            parse_failures[p] = "no 'decompiled function <address>' marker in the file header"
            continue
        addr = int(am.group(1), 16)
        parsed = parse_src_signature(p)
        if isinstance(parsed, tuple) and parsed and parsed[0] is None:
            parse_failures[p] = str(parsed[1])
            continue
        if not parsed:
            parse_failures[p] = "the signature could not be read"
            continue
        _, _, def_line, ret_type, name, params, body = parsed
        # Generated entry hooks are not part of the recovered body.  Strip an
        # existing hook before safety/call analysis so regeneration is idempotent.
        body = re.sub(r"\A\{\n  rt_native_method_enter\([^\n]*\);\n", "{\n", body, count=1)
        parsed_by_path[p] = (addr, ret_type, name, params, body, txt)
        parsed_by_name[name] = (addr, ret_type, params, p)

    active_files: list[Path] = []
    rewritten_originals: dict[Path, str] = {}
    catalog_files: list[Path] = []
    catalog_added: set[Path] = set()
    active_entries: list[tuple[int, str, str, list[tuple[str, str]]]] = []
    # How many guest bytes each accepted native pops on return: only a signature that
    # declares stdcall pops its own arguments, and the arity check above has already
    # made the immediate agree with the declared parameter count.
    stdcall_pop_bytes: dict[str, int] = {}
    reject_reasons: dict[str, int] = {}
    records: dict[Path, dict] = {}

    def get_record(p: Path) -> dict:
        rec = records.get(p)
        if rec is None:
            rec = {
                "source_file": str(p.relative_to(root)),
                "address": None,
                "function": None,
                "stage": None,
                "primary_reason": None,
                "addressable": None,
                "evidence": {},
                "all_reasons": [],
            }
            records[p] = rec
        return rec

    for p in all_src_files:
        get_record(p)

    ADDRESSABLE_STAGES = {"binary-analysis", "abi", "safety", "evidence"}
    NON_ADDRESSABLE_REASONS = {"crt-or-reserved", "missing-symbol", "difftest-excluded", "unparsed-source"}

    def reject(p: Path, stage: str, reason: str, evidence: dict | None = None,
               *, addressable: bool | None = None) -> None:
        rec = get_record(p)
        ev = evidence or {}
        if addressable is None:
            addressable = reason not in NON_ADDRESSABLE_REASONS and stage in ADDRESSABLE_STAGES | {"dependency-pruning"}
        if rec["primary_reason"] is None:
            rec["stage"] = stage
            rec["primary_reason"] = reason
            rec["addressable"] = bool(addressable)
            rec["evidence"] = ev
        rec["all_reasons"].append({
            "stage": stage,
            "reason": reason,
            "evidence": ev,
        })
        reject_reasons[reason] = reject_reasons.get(reason, 0) + 1
        if p not in catalog_added:
            catalog_added.add(p)
            catalog_files.append(p)

    exclusions: set[int] = set()
    excl_path = root / "tools" / "difftest_exclusions.txt"
    if excl_path.is_file():
        for line in excl_path.read_text().splitlines():
            line = line.split("#", 1)[0].strip()
            if line:
                exclusions.add(int(line, 16))

    parsed_count = len(parsed_by_path)
    verified_addr_count = 0

    relaxed_verified: set[int] = set()
    for verified_path in (root / "tools" / "us_verified_catalog.txt",
                          root / "tools" / "us_verified_native_batch.txt"):
        if verified_path.is_file():
            for raw in verified_path.read_text().splitlines():
                raw = raw.split("#", 1)[0].strip().split()
                if raw:
                    try:
                        relaxed_verified.add(int(raw[0], 16))
                    except ValueError:
                        pass

    # Natives held out of activation until an independent evidence record exists.
    # Holding is a policy decision, recorded as a rejection like any other, so a
    # wave of activation can be one function and still be measured.
    activation_holds: dict[str, str] = {}
    holds_path = root / "tools" / "activation_holds.txt"
    if holds_path.is_file():
        for raw in holds_path.read_text().splitlines():
            line = raw.split("#", 1)[0].strip()
            if not line:
                continue
            parts = line.split(None, 1)
            activation_holds[parts[0]] = parts[1] if len(parts) > 1 else "held without a stated reason"

    # Natives held out of the return-value comparison, each with the measurement that
    # justified the decision. A body may not add itself here: it can only be listed.
    ret_mask_holds: set[str] = set()
    ret_mask_holds_path = root / RET_MASK_HOLDS
    if ret_mask_holds_path.is_file():
        for raw in ret_mask_holds_path.read_text().splitlines():
            line = raw.split("#", 1)[0].strip()
            if not line:
                continue
            ret_mask_holds.add(line.split()[0])

    # Functions whose x87 use has been verified against the US retail code.
    # The ledger is the evidence: every entry has a differential test in
    # tests/test_x87_native_batch.py, and the x87 support matrix
    # (docs/X87_SUPPORT.md) must translate every instruction in the function.
    x87_verified: set[int] = set()
    x87_path = root / "tools" / "x87_verified_functions.txt"
    if x87_path.is_file():
        for raw in x87_path.read_text().splitlines():
            raw = raw.split("#", 1)[0].strip().split()
            if raw:
                try:
                    x87_verified.add(int(raw[0], 16))
                except ValueError:
                    pass

    # Functions whose narrow argument reads have been verified against the US
    # retail code and whose C signature declares the matching narrow type.
    narrow_verified: set[int] = set()
    narrow_path = root / "tools" / "narrow_param_verified.txt"
    if narrow_path.is_file():
        for raw in narrow_path.read_text().splitlines():
            raw = raw.split("#", 1)[0].strip().split()
            if raw:
                try:
                    narrow_verified.add(int(raw[0], 16))
                except ValueError:
                    pass

    # Callers allowed to drop the pure trailing arguments a shorter callee ignores.
    # Keyed by the caller's retail address: the differential test for that caller is
    # the evidence the register cites.
    call_arity_drop_verified: set[int] = set()
    drop_path = root / "tools" / "call_arity_drop_verified.txt"
    if drop_path.is_file():
        for raw in drop_path.read_text().splitlines():
            raw = raw.split("#", 1)[0].strip().split()
            if raw:
                try:
                    call_arity_drop_verified.add(int(raw[0], 16))
                except ValueError:
                    pass

    # Entry points whose x87 use is proven per instruction but can never join the
    # differential ledger above, because no caller can compare their body end to end.
    # The register bridges the x87 reason and nothing else: a function failing any other
    # ABI rule still fails on that rule below.
    x87_entry_points = load_x87_entry_point_register(root)
    x87_entry_point_reached: set[int] = set()
    gate_fail_evidence = load_gate_fail_evidence(root)
    gate_fail_evidence_used: set[int] = set()

    for p in all_src_files:
        info = parsed_by_path.get(p)
        if not info:
            detail = parse_failures.get(p, "no decompiled address or C signature")
            name = best_effort_name(p)
            reject(p, "parse", "unparsed-source", {"detail": detail, "name": name})
            # Name the record: without a `function`, a rejected file is invisible to every report
            # keyed by function, and the native leaves the dispatch table saying nothing.
            records[p]["function"] = name
            continue
        addr, ret_type, name, params, body, txt = info
        rec = get_record(p)
        rec["address"] = f"0x{addr:08X}"
        rec["function"] = name
        if addr in funcs:
            verified_addr_count += 1
        if addr in exclusions:
            reject(p, "excluded", "difftest-excluded", {"address": f"0x{addr:08X}"})
            continue
        row = sym_by_addr.get(addr)
        if not row:
            reject(p, "symbol-resolution", "missing-symbol", {"address": f"0x{addr:08X}"})
            continue
        if addr not in funcs:
            reject(p, "binary-analysis", "binary-analysis-failed", {"address": f"0x{addr:08X}"})
            continue
        if addr in reserved or (0x004A5000 <= addr < 0x004AF7B0):
            reject(p, "reserved", "crt-or-reserved", {"address": f"0x{addr:08X}"})
            continue
        if name in activation_holds:
            reject(p, "policy", "activation-hold",
                   {"detail": activation_holds[name], "reason": "held until an independent evidence record exists"})
            continue
        stack_pseudo = set(re.findall(r"\bstack[A-Z][A-Za-z0-9]*_[0-9a-f]+\b", body))
        if stack_pseudo:
            # A stack-frame pseudo-array that the source generator backed with
            # guest scratch memory is a pointer to its first element, so the
            # address-taking forms the old rule refused are sound unless the
            # body still reads it through a recovered field offset. Everything
            # else keeps the frame-layout rule below.
            backed_pseudo = set(re.findall(
                r"^[ \t]*(?:uint8_t|uint32_t)\s*\*\s*(stackBytes_[0-9a-f]+)\s*=\s*"
                r"(?:\((?:uint8_t|uint32_t)\s*\*\)\s*)?igi_guest_ptr\(\s*scratch_alloc\(\s*"
                r"[0-9]+u?\s*,\s*4u?\s*\)\s*\)\s*;",
                body, re.M))
            refused_pseudo = []
            for pseudo in sorted(stack_pseudo):
                pseudo_re = r"\b" + re.escape(pseudo) + r"\b"
                if pseudo in backed_pseudo:
                    if not stack_frame_pseudo_use_is_safe(body, pseudo):
                        refused_pseudo.append(pseudo)
                    continue
                if (
                    re.search(r"&\s*" + pseudo_re, body)
                    or re.search(pseudo_re + r"\s*\[", body)
                    # Used as a base address for a dereference (the real frame layout is lost).
                    or re.search(r"\*\s*\(\s*[^)]*\*\s*\)\s*\(?\s*" + pseudo_re, body)
                    or re.search(r"\(\s*[A-Za-z_][\w\s]*\*\s*\)\s*" + pseudo_re, body)
                ):
                    refused_pseudo.append(pseudo)
            if refused_pseudo:
                # Ghidra stack-frame pseudo-objects: the real frame layout (a struct
                # passed to retail code) is lost, so the C cannot run natively.
                reject(p, "safety", "stack-frame-pseudo-locals",
                       {"pseudo_locals": refused_pseudo[:8]})
                continue
        _lv = set(re.findall(r"\blocalVar_[0-9a-f]+\b", body))
        _lv_arr = set(re.findall(r"\b(localVar_[0-9a-f]+)\s*\[", body))
        if _lv_arr and (_lv - _lv_arr):
            # A stack array next to scalar locals is usually one struct built on
            # the retail stack; host locals are not laid out like that.
            reject(p, "safety", "stack-struct-locals",
                   {"arrays": sorted(_lv_arr)[:8], "scalar_locals": sorted(_lv - _lv_arr)[:8]})
            continue
        ok_bin, r_bin, ev_bin = abi_model.cdecl_clean(addr)
        if not ok_bin and r_bin == "narrow-stack-param" and addr in narrow_verified:
            # Every narrow argument read must match the C signature, not just
            # the first one reported as the primary reason.
            reads = abi_model.narrow_reads(addr)
            if reads and all(
                    narrow_param_read_is_safe(
                        params, int(e.get("offset", 0)), int(e.get("size", 0)),
                        str(e.get("mnemonic", "")))
                    for e in reads):
                # The C parameters are as narrow as the machine-code reads, so
                # neither side can observe the upper bits of the argument slots.
                ok_bin, r_bin = True, "ok"
        # A declared stdcall function returns with `ret imm16`, which the cdecl
        # classifier refuses. The immediate is the argument byte count, so it validates
        # the declaration against the bytes: `imm == 4 * params` accepts, anything else
        # is refused here with both numbers. A function without the marker is untouched.
        if not ok_bin and r_bin == "stdcall-ret-imm":
            signature = str(row.get("signature", ""))
            if abi_conventions.convention_for(signature) == abi_conventions.STDCALL:
                import_ = (ev_bin or {}).get("imm")
                try:
                    params_declared = abi_conventions.declared_params(signature)
                except ValueError:
                    params_declared = -1
                problems = abi_conventions.validate_stdcall(import_, params_declared)
                if problems:
                    reject(p, "abi", "stdcall-arity-mismatch",
                           {"detail": "; ".join(problems), "imm": import_,
                            "declared_params": params_declared, "signature": signature})
                    continue
                ok_bin, r_bin = True, "ok"
        if not ok_bin and r_bin == "uses-x87" and addr in x87_entry_points:
            x87_entry_point_reached.add(addr)
            plan, _res = abi_analysis.analyze_single(funcs[addr], an)
            # The x87 register answers the x87 refusal and nothing else: a signature that
            # declares stdcall still has to agree with the binary's own `ret imm16`, or an
            # allowance for one reason would silently excuse an arity the marker claims.
            # This is checked here as well as above because the classifier reports a single
            # reason, so a body with both an x87 instruction and a `ret imm16` never reaches
            # the stdcall branch above.
            signature = str((row or {}).get("signature") or "")
            if abi_conventions.convention_for(signature) == abi_conventions.STDCALL:
                try:
                    declared_params = abi_conventions.declared_params(signature)
                except ValueError:
                    declared_params = -1
                arity_problems = abi_conventions.validate_stdcall(plan.ret_imm, declared_params)
                if arity_problems:
                    reject(p, "abi", "stdcall-arity-mismatch",
                           {"detail": "; ".join(arity_problems), "imm": plan.ret_imm,
                            "declared_params": declared_params, "signature": signature,
                            "register": X87_ENTRY_POINT_REGISTER})
                    continue
            instruction_forms = {(event["mnemonic"].split()[-1], event["address"])
                                 for event in plan.x87_events}
            row_problems = x87_entry_point_row_problems(
                x87_entry_points[addr], name, str(p.relative_to(root)), instruction_forms)
            if row_problems:
                reject(p, "abi", "entry-point-x87-register-invalid",
                       {"detail": "; ".join(row_problems),
                        "register": X87_ENTRY_POINT_REGISTER})
                continue
            ok_bin, r_bin = True, "ok"
        if not ok_bin and not (r_bin == "uses-x87" and addr in x87_verified):
            reject(p, "abi", r_bin, ev_bin)
            continue
        ev_src: dict = {}
        safe_body = wrap_guest_pointer_casts(body)
        gate_cleared = False
        if addr in gate_fail_evidence and row["gate"] != "PASS":
            gate_fail_evidence_used.add(addr)
            row_problems = gate_fail_evidence_problems(gate_fail_evidence[addr], name, row["gate"])
            if row_problems:
                reject(p, "safety", "gate-fail-evidence-invalid",
                       {"detail": "; ".join(row_problems), "register": GATE_FAIL_EVIDENCE})
                continue
            gate_cleared = True
        ok_src, r_src = src_body_is_safe(row, ret_type, params, safe_body, ev_src,
                                         relaxed_verified=(addr in relaxed_verified),
                                         known_symbols=set(sym_by_name) | set(parsed_by_name),
                                         gate_cleared=gate_cleared)
        if not ok_src:
            reject(p, "safety", r_src, ev_src)
            continue

        verdict, why = ret_mask_decision(
            ret_type, body,
            x86_zeros_eax=x86_zeros_eax_before_all_rets(funcs[addr]),
            held=name in ret_mask_holds,
            caller_reads_eax=addr in caller_reads_eax,
        )
        if verdict == "reject":
            reject(p, "evidence", why,
                   {"detail": "body only returns zero but retail eax is not zeroed before all "
                              "returns; a body may not shrink its own comparison -- return what "
                              f"retail returns, or record the decision in {RET_MASK_HOLDS}",
                    "caller_reads_eax": addr in caller_reads_eax,
                    "held": name in ret_mask_holds})
            continue
        if verdict == "held":
            inferred_void_addrs.add(addr)

        # Wrap integer-to-pointer casts with igi_ptr((uintptr_t)(...)) in active src files
        inc_pos = txt.find("#include ")
        head_inc, rest = txt[:inc_pos], txt[inc_pos:]
        inc_line, _, func_code = rest.partition("\n")
        sig_part, sep, body_part = func_code.partition("\n{")
        wrapped_body = wrap_guest_pointer_casts(
            "{" + body_part, parsed_by_name, params,
            drop_ignored=addr in call_arity_drop_verified)
        new_txt = head_inc + inc_line + "\n" + sig_part + "\n" + wrapped_body
        if new_txt != txt:
            # Remember the committed text: a file can still be rejected by a
            # later stage (unsafe-callee-abi, dependency pruning), and a rejected
            # file must be left exactly as it was - otherwise the working tree
            # carries a rewrite for a native that is not active, which reads as
            # drift and buries the real change.
            rewritten_originals[p] = txt
            p.write_text(new_txt)

        if abi_conventions.convention_for(str((row or {}).get("signature") or "")) == abi_conventions.STDCALL:
            stdcall_pop_bytes[name] = 4 * len(params)
        active_files.append(p)
        active_entries.append((addr, name, ret_type, params))

    if x87_entry_points:
        decided_at: dict[int, tuple[str, str]] = {}
        for record in records.values():
            address_text = str(record.get("address") or "")
            if not address_text:
                continue
            try:
                record_address = int(address_text, 16)
            except ValueError:
                continue
            if record.get("primary_reason"):
                decided_at[record_address] = (str(record.get("stage")),
                                              str(record["primary_reason"]))
        stale = x87_entry_point_stale_rows(x87_entry_points, x87_entry_point_reached, decided_at)
        if stale:
            raise SystemExit(f"{X87_ENTRY_POINT_REGISTER}: the register no longer describes this "
                             "tree; remove the row or restore the evidence it states:\n  "
                             + "\n  ".join(stale))

    if gate_fail_evidence:
        gate_fail_stale = gate_fail_evidence_stale(gate_fail_evidence, gate_fail_evidence_used)
        if gate_fail_stale:
            raise SystemExit(f"{GATE_FAIL_EVIDENCE}: the register no longer describes this "
                             "tree; remove the row or restore the evidence it states:\n  "
                             + "\n  ".join(gate_fail_stale))

    initial_eligible_count = len(active_entries)

    # Also ensure every non-active callee referenced by an active function is trampoline-safe
    # (stack-arg ABI, non-float return, and matching call-site arity), and reject any
    # active function that takes the address of another function (function pointer / vtable).
    call_re = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
    tok_re = re.compile(r"\b([A-Za-z_]\w*)\b")
    from generate_sources import split_top_level
    callee_unsafe: dict[str, str] = {}
    for name, (c_addr, c_ret, c_params, _) in parsed_by_name.items():
        if c_addr not in funcs:
            callee_unsafe[name] = "no-binary-function"
            continue
        if not is_safe_scalar_or_ptr_ctype(c_ret, allow_void=True):
            callee_unsafe[name] = f"unsafe-ret-type:{c_ret}"
            continue
        if any(not is_safe_scalar_or_ptr_ctype(pt, allow_void=False) for pt, _ in c_params):
            callee_unsafe[name] = "unsafe-param-type"
            continue
        ok_stack, r_stack, _ = abi_model.stack_abi(c_addr)
        if not ok_stack:
            callee_unsafe[name] = f"non-stack-abi:{r_stack}"
            continue

    # A tail-call-exit row is evidence about one body: the symbol must be the
    # function at that address, and a row no body consults is stale.
    for tail_address, tail_row in sorted(abi_model.tail_call_exit_register.items()):
        named = sym_by_addr.get(tail_address)
        if named is None or named["name"] != tail_row["symbol"]:
            raise SystemExit(
                f"{tail_row['where']}: the row names symbol {tail_row['symbol']!r} but"
                f" symbols/symbols.tsv has {(named or {}).get('name')!r} at 0x{tail_address:08X}"
            )
    stale_tail_rows = sorted(set(abi_model.tail_call_exit_register) - abi_model.tail_call_exit_used)
    if stale_tail_rows:
        raise SystemExit(
            abi_analysis.TAIL_CALL_EXIT_REGISTER + ": the register no longer describes this tree:"
            " no body was decided at a tail-call exit for "
            + ", ".join(f"0x{a:08X}" for a in stale_tail_rows)
        )
    def body_takes_func_ptr(body: str) -> str | None:
        return takes_function_pointer(body, set(parsed_by_name) | set(sym_by_name))

    # Filter out active functions that take function pointers first
    kept_fp_files = []
    kept_fp_entries = []
    for p, entry in zip(active_files, active_entries):
        _, _, _, _, body, _ = parsed_by_path[p]
        tok = body_takes_func_ptr(body)
        if tok is not None:
            reject(p, "dependency-pruning", "takes-func-ptr", {"token": tok})
        else:
            kept_fp_files.append(p)
            kept_fp_entries.append(entry)
    active_files, active_entries = kept_fp_files, kept_fp_entries

    def calls_are_trampoline_safe(body: str, active_set: set[str],
                                  caller_addr: int = 0) -> tuple[bool, dict]:
        for m in call_re.finditer(body):
            callee = m.group(1)
            if callee in active_set:
                if callee in parsed_by_name:
                    # Direct active-to-active C calls use the same host-pointer
                    # convention as generated entry wrappers: pointer parameters
                    # arrive as g_mem host pointers and are converted back with
                    # igi_guest_addr/igi_ptr inside the callee, and pointer
                    # returns keep the guest address in their low 32 bits
                    # (g_mem is 4 GiB aligned). Only arity must match.
                    _, c_ret, c_params, _ = parsed_by_name[callee]
                    close = matching_paren(body, m.end() - 1)
                    if close > 0:
                        args_str = body[m.end() : close].strip()
                        call_args = split_top_level(args_str) if args_str else []
                        nargs = len(call_args)
                        if (caller_addr in call_arity_drop_verified and nargs > len(c_params)
                                and all(call_arg_is_pure(a) for a in call_args[len(c_params):])):
                            continue
                        if (caller_addr in call_arity_drop_verified and nargs < len(c_params)
                                and callee_ignores_trailing_params(parsed_by_name[callee], nargs)):
                            continue
                        if nargs != len(c_params):
                            return False, {
                                "subreason": "call-arity-mismatch",
                                "callee": callee,
                                "call_args": nargs,
                                "declared_params": len(c_params),
                            }
                continue
            if callee in callee_unsafe:
                return False, {
                    "subreason": "unsafe-non-active-callee",
                    "callee": callee,
                    "callee_reason": callee_unsafe[callee],
                }
            if callee in parsed_by_name:
                _, _, c_params, _ = parsed_by_name[callee]
                close = matching_paren(body, m.end() - 1)
                if close > 0:
                    args_str = body[m.end() : close].strip()
                    call_args = split_top_level(args_str) if args_str else []
                    nargs = len(call_args)
                    if (caller_addr in call_arity_drop_verified and nargs > len(c_params)
                            and all(call_arg_is_pure(a) for a in call_args[len(c_params):])):
                        continue
                    if (caller_addr in call_arity_drop_verified and nargs < len(c_params)
                            and callee_ignores_trailing_params(parsed_by_name[callee], nargs)):
                        continue
                    if nargs != len(c_params):
                        return False, {
                            "subreason": "call-arity-mismatch",
                            "callee": callee,
                            "call_args": nargs,
                            "declared_params": len(c_params),
                        }
        return True, {}

    # Iteratively prune active_entries if any calls an unsafe non-active callee
    changed = True
    while changed:
        changed = False
        active_set = {name for _, name, _, _ in active_entries}
        kept_files = []
        kept_entries = []
        for p, entry in zip(active_files, active_entries):
            _, _, _, _, body, _ = parsed_by_path[p]
            ok_call, ev_call = calls_are_trampoline_safe(body, active_set, entry[0])
            if ok_call:
                kept_files.append(p)
                kept_entries.append(entry)
            else:
                callee_name = ev_call.get("callee") if isinstance(ev_call, dict) else None
                if callee_name and callee_name in parsed_by_name:
                    caddr = parsed_by_name[callee_name][0]
                    sites = [
                        site for site in abi_model.call_site_evidence(entry[0]).values()
                        if site.get("target") == f"0x{caddr:08X}"
                    ]
                    if sites:
                        ev_call["call_sites"] = sites[:4]
                reject(p, "dependency-pruning", "unsafe-callee-abi", ev_call)
                changed = True
        for kept_path in {path for path in kept_files}:
            rewritten_originals.pop(kept_path, None)
        for restored_path, original in list(rewritten_originals.items()):
            restored_path.write_text(original)
            rewritten_originals.pop(restored_path)
        active_files, active_entries = kept_files, kept_entries

    # Instrument every active recovered C11 function at entry so direct
    # native-to-native calls are logged as well as dispatcher-mediated calls.
    # Keep the generated call first in the body; do not duplicate it on reruns.
    for p, (addr, name, _ret_type, params) in zip(active_files, active_entries):
        txt = p.read_text()
        entry_args = []
        for param_type, param_name in params:
            clean_type = re.sub(r"\b(?:const|volatile)\b", " ", param_type)
            clean_type = re.sub(r"\s+", " ", clean_type).strip()
            if is_pointer_ctype(param_type) or "*" in param_type:
                entry_args.append(f"(uint64_t)(uint32_t)igi_guest_addr((const void *)({param_name}))")
            elif "64" in clean_type:
                entry_args.append(f"(uint64_t)({param_name})")
            else:
                entry_args.append(f"(uint64_t)(uint32_t)({param_name})")
        if entry_args:
            entry_line = (f'  rt_native_method_enter(0x{addr:08X}u, "{name}", '
                          f'{len(entry_args)}u, {", ".join(entry_args)});\n')
        else:
            entry_line = f'  rt_native_method_enter(0x{addr:08X}u, "{name}", 0u);\n'
        pattern = re.compile(r"(\n\{\n)(?:  rt_native_method_enter\([^\n]*\);\n)?")
        new_txt, count = pattern.subn(lambda m: m.group(1) + entry_line, txt, count=1)
        if count != 1:
            raise RuntimeError(f"cannot insert native-method entry hook in {p}")
        if new_txt != txt:
            p.write_text(new_txt)

    # Find all non-active internal src/ callees referenced by active_files so we can
    # emit C trampolines (`guest_call`) in src_dispatch.c.
    active_names = {name for _, name, _, _ in active_entries}
    needed_trampolines: dict[str, tuple[int, str, list[tuple[str, str]]]] = {}

    for p in active_files:
        _, _, _, _, body, _ = parsed_by_path[p]
        for m in call_re.finditer(body):
            callee = m.group(1)
            if callee in active_names:
                continue
            if callee in parsed_by_name:
                c_addr, c_ret, c_params, _ = parsed_by_name[callee]
                needed_trampolines[callee] = (c_addr, c_ret, c_params)

    # ---- Rejection and coverage reports ---------------------------------
    def json_safe(value):
        if isinstance(value, dict):
            return {str(k): json_safe(v) for k, v in value.items()}
        if isinstance(value, (list, tuple)):
            return [json_safe(v) for v in value]
        if isinstance(value, (set, frozenset)):
            return sorted(json_safe(v) for v in value)
        if isinstance(value, bytes):
            return value.hex()
        if isinstance(value, (str, int, float, bool)) or value is None:
            return value
        return str(value)

    rejection_records = sorted(
        (rec for rec in records.values() if rec["primary_reason"] is not None),
        key=lambda r: (r["stage"] or "", r["primary_reason"] or "", r["source_file"]),
    )
    all_reason_counts: dict[str, int] = {}
    for rec in rejection_records:
        for item in rec["all_reasons"]:
            all_reason_counts[item["reason"]] = all_reason_counts.get(item["reason"], 0) + 1
    rejection_report = {
        "total_source_files": len(all_src_files),
        "rejected_source_files": len(rejection_records),
        "total_occurrences": sum(reject_reasons.values()),
        "by_primary_reason": dict(sorted(reject_reasons.items(), key=lambda kv: (-kv[1], kv[0]))),
        "by_all_reasons": dict(sorted(all_reason_counts.items(), key=lambda kv: (-kv[1], kv[0]))),
        "records": rejection_records,
    }
    (gen_dir / "src_native_rejections.json").write_text(
        json.dumps(json_safe(rejection_report), indent=2) + "\n"
    )

    # Accounting, so a file cannot leave the dispatch table silently. Every source file is either
    # dispatched (a hook is generated for it) or rejected with a named record; a file in neither set
    # has stopped running with nothing to say why, which is how two bridge cycles were lost.
    rejected_paths = {rec["source_file"] for rec in rejection_records}
    named_records = [rec for rec in rejection_records if rec.get("function")]
    dispatched_paths = {path.relative_to(root).as_posix() for path in active_files}
    unaccounted = sorted(
        path.relative_to(root).as_posix()
        for path in all_src_files
        if path.relative_to(root).as_posix() not in rejected_paths
        and path.relative_to(root).as_posix() not in dispatched_paths
    )
    unnamed = sorted(rec["source_file"] for rec in rejection_records if not rec.get("function"))
    rejection_report["accounting"] = {
        "source_files": len(all_src_files),
        "dispatched": len(dispatched_paths),
        "rejected": len(rejected_paths),
        "left_with_no_recorded_reason": unaccounted,
        "records_with_no_function_name": unnamed,
    }
    (gen_dir / "src_native_rejections.json").write_text(
        json.dumps(json_safe(rejection_report), indent=2) + "\n"
    )
    if unaccounted or unnamed:
        message = []
        if unaccounted:
            message.append(
                f"{len(unaccounted)} source file(s) are neither dispatched nor rejected: "
                + ", ".join(unaccounted[:10])
            )
        if unnamed:
            message.append(
                f"{len(unnamed)} rejection record(s) name no function: " + ", ".join(unnamed[:10])
            )
        raise SystemExit(
            "gen_src_bridge: " + "; ".join(message) + ". A native that leaves the dispatch table must "
            "leave a record naming it and the reason."
        )

    coverage = {
        "total_source_files": len(all_src_files),
        "parsed_source_files": parsed_count,
        "source_files_with_verified_binary_address": verified_addr_count,
        "eligible_source_functions": initial_eligible_count,
        "active_native_functions": len(active_entries),
        "registered_native_hooks": len(active_entries),
        "catalog_only_functions": len(catalog_files),
        "rejected_source_files": len(rejection_records),
        "generated_trampolines": len(needed_trampolines),
        "runtime_invoked_functions": None,
        "notes": [
            "Source-file counts are not gameplay coverage.",
            "runtime_invoked_functions is null at build time; see runtime report.",
        ],
    }
    (gen_dir / "src_native_coverage.json").write_text(
        json.dumps(coverage, indent=2) + "\n"
    )
    summary_lines = [
        "Native C source integration summary",
        f"  total source files:              {coverage['total_source_files']}",
        f"  parsed source files:             {coverage['parsed_source_files']}",
        f"  verified binary addresses:       {coverage['source_files_with_verified_binary_address']}",
        f"  eligible source functions:       {coverage['eligible_source_functions']}",
        f"  active native functions:         {coverage['active_native_functions']}",
        f"  registered native hooks:         {coverage['registered_native_hooks']}",
        f"  catalog-only functions:          {coverage['catalog_only_functions']}",
        f"  rejected source files:           {coverage['rejected_source_files']}",
        f"  generated trampolines:           {coverage['generated_trampolines']}",
        f"  runtime-invoked functions:       unknown at build time",
        "",
        "Rejection stages:",
    ]
    stage_counts: dict[str, int] = {}
    for rec in rejection_records:
        stage_counts[rec["stage"]] = stage_counts.get(rec["stage"], 0) + 1
    for stage, count in sorted(stage_counts.items()):
        summary_lines.append(f"  {stage}: {count}")
    summary_lines.append("")
    summary_lines.append("Rejection categories (primary reason):")
    for reason, count in rejection_report["by_primary_reason"].items():
        summary_lines.append(f"  {reason}: {count}")
    (gen_dir / "src_native_report.txt").write_text("\n".join(summary_lines) + "\n")

    # Emit files
    (gen_dir / "active_src_files.txt").write_text(
        "\n".join(str(p.relative_to(root)) for p in active_files) + "\n"
    )
    (gen_dir / "catalog_src_files.txt").write_text(
        "\n".join(str(p.relative_to(root)) for p in catalog_files) + "\n"
    )

    hooks_map = {f"{addr:08X}": f"rt_src_{addr:08X}" for addr, _, _, _ in active_entries}
    (gen_dir / "src_native_hooks.json").write_text(json.dumps(hooks_map, indent=1) + "\n")

    # Generate src_dispatch.c
    meta_rows = sorted(
        zip(active_entries, active_files),
        key=lambda item: item[0][0],
    )
    meta_idx_by_addr = {addr: i for i, ((addr, _, _, _), _) in enumerate(meta_rows)}
    tramp_items = sorted(needed_trampolines.items())
    tramp_idx_by_name = {name: i for i, (name, _) in enumerate(tramp_items)}
    lines = [
        "/* Generated by tools/gen_src_bridge.py - do not edit. */",
        '#include "recomp.h"',
        '#include "runtime.h"',
        '#include "native.h"',
        "#include <stdlib.h>",
        "#include <stdio.h>",
        "#include <string.h>",
        "#if defined(_WIN32)",
        "#include <direct.h>",
        "#else",
        "#include <sys/stat.h>",
        "#endif",
        "",
        "int g_igi_src_native = 1;",
        "static uint32_t g_src_native_decline = 0;",
        "static uint32_t g_src_native_range_lo = 0;",
        "static uint32_t g_src_native_range_hi = 0xFFFFFFFFu;",
        "static uint64_t g_src_native_calls = 0;",
        f"const uint32_t g_src_compiled_total = {len(all_src_files)}u;",
        f"const uint32_t g_src_active_total = {len(active_entries)}u;",
        "",
        "/* Recovered symbol address table for igi_guest_function(). */",
        "typedef struct SrcSymbolAddress { const char *name; uint32_t address; } SrcSymbolAddress;",
        "static const SrcSymbolAddress g_src_symbol_addresses[] = {",
        *[
            f'    {{ "{symbol_name}", 0x{int(row["address"], 16):08X}u }},'
            for symbol_name, row in sorted(sym_by_name.items())
        ],
        "};",
        "",
        "uint32_t src_symbol_address(const char *function_name)",
        "{",
        "    if (function_name == NULL)",
        "        return 0u;",
        "    for (size_t index = 0;",
        "         index < sizeof(g_src_symbol_addresses) / sizeof(g_src_symbol_addresses[0]);",
        "         index++) {",
        "        if (strcmp(g_src_symbol_addresses[index].name, function_name) == 0)",
        "            return g_src_symbol_addresses[index].address;",
        "    }",
        "    return 0u;",
        "}",
        "",
    ]
    tramp_meta_rows = "\n".join(
        f'    {{ 0x{c_addr:08X}u, "{name}" }},'
        for name, (c_addr, _ret, _params) in tramp_items
    ) or '    { 0u, "" },'
    stats_block = r'''
/* ---- Per-function runtime instrumentation (generated) ---------------- */
#define SRC_ACTIVE_COUNT __ACTIVE_COUNT__u
#define SRC_TRAMPOLINE_COUNT __TRAMP_COUNT__u
#if defined(_MSC_VER) && !defined(__clang__)
#include <intrin.h>
#define SRC_STAT_INC(x) ((uint64_t)_InterlockedIncrement64((volatile __int64 *)&(x)))
#else
#define SRC_STAT_INC(x) ((uint64_t)__atomic_add_fetch(&(x), 1, __ATOMIC_RELAXED))
#endif
typedef struct SrcStatCounters {
    uint64_t entered;
    uint64_t returned_ok;
    uint64_t guest_fallback;
    uint64_t native_failed;
    uint64_t differential_mismatch;
} SrcStatCounters;
typedef struct SrcTrampMeta {
    uint32_t addr;
    const char *name;
} SrcTrampMeta;
static SrcStatCounters g_src_stats[SRC_ACTIVE_COUNT ? SRC_ACTIVE_COUNT : 1u];
static const SrcTrampMeta g_src_tramp_meta[SRC_TRAMPOLINE_COUNT ? SRC_TRAMPOLINE_COUNT : 1u] = {
__TRAMP_META__
};
static uint64_t g_src_tramp_exec[SRC_TRAMPOLINE_COUNT ? SRC_TRAMPOLINE_COUNT : 1u];
static int g_src_stats_on = 0;
static char g_src_stats_path[900] = "build/reports/native_runtime_coverage.json";
static int g_src_trace_on = 0;
static char g_src_trace_filter[256] = "";
static uint64_t g_src_trace_active[SRC_ACTIVE_COUNT ? SRC_ACTIVE_COUNT : 1u];
static uint64_t g_src_trace_tramp[SRC_TRAMPOLINE_COUNT ? SRC_TRAMPOLINE_COUNT : 1u];
static uint8_t g_src_native_seen[SRC_ACTIVE_COUNT ? SRC_ACTIVE_COUNT : 1u];

int src_stats_enabled(void) { return g_src_stats_on; }
static int src_name_eq(const char *a, const char *b, size_t n)
{
    if (strlen(a) != n)
        return 0;
    for (size_t i = 0; i < n; i++) {
        int ca = (unsigned char)a[i], cb = (unsigned char)b[i];
        if (ca >= 'A' && ca <= 'Z') ca += 'a' - 'A';
        if (cb >= 'A' && cb <= 'Z') cb += 'a' - 'A';
        if (ca != cb)
            return 0;
    }
    return a[n] == '\0';
}
static int src_trace_token_match(const char *tok, size_t len, uint32_t addr, const char *name)
{
    while (len && (*tok == ' ' || *tok == '\t')) { tok++; len--; }
    while (len && (tok[len - 1] == ' ' || tok[len - 1] == '\t')) len--;
    if (!len)
        return 0;
    if (src_name_eq(name, tok, len))
        return 1;
    if (len < 32) {
        char buf[32];
        memcpy(buf, tok, len);
        buf[len] = '\0';
        const char *p = buf;
        if (p[0] == '0' && (p[1] == 'x' || p[1] == 'X'))
            p += 2;
        int all_hex = *p != '\0';
        for (const char *q = p; *q; q++) {
            char ch = *q;
            if (!((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'f') || (ch >= 'A' && ch <= 'F'))) {
                all_hex = 0;
                break;
            }
        }
        if (all_hex) {
            char *end = NULL;
            unsigned long v = strtoul(p, &end, 16);
            if (end && *end == '\0' && (uint32_t)v == addr)
                return 1;
        }
    }
    return 0;
}
static int src_trace_match(uint32_t addr, const char *name)
{
    if (!g_src_trace_filter[0])
        return rt_config_filter_match(addr, name);
    char buf[256];
    snprintf(buf, sizeof(buf), "%s", g_src_trace_filter);
    char *p = buf;
    while (p && *p) {
        char *comma = strchr(p, ',');
        size_t len = comma ? (size_t)(comma - p) : strlen(p);
        if (src_trace_token_match(p, len, addr, name))
            return 1;
        if (!comma)
            break;
        p = comma + 1;
    }
    return 0;
}
static void src_trace_active(uint32_t idx, uint32_t addr, const char *name)
{
    if (__builtin_expect(!g_src_trace_on, 1))
        return;
    if (!src_trace_match(addr, name))
        return;
    uint64_t n = idx < SRC_ACTIVE_COUNT ? SRC_STAT_INC(g_src_trace_active[idx]) : 1u;
    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "native trace: active #%llu %s @ %08X", (unsigned long long)n, name, addr);
}
static void src_trace_tramp(uint32_t idx, uint32_t addr, const char *name)
{
    if (__builtin_expect(!g_src_trace_on, 1))
        return;
    if (!src_trace_match(addr, name))
        return;
    uint64_t n = idx < SRC_TRAMPOLINE_COUNT ? SRC_STAT_INC(g_src_trace_tramp[idx]) : 1u;
    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "native trace: trampoline #%llu %s @ %08X", (unsigned long long)n, name, addr);
}
void src_native_set_trace(int enabled, const char *filter)
{
    g_src_trace_on = enabled ? 1 : 0;
    if (g_src_trace_on && filter && *filter)
        snprintf(g_src_trace_filter, sizeof(g_src_trace_filter), "%s", filter);
    else
        g_src_trace_filter[0] = '\0';
    if (g_src_trace_on) {
        if (g_src_trace_filter[0])
            rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "native trace: enabled (filter: %s)", g_src_trace_filter);
        else
            rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "native trace: enabled");
    }
}
static int src_stats_find(uint32_t addr)
{
    uint32_t lo = 0, hi = g_src_active_meta_count;
    while (lo < hi) {
        uint32_t mid = lo + (hi - lo) / 2u;
        uint32_t a = g_src_active_meta[mid].addr;
        if (a == addr)
            return (int)mid;
        if (a < addr)
            lo = mid + 1u;
        else
            hi = mid;
    }
    return -1;
}
static inline void src_stats_enter(uint32_t idx)
{
    if (idx < SRC_ACTIVE_COUNT)
        SRC_STAT_INC(g_src_stats[idx].entered);
}
static inline void src_stats_ok(uint32_t idx)
{
    if (idx < SRC_ACTIVE_COUNT)
        SRC_STAT_INC(g_src_stats[idx].returned_ok);
}
static inline void src_stats_fallback(uint32_t idx)
{
    if (idx < SRC_ACTIVE_COUNT)
        SRC_STAT_INC(g_src_stats[idx].guest_fallback);
}
void src_stats_record_mismatch(uint32_t addr)
{
    if (!g_src_stats_on)
        return;
    int i = src_stats_find(addr);
    if (i >= 0)
        SRC_STAT_INC(g_src_stats[i].differential_mismatch);
}
void src_stats_record_failure(uint32_t addr)
{
    if (!g_src_stats_on)
        return;
    int i = src_stats_find(addr);
    if (i >= 0)
        SRC_STAT_INC(g_src_stats[i].native_failed);
}
static void src_mkdirs(const char *path)
{
    char buf[900];
    snprintf(buf, sizeof(buf), "%s", path);
    for (char *p = buf + 1; *p; p++) {
        if (*p != '/')
            continue;
        *p = 0;
#if defined(_WIN32)
        _mkdir(buf);
#else
        mkdir(buf, 0777);
#endif
        *p = '/';
    }
}
static void src_json_string(FILE *f, const char *s)
{
    fputc('"', f);
    for (; s && *s; s++) {
        unsigned char ch = (unsigned char)*s;
        if (ch == '"' || ch == '\\')
            fprintf(f, "\\%c", ch);
        else if (ch == '\n')
            fputs("\\n", f);
        else if (ch == '\r')
            fputs("\\r", f);
        else if (ch == '\t')
            fputs("\\t", f);
        else if (ch < 0x20)
            fprintf(f, "\\u%04X", ch);
        else
            fputc(ch, f);
    }
    fputc('"', f);
}
void src_stats_write_report(const char *path)
{
    const char *out = (path && *path) ? path : g_src_stats_path;
    src_mkdirs(out);
    FILE *f = fopen(out, "w");
    if (!f) {
        rt_log("native stats: cannot write %s", out);
        return;
    }
    uint64_t total_entered = 0, total_ok = 0, total_fallback = 0, total_failed = 0, total_mismatch = 0;
    uint64_t total_tramp_exec = 0;
    uint32_t executed_active = 0, executed_tramp = 0;
    for (uint32_t i = 0; i < g_src_active_meta_count; i++) {
        total_entered += g_src_stats[i].entered;
        total_ok += g_src_stats[i].returned_ok;
        total_fallback += g_src_stats[i].guest_fallback;
        total_failed += g_src_stats[i].native_failed;
        total_mismatch += g_src_stats[i].differential_mismatch;
        if (g_src_stats[i].entered)
            executed_active++;
    }
    for (uint32_t i = 0; i < SRC_TRAMPOLINE_COUNT; i++) {
        total_tramp_exec += g_src_tramp_exec[i];
        if (g_src_tramp_exec[i])
            executed_tramp++;
    }
    fprintf(f, "{\n");
    fprintf(f, "  \"format_version\": 1,\n");
    fprintf(f, "  \"instrumentation_enabled\": %s,\n", g_src_stats_on ? "true" : "false");
    fprintf(f, "  \"totals\": {\n");
    fprintf(f, "    \"active_functions_registered\": %u,\n", g_src_active_meta_count);
    fprintf(f, "    \"active_functions_executed\": %u,\n", executed_active);
    fprintf(f, "    \"hook_entered\": %llu,\n", (unsigned long long)total_entered);
    fprintf(f, "    \"returned_ok\": %llu,\n", (unsigned long long)total_ok);
    fprintf(f, "    \"guest_fallback_invoked\": %llu,\n", (unsigned long long)total_fallback);
    fprintf(f, "    \"native_failed\": %llu,\n", (unsigned long long)total_failed);
    fprintf(f, "    \"differential_mismatch\": %llu,\n", (unsigned long long)total_mismatch);
    fprintf(f, "    \"trampolines_generated\": %u,\n", SRC_TRAMPOLINE_COUNT);
    fprintf(f, "    \"trampolines_executed\": %u,\n", executed_tramp);
    fprintf(f, "    \"trampoline_calls\": %llu\n", (unsigned long long)total_tramp_exec);
    fprintf(f, "  },\n");
    fprintf(f, "  \"active_functions\": [\n");
    for (uint32_t i = 0; i < g_src_active_meta_count; i++) {
        const SrcFuncMeta *m = &g_src_active_meta[i];
        fprintf(f, "    {\"address\": \"0x%08X\", \"symbol\": ", m->addr);
        src_json_string(f, m->name);
        fputs(", \"module\": ", f);
        src_json_string(f, m->module);
        fprintf(f, ", \"hook_registered\": true, \"hook_entered\": %llu, \"returned_ok\": %llu, \"guest_fallback_invoked\": %llu, \"native_failed\": %llu, \"differential_mismatch\": %llu}%s\n",
                (unsigned long long)g_src_stats[i].entered,
                (unsigned long long)g_src_stats[i].returned_ok,
                (unsigned long long)g_src_stats[i].guest_fallback,
                (unsigned long long)g_src_stats[i].native_failed,
                (unsigned long long)g_src_stats[i].differential_mismatch,
                i + 1u < g_src_active_meta_count ? "," : "");
    }
    fprintf(f, "  ],\n");
    fprintf(f, "  \"trampolines\": [\n");
    for (uint32_t i = 0; i < SRC_TRAMPOLINE_COUNT; i++) {
        fprintf(f, "    {\"address\": \"0x%08X\", \"symbol\": ", g_src_tramp_meta[i].addr);
        src_json_string(f, g_src_tramp_meta[i].name);
        fprintf(f, ", \"generated\": true, \"executed\": %llu}%s\n",
                (unsigned long long)g_src_tramp_exec[i],
                i + 1u < SRC_TRAMPOLINE_COUNT ? "," : "");
    }
    fprintf(f, "  ]\n");
    fprintf(f, "}\n");
    fclose(f);
    rt_log("native stats: wrote %s", out);
}
'''
    stats_block = stats_block.replace("__ACTIVE_COUNT__", str(len(active_entries)))
    stats_block = stats_block.replace("__TRAMP_COUNT__", str(len(tramp_items)))
    stats_block = stats_block.replace("__TRAMP_META__", tramp_meta_rows)
    lines.extend(stats_block.splitlines())
    lines += [
        "",
        "static int g_src_native_strict = 0;",
        "",
        "static void src_native_atexit(void)",
        "{",
        '    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "src C11 execution summary: %llu calls across %u active functions (%u total compiled)",',
        "           (unsigned long long)g_src_native_calls, g_src_active_total, g_src_compiled_total);",
        "    if (g_src_stats_on)",
        "        src_stats_write_report(NULL);",
        "}",
        "",
        "void src_native_init(void)",
        "{",
        "    RtExecMode mode = rt_config_exec_mode();",
        "    g_igi_src_native = (mode == RT_EXEC_ORIGINAL) ? 0 : 1;",
        "    g_src_native_strict = (mode == RT_EXEC_NATIVE) ? 1 : 0;",
        '    const char *v = getenv("IGI_SRC_NATIVE");',
        "    if (v && *v && mode != RT_EXEC_ORIGINAL) {",
        "        if (v[0] == '0' && v[1] == '\\0') {",
        "            g_igi_src_native = 0;",
        "        } else if (v[0] == '-') {",
        "            g_src_native_decline = (uint32_t)strtoul(v + 1, NULL, 16);",
        "        } else if (strchr(v, '-')) {",
        "            const char *dash = strchr(v, '-');",
        "            g_src_native_range_lo = (uint32_t)strtoul(v, NULL, 16);",
        "            g_src_native_range_hi = (uint32_t)strtoul(dash + 1, NULL, 16);",
        "        }",
        "    }",
        '    const char *rp = getenv("IGI_RUNTIME_REPORT");',
        '    const char *st = getenv("IGI_NATIVE_STATS");',
        "    if ((rp && *rp) || (st && *st && !(st[0] == '0' && st[1] == '\\0'))) {",
        "        g_src_stats_on = 1;",
        "        if (rp && *rp) {",
        '            snprintf(g_src_stats_path, sizeof(g_src_stats_path), "%s", rp);',
        "        }",
        "    }",
        "    atexit(src_native_atexit);",
        '    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "src C11 catalog: %u files compiled, %u active native hooks (%s; execution mode %s)",',
        "           g_src_compiled_total, g_src_active_total,",
        '           g_igi_src_native ? "on" : "off", rt_config_exec_mode_name());',
        "}",
        "",
        "static inline void *src_ptr(uint32_t v)",
        "{",
        "    return v ? (void *)(g_mem + v) : NULL;",
        "}",
        "",
        "/* A float or double parameter arrives in its stack slot as IEEE bits (4 and 8",
        " * bytes, caller-cleaned); the C body receives it through a bit copy so the host",
        " * ABI never has to agree on an FP register. */",
        "static inline float src_bits_float(uint32_t bits)",
        "{",
        "    float f;",
        "    memcpy(&f, &bits, sizeof f);",
        "    return f;",
        "}",
        "",
        "static inline double src_bits_double(uint32_t lo, uint32_t hi)",
        "{",
        "    uint64_t bits = (uint64_t)lo | ((uint64_t)hi << 32);",
        "    double d;",
        "    memcpy(&d, &bits, sizeof d);",
        "    return d;",
        "}",
        "",
        "static inline int src_should_run(uint32_t idx, uint32_t addr, const char *name)",
        "{",
        "    RtExecMode mode = rt_config_exec_mode();",
        "    if (mode == RT_EXEC_ORIGINAL)",
        "        return 0;",
        "    int declined = !g_igi_src_native || addr == g_src_native_decline ||",
        "                   addr == g_native_decline ||",
        "                   addr < g_src_native_range_lo || addr > g_src_native_range_hi;",
        "    if (g_src_native_strict)",
        "        declined = !g_igi_src_native || addr == g_src_native_decline || addr == g_native_decline;",
        "    if (declined) {",
        "        if (__builtin_expect(g_rt_config.dispatch_log != 0, 0) &&",
        "            rt_config_filter_match(addr, name))",
        '            rt_dispatch_event(addr, name, 0, "native declined");',
        "        return 0;",
        "    }",
        "    uint64_t n = ++g_src_native_calls;",
        "    if (__builtin_expect(g_src_trace_on != 0, 0))",
        "        src_trace_active(idx, addr, name);",
        "    if (__builtin_expect(rt_config_native_debug_enabled(), 0) &&",
        "        rt_config_filter_match(addr, name)) {",
        "        size_t si = idx < SRC_ACTIVE_COUNT ? idx : 0u;",
        "        if (!g_src_native_seen[si] || g_rt_config.filter[0]) {",
        "            g_src_native_seen[si] = 1;",
        '            rt_log_cat(RT_CAT_NATIVE, RT_LOG_DEBUG, "C11 native: %s @ %08X", name, addr);',
        "        }",
        "    }",
        "    if (n == 1 || n == 100 || n == 1000 || n == 10000 || n == 100000 || (n % 500000ull) == 0) {",
        "        if (rt_config_native_calls_enabled() && rt_config_filter_match(addr, name))",
        '            rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "src C11 milestone: %llu native calls (latest: %s @ %08X)",',
        "                   (unsigned long long)n, name, addr);",
        "    }",
        "    if (__builtin_expect(g_rt_config.dispatch_log != 0, 0) &&",
        "        rt_config_filter_match(addr, name))",
        "        rt_dispatch_event(addr, name, 1, NULL);",
        "    return 1;",
        "}",
        "",
        "/* ---- Active src/ C11 function declarations & entry hooks ------------ */",
    ]

    for addr, name, ret_type, params in active_entries:
        c_ret = canonical_abi_ctype(ret_type)
        c_params = ", ".join(
            canonical_abi_ctype(pt) + f" p{i}"
            for i, (pt, _) in enumerate(params)
        ) or "void"
        lines.append(f"extern {c_ret} {name}({c_params});")

    lines.append("")
    for addr, name, ret_type, params in active_entries:
        c_ret = canonical_abi_ctype(ret_type)
        meta_idx = meta_idx_by_addr.get(addr, 0)
        lines.append(
            f"int rt_src_{addr:08X}(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax, uint64_t *ret)"
        )
        lines.append("{")
        lines.append("    (void)ecx; (void)eax;")
        lines.append(f"    if (__builtin_expect(g_src_stats_on != 0, 0)) src_stats_enter({meta_idx}u);")
        # Differential hook: IGI_NATIVE_CHECK / IGI_NATIVE_DUMP (runtime/src/capture.c)
        lines.append(f"    if (__builtin_expect(g_native_hook != 0, 0)) {{ int hr_ = g_native_hook(0x{addr:08X}u, c, esp, ecx, eax, ret); if (hr_ >= 0) return hr_; }}")
        lines.append(f'    if (!src_should_run({meta_idx}u, 0x{addr:08X}u, "{name}")) {{')
        lines.append(f'        if (rt_native_strict()) rt_native_fail(c, 0x{addr:08X}u, RD32(esp), "{name}", "native C11 hook declined");')
        lines.append(f'        if (__builtin_expect(g_src_stats_on != 0, 0)) src_stats_fallback({meta_idx}u);')
        lines.append(f'        if (__builtin_expect(rt_config_guest_calls_enabled(), 0)) rt_guest_call_event(0x{addr:08X}u, "{name}");')
        lines.append(f'        if (__builtin_expect(g_rt_config.dispatch_log != 0, 0) && rt_config_filter_match(0x{addr:08X}u, "{name}")) rt_dispatch_event(0x{addr:08X}u, "{name}", 0, "native declined");')
        lines.append(f'        if (rt_native_strict()) rt_native_fail(c, 0x{addr:08X}u, RD32(esp), "{name}", "native C11 hook declined");')
        lines.append("        return 0;")
        lines.append("    }")
        lines.append("    uint32_t saved_esp = c->r[4];")
        lines.append("    c->r[4] = esp;")
        if addr in DIAG_HOOKS:
            # The same entry diagnostic the recompiled guest body emits, so the log does
            # not depend on whether this function runs as C11 or from the guest.
            lines.append(f"    rt_diag_entry(c, 0x{addr:08X}u, esp);")
        call_args = []
        slot = 4
        for i, (pt, _) in enumerate(params):
            arg_expr = f"RD32(esp + {slot}u)"
            p_abi = canonical_abi_ctype(pt)
            if is_pointer_ctype(pt):
                call_args.append(f"(uintptr_t)src_ptr({arg_expr})")
                slot += 4
            elif p_abi == "float":
                call_args.append(f"src_bits_float({arg_expr})")
                slot += 4
            elif p_abi == "double":
                call_args.append(f"src_bits_double({arg_expr}, RD32(esp + {slot + 4}u))")
                slot += 8
            else:
                call_args.append(f"({p_abi}){arg_expr}")
                slot += 4
        call_str = f"{name}({', '.join(call_args)})"
        if c_ret == "void":
            lines.append(f"    {call_str};")
            lines.append("    uint32_t rv = eax;")
        elif is_pointer_ctype(ret_type):
            lines.append(f"    uint32_t rv = (uint32_t){call_str};")
        elif c_ret in ("_Bool", "uint8_t", "int8_t"):
            lines.append(f"    uint32_t rv = (uint32_t)(uint8_t){call_str};")
        elif c_ret in ("uint16_t", "int16_t"):
            lines.append(f"    uint32_t rv = (uint32_t)(uint16_t){call_str};")
        else:
            lines.append(f"    uint32_t rv = (uint32_t){call_str};")
        lines.append("    c->r[4] = saved_esp;")
        lines.append(f"    *ret = ((uint64_t)({dispatch_return_esp(stdcall_pop_bytes.get(name, 0))}) << 32) | rv;")
        lines.append(f"    if (__builtin_expect(g_src_stats_on != 0, 0)) src_stats_ok({meta_idx}u);")
        lines.append("    return 1;")
        lines.append("}")

    lines.append("")
    lines.append("/* ---- Metadata table for differential testing (sorted by addr) ------- */")
    lines.append("const SrcFuncMeta g_src_active_meta[] = {")
    for (addr, name, ret_type, params), p_file in meta_rows:
        fn_mask = detect_return_mask(funcs[addr]) if addr in funcs else ""
        rmask = return_mask_for(ret_type, fn_mask, addr in inferred_void_addrs)
        ptr_bits = 0
        meta_body = parsed_by_path[p_file][4] if p_file in parsed_by_path else ""
        for i, (pt, pname) in enumerate(params):
            if is_pointer_ctype(pt) or param_used_as_pointer(meta_body, pname):
                ptr_bits |= (1 << i)
        mod_name = p_file.parent.name
        lines.append(
            f'    {{ 0x{addr:08X}u, "{mod_name}", "{name}", 0x{rmask:08X}u, {len(params)}u, 0x{ptr_bits:02X}u }},'
        )
    lines.append("};")
    lines.append(f"const uint32_t g_src_active_meta_count = {len(active_entries)}u;")
    lines.append("")
    lines.append("uint32_t src_ret_mask_for(uint32_t addr)")
    lines.append("{")
    lines.append("    uint32_t lo = 0, hi = g_src_active_meta_count;")
    lines.append("    while (lo < hi) {")
    lines.append("        uint32_t mid = lo + (hi - lo) / 2u;")
    lines.append("        uint32_t a = g_src_active_meta[mid].addr;")
    lines.append("        if (a == addr) return g_src_active_meta[mid].ret_mask;")
    lines.append("        if (a < addr) lo = mid + 1u; else hi = mid;")
    lines.append("    }")
    lines.append("    return 0xFFFFFFFFu;")
    lines.append("}")
    lines.append("")
    lines.append("const SrcFuncMeta *src_active_lookup(uint32_t addr)")
    lines.append("{")
    lines.append("    uint32_t lo = 0, hi = g_src_active_meta_count;")
    lines.append("    while (lo < hi) {")
    lines.append("        uint32_t mid = lo + (hi - lo) / 2u;")
    lines.append("        uint32_t a = g_src_active_meta[mid].addr;")
    lines.append("        if (a == addr) return &g_src_active_meta[mid];")
    lines.append("        if (a < addr) lo = mid + 1u; else hi = mid;")
    lines.append("    }")
    lines.append("    return NULL;")
    lines.append("}")
    lines.append("")
    lines.append("int src_is_active_addr(uint32_t addr)")
    lines.append("{")
    lines.append("    return src_active_lookup(addr) != NULL;")
    lines.append("}")

    lines.append("")
    lines.append("/* ---- Non-active callees bridged back into guest_call ---------------- */")
    for callee, (c_addr, c_ret, c_params) in tramp_items:
        tramp_idx = tramp_idx_by_name[callee]
        ret_sig = "void *" if is_pointer_ctype(c_ret) else ("void" if c_ret == "void" else "uint32_t")
        # Use permissive empty parameter list in C or fixed args matching caller usage
        # Fixed args with default uint32_t/uintptr_t up to len(c_params):
        # Note: verify_sources / natives.h uses permissive `Name()` declarations!
        if c_params:
            pdecl = ", ".join(f"uintptr_t a{i}" for i in range(len(c_params)))
            arr_init = ", ".join(f"a{i}" for i in range(len(c_params)))
            lines.append(f"{ret_sig} {callee}({pdecl})")
            lines.append("{")
            lines.append(f"    if (__builtin_expect(g_src_stats_on != 0, 0)) SRC_STAT_INC(g_src_tramp_exec[{tramp_idx}u]);")
            lines.append(f"    if (__builtin_expect(g_src_trace_on != 0, 0)) src_trace_tramp({tramp_idx}u, 0x{c_addr:08X}u, \"{callee}\");")
            lines.append(f"    uintptr_t args[{len(c_params)}] = {{ {arr_init} }};")
            lines.append(f"    uint32_t rv = guest_call_host(rt_current_ctx(), 0x{c_addr:08X}u, {len(c_params)}, args);")
        else:
            lines.append(f"{ret_sig} {callee}(void)")
            lines.append("{")
            lines.append(f"    if (__builtin_expect(g_src_stats_on != 0, 0)) SRC_STAT_INC(g_src_tramp_exec[{tramp_idx}u]);")
            lines.append(f"    if (__builtin_expect(g_src_trace_on != 0, 0)) src_trace_tramp({tramp_idx}u, 0x{c_addr:08X}u, \"{callee}\");")
            lines.append(f"    uint32_t rv = guest_call(rt_current_ctx(), 0x{c_addr:08X}u, 0, NULL);")
        rmask = detect_return_mask(funcs[c_addr]) if c_addr in funcs else ""
        if ret_sig == "void *":
            lines.append(f"    return src_ptr(rv{rmask});")
        elif ret_sig != "void":
            lines.append(f"    return rv{rmask};")
        lines.append("}")

    (gen_dir / "src_dispatch.c").write_text("\n".join(lines) + "\n")

    print(
        f"gen_src_bridge: total={len(all_src_files)}, active={len(active_files)}, "
        f"catalog={len(catalog_files)}, trampolines={len(needed_trampolines)}"
    )
    print("reject breakdown:", json.dumps(dict(sorted(reject_reasons.items(), key=lambda kv: (-kv[1], kv[0])))))
    print(f"gen_src_bridge: report={gen_dir / 'src_native_report.txt'} rejections={gen_dir / 'src_native_rejections.json'} coverage={gen_dir / 'src_native_coverage.json'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
