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

sys.path.insert(0, str(Path(__file__).resolve().parent / "recomp"))
from analyze import Analyzer  # noqa: E402
import tick_rate  # noqa: E402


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


def is_pointer_ctype(ctype: str) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", "", ctype).strip()
    return "*" in t or t in PTR_TYPES


def is_safe_scalar_or_ptr_ctype(ctype: str, allow_void: bool = False) -> bool:
    t = re.sub(r"\b(?:const|volatile)\b", "", ctype).strip()
    if "*" in t:
        return True
    if t == "void":
        return allow_void
    return t in PTR_TYPES or t in INT_TYPES


def us_func_is_stack_abi(fn, an: Analyzer) -> tuple[bool, str]:
    """Check US binary machine code for stack-only arguments (no register args)."""
    if fn.bad or not fn.insns:
        return False, "bad-cfg"
    if fn.tail_calls:
        return False, "tail-call"

    ordered = [fn.insns[a] for a in sorted(fn.insns)]
    for ins in ordered:
        if ins.mnem in ("retf", "iret", "iretd", "int", "hlt"):
            return False, "special-ret"

    written = set()
    has_frame_ptr = False
    entry_addrs = sorted(fn.insns)
    for addr in entry_addrs[:20]:
        if addr != fn.entry and addr in fn.block_starts:
            break
        ins = fn.insns[addr]
        if ins.mnem == "call":
            written.update({"eax", "ecx", "edx"})
            continue
        if ins.mnem in ("jmp", "jo", "jno", "jb", "jae", "je", "jne", "jbe", "ja",
                        "js", "jns", "jp", "jnp", "jl", "jge", "jle", "jg", "jecxz"):
            break
        if ins.mnem == "mov" and len(ins.ops) == 2:
            d, s = ins.ops[0], ins.ops[1]
            if d.type == 1 and s.type == 1 and an.md.reg_name(d.reg) == "ebp" and an.md.reg_name(s.reg) == "esp":
                has_frame_ptr = True
                written.add("ebp")
                continue

        try:
            regs_read, regs_write = ins.raw.regs_access()
        except Exception:
            return False, "regs-access-fail"
        rnames = {an.md.reg_name(r) for r in regs_read}
        wnames = {an.md.reg_name(r) for r in regs_write}
        norm = {
            "al": "eax", "ah": "eax", "ax": "eax", "eax": "eax",
            "cl": "ecx", "ch": "ecx", "cx": "ecx", "ecx": "ecx",
            "dl": "edx", "dh": "edx", "dx": "edx", "edx": "edx",
            "bl": "ebx", "bh": "ebx", "bx": "ebx", "ebx": "ebx",
            "bp": "ebp", "ebp": "ebp", "si": "esi", "esi": "esi", "di": "edi", "edi": "edi",
        }
        if ins.mnem in ("xor", "sub") and len(ins.ops) == 2 and ins.ops[0].type == 1 and ins.ops[1].type == 1 and ins.ops[0].reg == ins.ops[1].reg:
            rn = norm.get(an.md.reg_name(ins.ops[0].reg))
            if rn:
                written.add(rn)
            continue
        for r in rnames:
            parent = norm.get(r)
            if parent in ("eax", "ecx", "edx") and parent not in written:
                return False, f"reads-{parent}-input"
            if parent == "ebp" and not has_frame_ptr and parent not in written and ins.mnem != "push":
                return False, "reads-ebp-input"
        for w in wnames:
            parent = norm.get(w)
            if parent:
                written.add(parent)
    return True, "ok"


def us_func_is_cdecl_clean(fn, an: Analyzer) -> tuple[bool, str]:
    """Check US binary machine code for pure __cdecl, non-x87, non-register-arg ABI."""
    ok, reason = us_func_is_stack_abi(fn, an)
    if not ok:
        return False, reason
    for ins in (fn.insns[a] for a in sorted(fn.insns)):
        raw0 = ins.raw.bytes[0]
        if 0xD8 <= raw0 <= 0xDF:
            return False, "uses-x87"
        if ins.mnem in ("ret", "retn") and ins.ops:
            return False, "stdcall-ret-imm"
        if "fs:" in ins.text or "gs:" in ins.text:
            return False, "uses-seg"
        # Reject narrow stack parameter reads (caller may leave garbage in upper bits)
        if ("byte ptr [esp" in ins.text or "word ptr [esp" in ins.text or
                "byte ptr [ebp +" in ins.text or "word ptr [ebp +" in ins.text):
            return False, "narrow-stack-param"
    return True, "ok"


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


def wrap_guest_pointer_casts(body: str) -> str:
    """Wrap `(Type *)expr` casts through `igi_ptr((uintptr_t)(expr))` idempotently."""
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
            # Skip cast inside function-pointer type or `sizeof(...)`
            op_start = close_idx + 1
            op_end = parse_unary_end(body, op_start)
            operand = body[op_start:op_end].strip()
            if (
                operand
                and operand not in ("0", "0x0", "0u", "0U", "0L", "NULL")
                and not operand.startswith(('"', "'", "&", "igi_ptr(", "((", "(void *)igi_ptr"))
                and "igi_ptr(" not in operand
                and not re.fullmatch(r"\(uintptr_t\)\(int64_t\)\(.*\)", operand)
            ):
                # Do not wrap if operand is just `NULL`-like or already a cast like `(Type *)(uintptr_t)igi_ptr(...)`
                # Also skip if followed immediately by nothing meaningful (e.g. inside `((Type *)igi_ptr(...))`)
                before = body[max(0, open_idx - 16) : open_idx]
                if "igi_ptr" not in before:
                    # Unwrap redundant `(uintptr_t)(int64_t)` if present
                    inner = operand
                    m_up = re.fullmatch(r"\(\s*uintptr_t\s*\)\s*\(\s*int64_t\s*\)\s*(.+)", inner, re.S)
                    if m_up:
                        inner = m_up.group(1).strip()
                    cast_str = body[open_idx : close_idx + 1]
                    replacement = f"({cast_str}igi_ptr((uintptr_t)({inner})))"
                    body = body[:open_idx] + replacement + body[op_end:]
                    position = open_idx + len(replacement)
                    continue
        position = open_idx + 1
    return body


def parse_src_signature(path: Path):
    txt = path.read_text()
    inc = txt.find("#include ")
    if inc < 0:
        return None
    code = txt[inc:].split("\n", 1)[1].strip()
    brace = code.find("\n{")
    if brace < 0:
        return None
    def_line = code[:brace].strip()
    body = code[brace + 1 :]
    m = re.match(r"^(?P<ret>.+?)\s+(?P<name>[A-Za-z_]\w*)\s*\((?P<params>.*)\)$", def_line)
    if not m:
        return None
    ret_type = m.group("ret").strip()
    name = m.group("name")
    pstr = m.group("params").strip()
    params: list[tuple[str, str]] = []
    if pstr and pstr != "void":
        for item in pstr.split(","):
            item = item.strip()
            nm = re.search(r"([A-Za-z_]\w*)\s*$", item)
            if not nm:
                return None
            params.append((item[: nm.start()].strip(), nm.group(1)))
    return txt, inc, def_line, ret_type, name, params, body


def src_body_is_safe(row: dict, ret_type: str, params: list[tuple[str, str]], body: str) -> tuple[bool, str]:
    if row["gate"] != "PASS":
        return False, "gate-fail"
    if row["verification"] not in ("callgraph", "registrar", "name-agrees"):
        return False, "weak-verification"
    if len(params) > 6:
        return False, "too-many-params"
    if not is_safe_scalar_or_ptr_ctype(ret_type, allow_void=True):
        return False, "unsafe-ret-type"
    for ptype, _ in params:
        if not is_safe_scalar_or_ptr_ctype(ptype, allow_void=False):
            return False, "unsafe-param-type"
    if "@" in row.get("signature", ""):
        return False, "custom-reg-sig"

    bad_tokens = (
        "inEax", "inEcx", "inEdx", "inEbx", "inEsi", "inEdi", "inEbp",
        "unaff", "extraOut", "concatExtended", "igi_subpiece", "igi_store_subpiece",
        "igi_extended_shift", "igi_assign_bytes", "igi_pointer_float", "igi_pointer_double",
        "CodePointer", "swi(", "ExceptionList", "long double",
    )
    for tok in bad_tokens:
        if tok in body:
            return False, f"uses-{tok}"
    # Reject address-of-local-variable escaping or pointer arrays to host stack
    if re.search(r"&(?:localVar_|stack|param\d+)", body):
        return False, "takes-host-stack-addr"
    if re.search(r"\b(?:float|double)\b", body):
        return False, "uses-float-double"
    if "(*(uint32_t *)" in body and "(*(" in body:
        pass
    # Reject indirect call `(*...)(...)`
    if re.search(r"\(\s*\*[^)]+\)\s*\(", body):
        return False, "indirect-call"
    # Reject untyped &globalData_ offset/array indexing where Ghidra stride may differ
    if "(&globalData_" in body or re.search(r"&\s*globalData_[0-9a-fA-F_]+\s*\+", body):
        return False, "untyped-global-arith"
    # Reject implicit integer-to-pointer local assignments (e.g. `uintPtr1 = globalData_X;` without `igi_ptr`)
    ptr_locals = set()
    for line in body.splitlines()[1:]:
        s = line.strip()
        if not s or s.startswith(("/*", "//")):
            continue
        if not s.endswith(";"):
            break
        dm = re.match(r"^(?P<t>[A-Za-z_][\w\s\*]*?)\s+(?P<n>[A-Za-z_]\w*)\s*(?:\[[^\]]*\])?;$", s)
        if dm and is_pointer_ctype(dm.group("t")):
            ptr_locals.add(dm.group("n"))
    for pname in ptr_locals:
        for am in re.finditer(rf"(?m)^\s+{re.escape(pname)}\s*=\s*([^;]+);", body):
            rhs = am.group(1).strip()
            if not (rhs.startswith(("&", "\"", "igi_ptr(")) or rhs in ptr_locals or re.fullmatch(r"\([^)]*\*[^)]*\)\s*igi_ptr\(.*", rhs) or rhs in ("0", "0x0", "NULL")):
                return False, "implicit-int-to-ptr-assign"
    return True, "ok"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("exe")
    ap.add_argument("gen_dir")
    args = ap.parse_args()

    root = Path(__file__).resolve().parent.parent
    gen_dir = Path(args.gen_dir)
    gen_dir.mkdir(parents=True, exist_ok=True)

    an = Analyzer(args.exe)
    funcs, _ = an.run()
    funcs = {e: f for e, f in funcs.items() if not f.bad}
    reserved = load_reserved_addresses()

    with (root / "symbols" / "symbols.tsv").open() as fh:
        sym_rows = list(csv.DictReader(fh, delimiter="\t"))
    sym_by_name = {r["name"]: r for r in sym_rows}
    sym_by_addr = {int(r["address"], 16): r for r in sym_rows}

    all_src_files = sorted((root / "src").glob("*/*.c"))
    parsed_by_name = {}
    parsed_by_path = {}
    addr_re = re.compile(r"decompiled function ([0-9A-F]{8})")

    for p in all_src_files:
        txt = p.read_text()
        am = addr_re.search(txt)
        if not am:
            continue
        addr = int(am.group(1), 16)
        parsed = parse_src_signature(p)
        if not parsed:
            continue
        _, _, def_line, ret_type, name, params, body = parsed
        parsed_by_path[p] = (addr, ret_type, name, params, body, txt)
        parsed_by_name[name] = (addr, ret_type, params, p)

    active_files: list[Path] = []
    catalog_files: list[Path] = []
    active_entries: list[tuple[int, str, str, list[tuple[str, str]]]] = []
    reject_reasons: dict[str, int] = {}

    for p in all_src_files:
        info = parsed_by_path.get(p)
        if not info:
            catalog_files.append(p)
            continue
        addr, ret_type, name, params, body, txt = info
        row = sym_by_addr.get(addr)
        if not row or addr not in funcs or addr in reserved or (0x004A5000 <= addr < 0x004AF7B0):
            reason = "crt-or-reserved"
            reject_reasons[reason] = reject_reasons.get(reason, 0) + 1
            catalog_files.append(p)
            continue
        ok_bin, r_bin = us_func_is_cdecl_clean(funcs[addr], an)
        if not ok_bin:
            reject_reasons[r_bin] = reject_reasons.get(r_bin, 0) + 1
            catalog_files.append(p)
            continue
        ok_src, r_src = src_body_is_safe(row, ret_type, params, body)
        if not ok_src:
            reject_reasons[r_src] = reject_reasons.get(r_src, 0) + 1
            catalog_files.append(p)
            continue

        # Wrap integer-to-pointer casts with igi_ptr((uintptr_t)(...)) in active src files
        inc_pos = txt.find("#include ")
        head_inc, rest = txt[:inc_pos], txt[inc_pos:]
        inc_line, _, func_code = rest.partition("\n")
        sig_part, sep, body_part = func_code.partition("\n{")
        wrapped_body = wrap_guest_pointer_casts("{" + body_part)
        new_txt = head_inc + inc_line + "\n" + sig_part + "\n" + wrapped_body
        if new_txt != txt:
            p.write_text(new_txt)

        active_files.append(p)
        active_entries.append((addr, name, ret_type, params))

    # Also ensure every non-active callee referenced by an active function is trampoline-safe
    # (stack-arg ABI, non-float return, and matching call-site arity), and reject any
    # active function that takes the address of another function (function pointer / vtable).
    call_re = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
    tok_re = re.compile(r"\b([A-Za-z_]\w*)\b")
    from generate_sources import split_top_level
    callee_unsafe: set[str] = set()
    for name, (c_addr, c_ret, c_params, _) in parsed_by_name.items():
        if c_addr not in funcs:
            callee_unsafe.add(name)
            continue
        if not is_safe_scalar_or_ptr_ctype(c_ret, allow_void=True):
            callee_unsafe.add(name)
            continue
        if any(not is_safe_scalar_or_ptr_ctype(pt, allow_void=False) for pt, _ in c_params):
            callee_unsafe.add(name)
            continue
        ok_stack, _ = us_func_is_stack_abi(funcs[c_addr], an)
        if not ok_stack:
            callee_unsafe.add(name)

    def body_takes_func_ptr(body: str) -> bool:
        for tm in tok_re.finditer(body):
            tok = tm.group(1)
            if tok in parsed_by_name or tok in sym_by_name:
                # Must be followed by '(' to be a direct call, not a function pointer value
                rest = body[tm.end() :].lstrip()
                if not rest.startswith("("):
                    return True
        return False

    # Filter out active functions that take function pointers first
    kept_fp_files = []
    kept_fp_entries = []
    for p, entry in zip(active_files, active_entries):
        _, _, _, _, body, _ = parsed_by_path[p]
        if body_takes_func_ptr(body):
            reject_reasons["takes-func-ptr"] = reject_reasons.get("takes-func-ptr", 0) + 1
            catalog_files.append(p)
        else:
            kept_fp_files.append(p)
            kept_fp_entries.append(entry)
    active_files, active_entries = kept_fp_files, kept_fp_entries

    def calls_are_trampoline_safe(body: str, active_set: set[str]) -> bool:
        for m in call_re.finditer(body):
            callee = m.group(1)
            if callee in active_set:
                continue
            if callee in callee_unsafe:
                return False
            if callee in parsed_by_name:
                _, _, c_params, _ = parsed_by_name[callee]
                close = matching_paren(body, m.end() - 1)
                if close > 0:
                    args_str = body[m.end() : close].strip()
                    nargs = len(split_top_level(args_str)) if args_str else 0
                    if nargs != len(c_params):
                        return False
        return True

    # Iteratively prune active_entries if any calls an unsafe non-active callee
    changed = True
    while changed:
        changed = False
        active_set = {name for _, name, _, _ in active_entries}
        kept_files = []
        kept_entries = []
        for p, entry in zip(active_files, active_entries):
            _, _, _, _, body, _ = parsed_by_path[p]
            if calls_are_trampoline_safe(body, active_set):
                kept_files.append(p)
                kept_entries.append(entry)
            else:
                reject_reasons["unsafe-callee-abi"] = reject_reasons.get("unsafe-callee-abi", 0) + 1
                catalog_files.append(p)
                changed = True
        active_files, active_entries = kept_files, kept_entries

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
    lines = [
        "/* Generated by tools/gen_src_bridge.py - do not edit. */",
        '#include "recomp.h"',
        '#include "runtime.h"',
        "#include <stdlib.h>",
        "",
        "int g_igi_src_native = 1;",
        "static uint32_t g_src_native_decline = 0;",
        "static uint32_t g_src_native_range_lo = 0;",
        "static uint32_t g_src_native_range_hi = 0xFFFFFFFFu;",
        "static uint64_t g_src_native_calls = 0;",
        f"const uint32_t g_src_compiled_total = {len(all_src_files)}u;",
        f"const uint32_t g_src_active_total = {len(active_entries)}u;",
        "",
        "static void src_native_atexit(void)",
        "{",
        '    rt_log("src C11 execution summary: %llu calls across %u active functions (%u total compiled)",',
        "           (unsigned long long)g_src_native_calls, g_src_active_total, g_src_compiled_total);",
        "}",
        "",
        "void src_native_init(void)",
        "{",
        '    const char *v = getenv("IGI_SRC_NATIVE");',
        "    if (v && *v) {",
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
        "    atexit(src_native_atexit);",
        '    rt_log("src C11 catalog: %u files compiled, %u active native hooks (%s)",',
        "           g_src_compiled_total, g_src_active_total,",
        '           g_igi_src_native ? "on" : "off");',
        "}",
        "",
        "static inline void *src_ptr(uint32_t v)",
        "{",
        "    return v ? (void *)(g_mem + v) : NULL;",
        "}",
        "",
        "static inline int src_should_run(uint32_t addr, const char *name)",
        "{",
        "    if (!g_igi_src_native || addr == g_src_native_decline ||",
        "        addr < g_src_native_range_lo || addr > g_src_native_range_hi) {",
        "        return 0;",
        "    }",
        "    uint64_t n = ++g_src_native_calls;",
        "    if (n == 1 || n == 100 || n == 1000 || n == 10000 || n == 100000 || (n % 500000ull) == 0) {",
        '        rt_log("src C11 milestone: %llu native calls (latest: %s @ %08X)",',
        "               (unsigned long long)n, name, addr);",
        "    }",
        "    return 1;",
        "}",
        "",
        "/* ---- Active src/ C11 function declarations & entry hooks ------------ */",
    ]

    for addr, name, ret_type, params in active_entries:
        c_ret = "void" if ret_type == "void" else ("uintptr_t" if is_pointer_ctype(ret_type) else "uint32_t")
        c_params = ", ".join(
            ("uintptr_t" if is_pointer_ctype(pt) else "uint32_t") + f" p{i}"
            for i, (pt, _) in enumerate(params)
        ) or "void"
        lines.append(f"extern {c_ret} {name}({c_params});")

    lines.append("")
    for addr, name, ret_type, params in active_entries:
        lines.append(
            f"int rt_src_{addr:08X}(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax, uint64_t *ret)"
        )
        lines.append("{")
        lines.append("    (void)ecx; (void)eax;")
        lines.append(f'    if (!src_should_run(0x{addr:08X}u, "{name}")) {{ return 0; }}')
        lines.append("    uint32_t saved_esp = c->r[4];")
        lines.append("    c->r[4] = esp;")
        call_args = []
        for i, (pt, _) in enumerate(params):
            arg_expr = f"RD32(esp + {4 + 4 * i}u)"
            if is_pointer_ctype(pt):
                call_args.append(f"(uintptr_t)src_ptr({arg_expr})")
            else:
                call_args.append(arg_expr)
        call_str = f"{name}({', '.join(call_args)})"
        if ret_type == "void":
            lines.append(f"    {call_str};")
            lines.append("    uint32_t rv = 0u;")
        elif is_pointer_ctype(ret_type):
            lines.append(f"    uint32_t rv = (uint32_t){call_str};")
        else:
            lines.append(f"    uint32_t rv = (uint32_t){call_str};")
        lines.append("    c->r[4] = saved_esp;")
        lines.append("    *ret = ((uint64_t)(esp + 4u) << 32) | rv;")
        lines.append("    return 1;")
        lines.append("}")

    lines.append("")
    lines.append("/* ---- Non-active callees bridged back into guest_call ---------------- */")
    for callee, (c_addr, c_ret, c_params) in sorted(needed_trampolines.items()):
        ret_sig = "void *" if is_pointer_ctype(c_ret) else ("void" if c_ret == "void" else "uint32_t")
        # Use permissive empty parameter list in C or fixed args matching caller usage
        # Fixed args with default uint32_t/uintptr_t up to len(c_params):
        # Note: verify_sources / natives.h uses permissive `Name()` declarations!
        if c_params:
            pdecl = ", ".join(f"uintptr_t a{i}" for i in range(len(c_params)))
            arr_init = ", ".join(f"(uint32_t)a{i}" for i in range(len(c_params)))
            lines.append(f"{ret_sig} {callee}({pdecl})")
            lines.append("{")
            lines.append(f"    uint32_t args[{len(c_params)}] = {{ {arr_init} }};")
            lines.append(f"    uint32_t rv = guest_call(rt_current_ctx(), 0x{c_addr:08X}u, {len(c_params)}, args);")
        else:
            lines.append(f"{ret_sig} {callee}(void)")
            lines.append("{")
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
    print("reject breakdown:", dict(sorted(reject_reasons.items(), key=lambda kv: -kv[1])[:12]))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
