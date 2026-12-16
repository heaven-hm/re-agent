#!/usr/bin/env python3
"""Apply verified IGI-RE signatures to project-igi-decomp sources.

Only functions that pass all checks are rewritten:

  * address matches and the function name matches IGI-RE exactly,
  * the IGI-RE signature has no declaration conflict,
  * calling convention is cdecl, not variadic, no callback/array/FP/64-bit or
    by-value struct parameters,
  * the old and new parameter counts match and old return/parameter shapes can
    be bridged safely.

The existing decompiled body is preserved verbatim as a file-local
`Name` implementation.  A typed adapter function with the IGI-RE
signature is placed first so the native bridge sees the corrected ABI, and
converts between guest-address integers and host pointers with the existing
`igi_guest_addr` / `igi_guest_ptr` helpers.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
from pathlib import Path

from igire_reference import (
    Signature, abi_class, compare_signatures, load_ours, load_reference,
    matching_brace, normalized_type, parse_full_signature,
)

C_KEYWORDS = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "inline", "int", "long", "register", "restrict", "return", "short",
    "signed", "sizeof", "static", "struct", "switch", "typedef", "union",
    "unsigned", "void", "volatile", "while", "_Bool", "_Complex",
    "_Imaginary",
}
BASIC_TYPES = {
    "void", "char", "short", "int", "long", "float", "double", "signed",
    "unsigned", "bool", "_Bool", "int8_t", "uint8_t", "int16_t", "uint16_t",
    "int32_t", "uint32_t", "int64_t", "uint64_t", "size_t", "ssize_t",
    "intptr_t", "uintptr_t", "FILE", "IGI_FILE",
}
UNSAFE_ABI = {"f32", "f64", "f80", "i64", "fnptr", "user"}


def known_types(root: Path) -> tuple[set[str], set[str]]:
    names: set[str] = set(BASIC_TYPES)
    struct_names: set[str] = set()
    for rel in ("src/recovered_types.h", "src/win32.h", "src/igi.h"):
        p = root / rel
        if not p.is_file():
            continue
        text = p.read_text(errors="replace")
        for m in re.finditer(r"(?m)^\s*typedef\b[^;]*?([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;", text, re.S):
            names.add(m.group(1))
        for m in re.finditer(r"\b(?:struct|union)\s+([A-Za-z_]\w*)\s*\{", text):
            struct_names.add(m.group(1))
            names.add(m.group(1))
        for m in re.finditer(r"\b(?:struct|union)\s+([A-Za-z_]\w*)\s*;", text):
            struct_names.add(m.group(1))
            names.add(m.group(1))
        for m in re.finditer(r"\btypedef\s+(?:struct|union)\s+[A-Za-z_]\w*\s+([A-Za-z_]\w*)\s*;", text):
            struct_names.add(m.group(1))
            names.add(m.group(1))
    return names, struct_names


def type_base(ctype: str) -> str:
    t = normalized_type(ctype)
    t = t.replace("*", " ")
    t = re.sub(r"\b(?:const|volatile|restrict|struct|union|enum)\b", " ", t)
    return re.sub(r"\s+", " ", t).strip()


def has_unsupported_syntax(ctype: str) -> bool:
    t = normalized_type(ctype)
    return "(" in t or "[" in t or "..." in t


def new_type_ok(ctype: str, names: set[str], structs: set[str]) -> bool:
    if has_unsupported_syntax(ctype):
        return False
    cls = abi_class(ctype)
    if cls in ("fnptr", "user"):
        return False
    nt = normalized_type(ctype)
    base = type_base(ctype)
    if nt.endswith("*"):
        if base in BASIC_TYPES or base in ("void", "float", "double", "long double"):
            return True
        return bool(re.fullmatch(r"[A-Za-z_]\w*", base)) and base not in C_KEYWORDS
    if base in structs:
        return False
    if base in ("float", "double", "long double"):
        return True
    return base in names or base in BASIC_TYPES


def old_param_ok(ctype: str) -> bool:
    if has_unsupported_syntax(ctype):
        return False
    cls = abi_class(ctype)
    if cls in ("f32", "f64", "f80", "i64", "fnptr", "user"):
        return False
    return True


def old_ret_ok(ctype: str) -> bool:
    if has_unsupported_syntax(ctype):
        return False
    cls = abi_class(ctype)
    if cls in ("f32", "f64", "f80", "i64", "fnptr", "user"):
        return False
    return True


def sanitize_param_name(name: str, index: int, used: set[str]) -> str:
    n = name or f"arg{index}"
    if n in C_KEYWORDS or not re.fullmatch(r"[A-Za-z_]\w*", n) or n in used:
        n = f"arg{index}"
    while n in used or n in C_KEYWORDS:
        n = f"arg{index}_{len(used)}"
    used.add(n)
    return n


def build_new_signature(ref_sig: Signature, name: str, used_names: set[str]) -> tuple[str, list[str]]:
    var_names: list[str] = []
    decls: list[str] = []
    for i, p in enumerate(ref_sig.params, 1):
        vn = sanitize_param_name(p.name, i, used_names)
        var_names.append(vn)
        ptype = p.type.strip()
        decls.append(f"{ptype} {vn}".strip())
    if ref_sig.variadic:
        decls.append("...")
    params = ", ".join(decls) if decls else "void"
    return f"{ref_sig.ret} {name}({params})", var_names


def local_conversion(old_type: str, new_type: str, new_name: str) -> str:
    old_is_ptr = normalized_type(old_type).endswith("*")
    new_is_ptr = normalized_type(new_type).endswith("*")
    if old_is_ptr:
        return f"({old_type})igi_ptr((uintptr_t)({new_name}))"
    if new_is_ptr:
        return f"({old_type})igi_guest_addr((const void *)({new_name}))"
    return f"({old_type})({new_name})"


def adapt_returns(body: str, old_ret: str, new_ret: str) -> str:
    def repl(m: re.Match) -> str:
        expr = m.group(1).strip()
        if new_ret == "void" and old_ret != "void":
            if expr in ("0", "0u", "0x0", "NULL", "false"):
                return "return;"
            return f"(void)({expr}); return;"
        if new_ret == "void":
            return m.group(0)
        if normalized_type(new_ret).endswith("*") and not normalized_type(old_ret).endswith("*"):
            return f"return ({new_ret})igi_guest_ptr((uint32_t)({expr}));"
        if not normalized_type(new_ret).endswith("*") and normalized_type(old_ret).endswith("*"):
            return f"return ({new_ret})igi_guest_addr((const void *)({expr}));"
        return f"return ({new_ret})({expr});"
    return re.sub(r"\breturn\s+([^;]+);", repl, body)


def locate_definition(text: str, include_pos: int) -> tuple[int, int, int] | None:
    """Return (def_line_start, brace_pos, close_brace_pos)."""
    brace = text.find("\n{", include_pos)
    if brace < 0:
        return None
    brace_pos = brace + 1
    brace_line_start = brace_pos - 1  # index of the '\n' before '{'
    def_start = text.rfind("\n", 0, brace_line_start) + 1
    close = matching_brace(text, brace_pos)
    if close < 0:
        return None
    return def_start, brace_pos, close


def apply_one(root: Path, addr: int, row: dict, old_sig: Signature, ref_sig: Signature,
              path: Path, names: set[str], structs: set[str]) -> dict | None:
    name = row["name"]
    if ref_sig.name != name or old_sig.name != name:
        return None
    if ref_sig.conflicts or ref_sig.convention != "cdecl":
        return None
    if len(ref_sig.params) != len(old_sig.params):
        return None
    if not compare_signatures(old_sig, ref_sig):
        return None
    if not new_type_ok(ref_sig.ret, names, structs):
        return None
    if not all(new_type_ok(p.type, names, structs) for p in ref_sig.params):
        return None
    if abi_class(old_sig.ret) == "void" and abi_class(ref_sig.ret) != "void":
        return None
    for op in old_sig.params:
        if has_unsupported_syntax(op.type):
            return None

    text = path.read_text()
    inc = text.find("#include ")
    if inc < 0:
        return None
    loc = locate_definition(text, inc)
    if loc is None:
        return None
    def_start, brace_pos, close = loc
    old_def_line = text[def_start:brace_pos].strip()
    if name not in old_def_line:
        return None

    # New parameter names must not hide old body variables.
    used_names: set[str] = {p.name for p in old_sig.params if p.name}
    new_decl, new_var_names = build_new_signature(ref_sig, name, used_names)
    locals_lines: list[str] = []
    converted: list[str] = []
    for op, np, nname in zip(old_sig.params, ref_sig.params, new_var_names):
        if not op.name:
            continue
        conv = local_conversion(op.type, np.type, nname)
        converted.append(conv)
        locals_lines.append(f"  {op.type.strip()} {op.name} = {conv};")

    before = text[:def_start]
    inner = text[brace_pos + 1:close]
    after = text[close + 1:]
    before = re.sub(
        r"(?m)^( \* Signature\s*:\s*).*$",
        lambda m: m.group(1) + new_decl,
        before,
        count=1,
    )
    inner = adapt_returns(inner, old_sig.ret.strip(), ref_sig.ret.strip())
    if locals_lines:
        if not inner.startswith("\n"):
            inner = "\n" + inner
        inner = "\n" + "\n".join(locals_lines) + inner
    new_text = before + new_decl + "\n{" + inner + "\n}" + after
    path.write_text(new_text)
    return {
        "address": f"0x{addr:08X}",
        "name": name,
        "file": str(path.relative_to(root)),
        "old_signature": old_sig.format(),
        "new_signature": new_decl,
        "reference": ref_sig.source,
        "conversion": converted,
    }


def analyze_call_usage(root: Path, names: set[str]) -> dict[str, set[str]]:
    """Return used/ignored/taken call-site states for candidate functions."""
    usage: dict[str, set[str]] = {}
    tok = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
    ident = re.compile(r"\b([A-Za-z_]\w*)\b")
    for p in root.glob("src/*/*.c"):
        text = p.read_text(errors="replace")
        text = re.sub(r"/\*.*?\*/", " ", text, flags=re.S)
        text = re.sub(r"//[^\n]*", " ", text)
        text = re.sub(r'"(?:\\.|[^"\\])*"', '""', text)
        text = re.sub(r"'(?:\\.|[^'\\])*'", "''", text)
        for m in tok.finditer(text):
            name = m.group(1)
            if name not in names:
                continue
            open_idx = text.find("(", m.start())
            depth = 0
            j = open_idx
            while j < len(text):
                if text[j] == "(":
                    depth += 1
                elif text[j] == ")":
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(text):
                continue
            after = text[j + 1:j + 100].lstrip()
            before = text[max(0, m.start() - 60):m.start()]
            if after.startswith("{") or re.search(r"\(\s*\*[\w\s]*$", before):
                continue
            prev = text[:m.start()]
            prev_ns = prev.rstrip(" \t")
            pchar = prev_ns[-1:] if prev_ns else ""
            if after.startswith(";"):
                line_start = prev.rfind("\n") + 1
                line = prev[line_start:]
                if re.fullmatch(r"\s*", line) or prev_ns.endswith("else") or pchar in ";{}":
                    usage.setdefault(name, set()).add("ignored")
                else:
                    usage.setdefault(name, set()).add("used")
            else:
                usage.setdefault(name, set()).add("used")
        for m in ident.finditer(text):
            name = m.group(1)
            if name not in names:
                continue
            if text[m.end():m.end() + 40].lstrip().startswith("("):
                continue
            # Ignore a declaration line for the function itself.
            line_start = text.rfind("\n", 0, m.start()) + 1
            line = text[line_start:m.start() + len(name) + 20]
            if re.search(r"\b(?:void|int|char|uint\w*|int\w*)\b[^;]*\b" + re.escape(name) + r"\b", line):
                continue
            usage.setdefault(name, set()).add("taken")
    return usage


def update_header_decl(root: Path, module: str, name: str, decl: str) -> None:
    for rel in ("src/natives.h", f"src/{module}/{module}.h"):
        p = root / rel
        if not p.is_file():
            continue
        text = p.read_text()
        pat = re.compile(rf"(?m)^(?:extern\s+)?[^\n;]*\b{re.escape(name)}\s*\([^;]*\);\s*$")
        new_text, count = pat.subn(decl + ";", text, count=1)
        if count:
            p.write_text(new_text)


def update_symbols(root: Path, updates: dict[int, str]) -> None:
    p = root / "symbols" / "symbols.tsv"
    with p.open() as fh:
        reader = csv.DictReader(fh, delimiter="\t")
        fieldnames = reader.fieldnames or []
        rows = list(reader)
    changed = 0
    for row in rows:
        try:
            addr = int(row["address"], 16)
        except (ValueError, KeyError):
            continue
        if addr in updates:
            row["signature"] = updates[addr]
            changed += 1
    with p.open("w", newline="") as fh:
        writer = csv.DictWriter(fh, fieldnames=fieldnames, delimiter="\t",
                                lineterminator="\n", quoting=csv.QUOTE_MINIMAL)
        writer.writeheader()
        writer.writerows(rows)


def main() -> int:
    root = Path(__file__).resolve().parent.parent
    ap = argparse.ArgumentParser()
    ap.add_argument("--igire", default=str(root.parent / "IGI-RE"))
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--report", default=str(root / "build" / "reports" / "igire_signature_apply.json"))
    ap.add_argument("--limit", type=int, default=0, help="apply at most N functions (for testing)")
    ap.add_argument("--only", action="append", default=[], help="hex address(es) to apply")
    args = ap.parse_args()

    ref = load_reference(Path(args.igire))
    ours = load_ours(root)
    names, structs = known_types(root)
    only = {int(x, 16) for x in args.only}

    candidate_names = {ours.rows[a].name for a in ours.source_sigs if a in ours.rows}
    call_usage = analyze_call_usage(root, candidate_names)
    applied = []
    skipped: dict[str, list[dict]] = {}
    updates: dict[int, str] = {}
    for addr in sorted(ours.source_sigs):
        if only and addr not in only:
            continue
        our_row = ours.rows.get(addr)
        old_sig, rel = ours.source_sigs[addr]
        ref_sig = ref.signatures.get(addr)
        if not our_row:
            continue
        row = our_row.raw
        row_name = our_row.name
        reason = None
        if not ref_sig:
            reason = "no_ref_signature"
        elif ref_sig.name != row_name or old_sig.name != row_name:
            reason = "name_mismatch"
        elif ref_sig.conflicts:
            reason = "ref_conflict"
        elif ref_sig.convention != "cdecl":
            reason = "convention"
        elif len(ref_sig.params) != len(old_sig.params):
            reason = "arity_mismatch"
        elif not compare_signatures(old_sig, ref_sig):
            continue
        elif not new_type_ok(ref_sig.ret, names, structs):
            reason = "new_ret_type_unsafe"
        elif not all(new_type_ok(p.type, names, structs) for p in ref_sig.params):
            reason = "new_param_type_unsafe"
        elif abi_class(old_sig.ret) == "void" and abi_class(ref_sig.ret) != "void":
            reason = "old_void_ret"
        else:
            for op in old_sig.params:
                if has_unsupported_syntax(op.type):
                    reason = "old_param_type_unsafe"
                    break
        if reason:
            if not ref_sig or compare_signatures(old_sig, ref_sig) if ref_sig else True:
                skipped.setdefault(reason, []).append({"address": f"0x{addr:08X}", "name": row_name})
            continue
        path = root / rel
        if args.dry_run:
            used: set[str] = set()
            new_decl, _ = build_new_signature(ref_sig, row_name, used)
            applied.append({"address": f"0x{addr:08X}", "name": row_name,
                            "file": rel, "old_signature": old_sig.format(),
                            "new_signature": new_decl, "reference": ref_sig.source})
            if args.limit and len(applied) >= args.limit:
                break
            continue
        result = apply_one(root, addr, row, old_sig, ref_sig, path, names, structs)
        if result is None:
            skipped.setdefault("apply_guard", []).append({"address": f"0x{addr:08X}", "name": row_name})
            continue
        result["module"] = our_row.module
        applied.append(result)
        updates[addr] = result["new_signature"]
        if args.limit and len(applied) >= args.limit:
            break

    if not args.dry_run and updates:
        for item in applied:
            update_header_decl(root, item["module"], item["name"], item["new_signature"])
        update_symbols(root, updates)

    report = {
        "summary": {
            "applied": len(applied),
            "skipped_categories": {k: len(v) for k, v in sorted(skipped.items())},
            "dry_run": args.dry_run,
        },
        "applied": applied,
        "skipped": skipped,
    }
    rp = Path(args.report)
    rp.parent.mkdir(parents=True, exist_ok=True)
    rp.write_text(json.dumps(report, indent=2) + "\n")
    print(f"Applied {len(applied)} signatures (dry_run={args.dry_run}); report: {rp}")
    for k, v in report["summary"]["skipped_categories"].items():
        print(f"  skipped {k}: {v}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
