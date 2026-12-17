#!/usr/bin/env python3
"""Recover call arguments that the decompiler dropped and the generator zero-filled.

Why this exists
---------------
MSVC reuses stack slots: for a sequence

    push obj            ; argument for the *next* call
    call Getter         ; Getter() takes no stack arguments
    push result
    call Consumer2      ; Consumer2(result, obj)

the decompiler attributed ``obj`` to the zero-argument getter and emitted
``Consumer2(result)`` with one argument missing.  The source generator then
padded the missing argument with a literal ``0`` so the C arity matched the
recorded signature.  At runtime Consumer looks up ``0`` in its task list and
falls into the fatal error loop (the glass-break / deletion crash).

This tool walks the retail binary's stack pushes to recover what each dropped
argument actually was and patches the recovered C call sites to pass the right
expression.  It only rewrites arguments whose real value is a simple parameter
of the enclosing function (the common deletion-handler pattern), which keeps the
transformation conservative and reviewable.

Usage:
    python3 tools/recover_dropped_call_args.py            # dry run, print changes
    python3 tools/recover_dropped_call_args.py --apply    # rewrite src/*/*.c
    python3 tools/recover_dropped_call_args.py --report build/reports/dropped_args.json
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tools" / "recomp"))

from capstone import x86 as X  # noqa: E402

import abi_analysis as abi  # noqa: E402
from analyze import Analyzer  # noqa: E402


def split_top_level(text: str) -> list[str]:
    out: list[str] = []
    depth = 0
    current: list[str] = []
    for ch in text:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        if ch == "," and depth == 0:
            out.append("".join(current).strip())
            current = []
        else:
            current.append(ch)
    tail = "".join(current).strip()
    if tail:
        out.append(tail)
    return out


def parse_params(param_text: str) -> list[tuple[str, str]]:
    """Return [(type, name)] for a C parameter list."""
    text = param_text.strip()
    if text in ("", "void"):
        return []
    params: list[tuple[str, str]] = []
    for i, part in enumerate(split_top_level(text)):
        part = part.strip()
        if part == "...":
            continue
        name = f"arg{i}"
        m = re.match(r"^(.*?)([A-Za-z_]\w*)\s*$", part)
        if m and m.group(1).strip() and not m.group(1).strip().endswith("*"):
            ctype, name = m.group(1).strip(), m.group(2)
        elif m and m.group(1).strip().endswith("*"):
            ctype, name = m.group(1).strip(), m.group(2)
        elif "*" in part:
            ctype, name = part, name
        else:
            ctype = part
        # peel trailing array brackets into a pointer type
        ctype = ctype.strip()
        params.append((ctype, name))
    return params


@dataclass
class Symbol:
    addr: int
    name: str
    sig: str
    ret: str
    params: list[tuple[str, str]]
    variadic: bool


def load_symbols(path: Path) -> list[Symbol]:
    out: list[Symbol] = []
    for line in path.read_text().splitlines()[1:]:
        parts = line.split("\t")
        if len(parts) < 3:
            continue
        try:
            addr = int(parts[0], 16)
        except ValueError:
            continue
        name, sig = parts[1], parts[2]
        m = re.match(r"^(.*?)\b" + re.escape(name) + r"\s*\((.*)\)\s*$", sig)
        if not m:
            continue
        ret = m.group(1).strip()
        ptext = m.group(2).strip()
        variadic = "..." in ptext
        if variadic:
            ptext = ptext.replace("...", "").rstrip(",").strip()
        params = parse_params(ptext)
        out.append(Symbol(addr, name, sig, ret, params, variadic))
    return out


def is_zero_expr(text: str) -> bool:
    """True for literal zero arguments, including bridged pointer wrappers."""
    s = re.sub(r"\b[A-Za-z_]\w*\s*\*+", " ", text)
    s = re.sub(
        r"\b(?:igi_ptr|igi_guest_addr|igi_guest_ptr|uintptr_t|const|void|char|short|int|long|"
        r"unsigned|signed|float|double|struct|size_t|codeptr)\b",
        " ",
        s,
    )
    s = re.sub(r"\s*[()]\s*", " ", s)
    s = re.sub(r"\s+", " ", s).strip()
    return bool(re.fullmatch(r"0[uUlL]*", s))


def reg_name(an: Analyzer, reg_id: int) -> str:
    return an.md.reg_name(reg_id)


def simulate_calls(fn, plan, an: Analyzer, symbols_by_addr: dict[int, Symbol]) -> list[tuple[int, int, list]]:
    """Return [(call_addr, target, [arg_symbol...])] in block/instruction order.

    An argument symbol is ('param', index), ('const', value) or ('unknown',).
    Register state is invalidated whenever an instruction writes a register we
    do not model, so only same-block, unambiguous parameter flows are reported.
    """
    nparams = 0
    sym = symbols_by_addr.get(fn.entry)
    if sym is not None:
        nparams = len(sym.params)
    results: list[tuple[int, int, list]] = []
    for block in plan.blocks:
        # Parameter slots only exist relative to the entry stack pointer; a
        # block reached after a branch starts with an unknown ESP offset, so we
        # only seed them in the function's entry block.
        mem: dict[int, tuple] = (
            {4 + 4 * i: ("param", i) for i in range(nparams)} if block and block[0] == fn.entry else {}
        )
        regs: dict[str, tuple] = {}
        esp = 0
        for a in block:
            ins = fn.insns[a]
            mnem = ins.mnem
            ops = ins.ops
            handled = False
            try:
                if mnem == "push":
                    esp -= 4
                    o = ops[0]
                    if o.type == X.X86_OP_REG:
                        v = regs.get(reg_name(an, o.reg), ("unknown",))
                    elif o.type == X.X86_OP_IMM:
                        v = ("const", o.imm & 0xFFFFFFFF)
                    elif o.type == X.X86_OP_MEM:
                        base = reg_name(an, o.mem.base) if o.mem.base else None
                        if base == "esp":
                            off = esp + o.mem.disp
                            v = mem.get(off, ("mem", off))
                        else:
                            v = ("mem", o.mem.disp & 0xFFFFFFFF)
                    else:
                        v = ("unknown",)
                    mem[esp] = v
                    handled = True
                elif mnem == "pop":
                    o = ops[0]
                    if o.type == X.X86_OP_REG:
                        regs[reg_name(an, o.reg)] = mem.get(esp, ("unknown",))
                    esp += 4
                    handled = True
                elif (
                    mnem in ("add", "sub")
                    and len(ops) == 2
                    and ops[0].type == X.X86_OP_REG
                    and reg_name(an, ops[0].reg) == "esp"
                    and ops[1].type == X.X86_OP_IMM
                ):
                    d = ops[1].imm & 0xFFFFFFFF
                    esp += d if mnem == "add" else -d
                    handled = True
                elif mnem == "mov" and len(ops) == 2:
                    if ops[0].type == X.X86_OP_REG:
                        dst = reg_name(an, ops[0].reg)
                        o = ops[1]
                        if o.type == X.X86_OP_REG:
                            regs[dst] = regs.get(reg_name(an, o.reg), ("unknown",))
                        elif o.type == X.X86_OP_IMM:
                            regs[dst] = ("const", o.imm & 0xFFFFFFFF)
                        elif o.type == X.X86_OP_MEM:
                            base = reg_name(an, o.mem.base) if o.mem.base else None
                            if base == "esp":
                                off = esp + o.mem.disp
                                regs[dst] = mem.get(off, ("mem", off))
                            else:
                                regs[dst] = ("mem", o.mem.disp & 0xFFFFFFFF)
                        handled = True
                    elif ops[0].type == X.X86_OP_MEM and ops[1].type == X.X86_OP_REG:
                        base = reg_name(an, ops[0].mem.base) if ops[0].mem.base else None
                        if base == "esp":
                            off = esp + ops[0].mem.disp
                            mem[off] = regs.get(reg_name(an, ops[1].reg), ("unknown",))
                        handled = True
                elif (
                    mnem in ("xor", "sub")
                    and len(ops) == 2
                    and ops[0].type == X.X86_OP_REG
                    and ops[1].type == X.X86_OP_REG
                    and reg_name(an, ops[0].reg) == reg_name(an, ops[1].reg)
                ):
                    regs[reg_name(an, ops[0].reg)] = ("const", 0)
                    handled = True
                elif mnem == "inc" and len(ops) == 1 and ops[0].type == X.X86_OP_REG:
                    regs.pop(reg_name(an, ops[0].reg), None)
                    handled = True
                elif mnem == "dec" and len(ops) == 1 and ops[0].type == X.X86_OP_REG:
                    regs.pop(reg_name(an, ops[0].reg), None)
                    handled = True
                elif mnem == "call":
                    eff = plan.effects.get(a)
                    if eff is not None and eff.call_target is not None:
                        tgt = eff.call_target
                        callee = symbols_by_addr.get(tgt)
                        args = []
                        if callee is not None and not callee.variadic:
                            args = [mem.get(esp + 4 * i, ("unknown",)) for i in range(len(callee.params))]
                        results.append((a, tgt, args))
                    # `call` clobbers caller-saved registers
                    for r in ("eax", "ecx", "edx"):
                        regs.pop(r, None)
                    handled = True
            except Exception:
                handled = False
            if not handled:
                # Invalidate any register this instruction may write.
                try:
                    _, writes = ins.raw.regs_access()
                except Exception:
                    writes = []
                for r in writes:
                    rn = reg_name(an, r)
                    for base in regs:
                        if rn == base or (len(rn) >= 2 and rn[-2:] == base[-2:]):
                            regs.pop(base, None)
                            break
    return results


def parse_source_calls(text: str) -> tuple[list[tuple[str, list[tuple[int, int, str]]]], list[tuple[str, str]]]:
    """Return ([call_name, [(start, end, arg_text)]]), [(param_type, name)]."""
    body_start = text.find("#include ")
    if body_start < 0:
        return [], []
    brace = text.find("{", body_start)
    if brace < 0:
        return [], []
    # Function signature is between the include block and the opening brace.
    header = text[body_start:brace]
    header = re.sub(r"/\*.*?\*/", " ", header, flags=re.S)
    header = re.sub(r"//[^\n]*", " ", header)
    header = re.sub(r"#include[^\n]*\n?", " ", header)
    header = re.sub(r"#pragma[^\n]*\n?", " ", header)
    sig_match = re.search(r"([A-Za-z_][\w\s\*]*?)\b([A-Za-z_]\w*)\s*\(([^()]*)\)\s*$", header.strip())
    params: list[tuple[str, str]] = []
    if sig_match:
        params = parse_params(sig_match.group(3))
    calls: list[tuple[str, list[tuple[int, int, str]]]] = []
    call_re = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
    i = brace + 1
    text_len = len(text)
    # strip comments/strings while preserving offsets
    mask = list(text)
    for m in re.finditer(r"/\*.*?\*/", text, flags=re.S):
        for k in range(m.start(), m.end()):
            mask[k] = " "
    for m in re.finditer(r"//[^\n]*", text):
        for k in range(m.start(), m.end()):
            mask[k] = " "
    for m in re.finditer(r'"(?:\\.|[^"\\])*"', text):
        for k in range(m.start(), m.end()):
            mask[k] = " "
    masked = "".join(mask)
    call_pattern = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
    for m in call_pattern.finditer(masked, brace + 1):
        name = m.group(1)
        if name in ("if", "while", "for", "switch", "sizeof", "return"):
            continue
        open_idx = m.end() - 1
        depth = 0
        j = open_idx
        while j < text_len:
            c = masked[j]
            if c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= text_len:
            continue
        # skip function-pointer cast syntax like `(CodePointer *)...`
        args_text = text[open_idx + 1 : j]
        spans: list[tuple[int, int, str]] = []
        depth = 0
        start = open_idx + 1
        for k in range(open_idx + 1, j + 1):
            c = masked[k] if k < text_len else ","
            if c in "([":
                depth += 1
            elif c in ")]":
                depth -= 1
            if (c == "," and depth == 0) or k == j:
                seg = text[start:k].strip()
                if seg:
                    ls = start
                    while ls < k and text[ls].isspace():
                        ls += 1
                    le = k
                    while le > ls and text[le - 1].isspace():
                        le -= 1
                    spans.append((ls, le, text[ls:le]))
                start = k + 1
        if not args_text.strip():
            spans = []
        calls.append((name, spans))
    return calls, params


def typed_arg(param_type: str, param_name: str) -> str:
    t = param_type.strip()
    if "*" in t:
        return f"({t})(uintptr_t)({param_name})"
    return f"({t})({param_name})"


@dataclass
class Candidate:
    addr: int
    file: str
    function: str
    callee: str
    arg_index: int
    old: str
    new: str
    param_index: int
    start: int
    end: int


def find_candidates(root: Path, an: Analyzer, symbols: list[Symbol]) -> list[Candidate]:
    by_addr = {s.addr: s for s in symbols}
    by_name: dict[str, list[Symbol]] = defaultdict(list)
    for s in symbols:
        by_name[s.name].append(s)
    candidates: list[Candidate] = []
    funcs, _ = an.run()
    for path in sorted(root.glob("src/*/*.c")):
        text = path.read_text(errors="replace")
        mm = re.search(r"decompiled function ([0-9A-Fa-f]{8})", text)
        if not mm:
            continue
        addr = int(mm.group(1), 16)
        fn = funcs.get(addr)
        if fn is None or fn.bad:
            continue
        plan = abi.build_plan(fn, an)
        plan._insns = fn.insns
        bcalls = simulate_calls(fn, plan, an, by_addr)
        if not bcalls:
            continue
        scalls, params = parse_source_calls(text)
        # group by callee name
        src_by_name: dict[str, list[list[tuple[int, int, str]]]] = defaultdict(list)
        for name, spans in scalls:
            if name in by_name:
                src_by_name[name].append(spans)
        bin_by_name: dict[str, list[list]] = defaultdict(list)
        for call_addr, tgt, bargs in bcalls:
            sym = by_addr.get(tgt)
            if sym is None:
                continue
            bin_by_name[sym.name].append(bargs)
        func_name = params and None
        mdef = re.search(r"\b([A-Za-z_]\w*)\s*\([^()]*\)\s*\{", text)
        function_name = mdef.group(1) if mdef else path.stem
        for name, slist in src_by_name.items():
            blist = bin_by_name.get(name, [])
            if len(slist) != len(blist):
                continue
            callee_sym = by_name[name][0]
            for spans, bargs in zip(slist, blist):
                if len(spans) != len(bargs):
                    continue
                for idx, ((st, en, argtext), bsym) in enumerate(zip(spans, bargs)):
                    if not (bsym and bsym[0] == "param"):
                        continue
                    pidx = bsym[1]
                    if pidx >= len(params):
                        continue
                    if not is_zero_expr(argtext):
                        continue
                    ptype, pname = params[pidx]
                    callee_ptype = callee_sym.params[idx][0] if idx < len(callee_sym.params) else "uintptr_t"
                    new = typed_arg(callee_ptype, pname)
                    candidates.append(
                        Candidate(
                            addr=addr,
                            file=str(path.relative_to(root)),
                            function=function_name,
                            callee=name,
                            arg_index=idx,
                            old=argtext,
                            new=new,
                            param_index=pidx,
                            start=st,
                            end=en,
                        )
                    )
    return candidates


def apply_candidates(root: Path, candidates: list[Candidate]) -> int:
    by_file: dict[str, list[Candidate]] = defaultdict(list)
    for c in candidates:
        by_file[c.file].append(c)
    changed = 0
    for rel, items in by_file.items():
        path = root / rel
        text = path.read_text()
        for c in sorted(items, key=lambda c: c.start, reverse=True):
            if text[c.start:c.end] != c.old:
                print(f"skip (offset drift): {rel} {c.function} {c.callee}")
                continue
            text = text[: c.start] + c.new + text[c.end :]
            changed += 1
        path.write_text(text)
    return changed


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--exe", default=str(Path.home() / "Downloads" / "IGI" / "IGI.EXE"))
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--report", default=str(ROOT / "build" / "reports" / "recovered_call_args.json"))
    args = ap.parse_args()
    exe = Path(args.exe)
    if not exe.is_file():
        ap.error(f"retail executable not found: {exe} (pass --exe or set --exe from IGI_EXE)")
    symbols = load_symbols(ROOT / "symbols" / "symbols.tsv")
    an = Analyzer(str(exe))
    candidates = find_candidates(ROOT, an, symbols)
    print(f"Recovered {len(candidates)} dropped argument(s):")
    for c in candidates:
        print(f"  {c.file} {c.function}: {c.callee} arg{c.arg_index}  {c.old} -> {c.new}")
    report = {
        "summary": {"candidates": len(candidates), "applied": bool(args.apply)},
        "candidates": [
            {
                "address": f"0x{c.addr:08X}",
                "file": c.file,
                "function": c.function,
                "callee": c.callee,
                "arg_index": c.arg_index,
                "param_index": c.param_index,
                "old": c.old,
                "new": c.new,
            }
            for c in candidates
        ],
    }
    rp = Path(args.report)
    rp.parent.mkdir(parents=True, exist_ok=True)
    rp.write_text(json.dumps(report, indent=2) + "\n")
    print(f"report: {rp}")
    if args.apply:
        n = apply_candidates(ROOT, candidates)
        print(f"applied {n} change(s)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
