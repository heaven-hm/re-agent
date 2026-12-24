#!/usr/bin/env python3
"""Deterministic x87 support matrix for the US retail executable.

Every x87 instruction in IGI.EXE is decoded through the same ``emit_x87`` path
the C11 generator uses (tools/recomp/gen.py), so the matrix reports exactly
what the native pipeline can translate today: which mnemonics occur, how each
one is implemented (inline C over the guest FPU stack or a runtime helper),
its x87 stack effect, and which functions still have unknown stack effects.

The report is written as JSON (machine-readable) and Markdown (docs).  Both are
deterministic: functions are visited in address order and every mapping is
serialised with sorted keys.

Usage:
    python3 tools/recomp/x87_matrix.py IGI.EXE [--json OUT] [--markdown OUT]
"""
from __future__ import annotations

import argparse
import json
import os
import sys
from collections import Counter, defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from gen import TOP, FuncGen, Generator, Unsupported, x87_opcode_index  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def load_symbol_names() -> dict[int, str]:
    """address -> function name from symbols/symbols.tsv (empty when absent)."""
    path = os.path.join(ROOT, "symbols", "symbols.tsv")
    names: dict[int, str] = {}
    if not os.path.isfile(path):
        return names
    with open(path) as fh:
        header = fh.readline().rstrip("\n").split("\t")
        try:
            addr_col, name_col = header.index("address"), header.index("name")
        except ValueError:
            return names
        for line in fh:
            cols = line.rstrip("\n").split("\t")
            if len(cols) <= max(addr_col, name_col):
                continue
            try:
                names[int(cols[addr_col], 16)] = cols[name_col]
            except ValueError:
                continue
    return names


def classify_instruction(fg: FuncGen, ins) -> dict:
    """Support record for one x87 instruction.

    ``kind`` is ``inline`` when the generated C touches the guest stack
    directly, ``helper`` when it calls a runtime helper, ``unsupported`` when
    emit_x87 has no translation.  ``stack_delta`` is the net effect on the x87
    stack depth and ``dynamic`` marks instructions that force the dynamic
    (context-backed) stack mode.
    """
    raw = bytes(ins.raw.bytes)
    rec = {
        "address": "0x%08X" % ins.addr,
        "mnemonic": ins.mnem,
        "bytes": raw.hex(),
        "kind": "unsupported",
        "code": "",
        "stack_delta": 0,
        "dynamic": False,
    }
    try:
        code = " ".join(fg.emit_x87(ins, raw))
    except Unsupported as exc:
        rec["reason"] = str(exc)
        return rec
    except Exception as exc:  # malformed encoding: still a hard reject
        rec["reason"] = "%s: %s" % (type(exc).__name__, exc)
        return rec
    rec["code"] = code
    rec["kind"] = "helper" if "rt_" in code else "inline"
    rec["stack_delta"] = code.count("fpush(c, ") - code.count("fpop(c);")
    rec["dynamic"] = "XSPILL" in code
    return rec


def build_matrix(exe: str, with_stack_analysis: bool = True) -> dict:
    os.environ.setdefault("IGI_NATIVE", "0")
    g = Generator(exe)
    names = load_symbol_names()
    if with_stack_analysis:
        g.fpu_summaries()

    mnemonics: dict[str, dict] = {}
    per_function: list[dict] = []
    unsupported: list[dict] = []
    total = 0
    for entry in sorted(g.funcs):
        fn = g.funcs[entry]
        fg = None
        recs = []
        for a in sorted(fn.insns):
            ins = fn.insns[a]
            raw = bytes(ins.raw.bytes)
            if x87_opcode_index(raw) is None:
                continue
            if fg is None:
                fg = FuncGen(g, fn)
            rec = classify_instruction(fg, ins)
            recs.append(rec)
            total += 1
            m = mnemonics.setdefault(ins.mnem, {
                "count": 0, "supported": 0, "kinds": set(), "deltas": set(),
                "opcodes": set(), "dynamic": 0, "examples": {},
            })
            m["count"] += 1
            m["opcodes"].add(raw[0])
            if rec["kind"] != "unsupported":
                m["supported"] += 1
                m["kinds"].add(rec["kind"])
                m["deltas"].add(rec["stack_delta"])
                if rec["dynamic"]:
                    m["dynamic"] += 1
                m["examples"].setdefault(rec["bytes"], rec["code"])
            else:
                unsupported.append({
                    "address": rec["address"], "function": names.get(entry, ""),
                    "mnemonic": rec["mnemonic"], "bytes": rec["bytes"],
                    "reason": rec.get("reason", ""),
                })
        if not recs:
            continue
        summary = unproven = conflict = None
        proven = False
        if with_stack_analysis:
            summary, unproven, _callees, conflict = fg.fpu_flow(g.fsumm, g.fproven)
            proven = bool(g.fproven.get(entry, False))
        if summary is None:
            summary_out = None            # never returns
        elif summary is TOP:
            summary_out = "top"           # unknown
        else:
            summary_out = int(summary)
        supported = all(r["kind"] != "unsupported" for r in recs)
        per_function.append({
            "address": "0x%08X" % entry,
            "function": names.get(entry, ""),
            "x87_instructions": len(recs),
            "mnemonics": sorted({r["mnemonic"] for r in recs}),
            "all_supported": supported,
            "stack_summary": summary_out,
            "stack_proven": proven,
            "stack_unproven": bool(unproven),
            "stack_conflict": bool(conflict),
        })

    mnemonic_out = {}
    for name in sorted(mnemonics):
        m = mnemonics[name]
        mnemonic_out[name] = {
            "count": m["count"],
            "supported": m["supported"],
            "unsupported": m["count"] - m["supported"],
            "kinds": sorted(m["kinds"]),
            "stack_deltas": sorted(m["deltas"]),
            "opcodes": ["0x%02X" % op for op in sorted(m["opcodes"])],
            "dynamic_forms": m["dynamic"],
            "examples": [{"bytes": b, "code": m["examples"][b]} for b in sorted(m["examples"])],
        }

    x87_functions = len(per_function)
    # A function is a promotion candidate only when every x87 instruction is
    # translated and the x87 stack effect is proven and balanced: a non-zero
    # summary means the function returns (or expects) a value on the x87 stack,
    # which the host C ABI cannot pass.
    promotable = [f for f in per_function if f["all_supported"]
                  and not f["stack_conflict"] and f["stack_proven"]
                  and f["stack_summary"] == 0]
    # Verified manifest entries are also allowed when their own x87 stack is
    # supported and balanced even if a transitive callee is unproven: their
    # differential test, not the interprocedural proof, is the evidence.
    balanced = [f for f in per_function if f["all_supported"]
                and not f["stack_conflict"] and f["stack_summary"] == 0]
    return {
        "generated_by": "tools/recomp/x87_matrix.py",
        "executable": os.path.basename(exe),
        "functions_analyzed": len(g.funcs),
        "functions_with_x87": x87_functions,
        "instructions_total": total,
        "instructions_supported": total - len(unsupported),
        "instructions_unsupported": len(unsupported),
        "mnemonics": mnemonic_out,
        "unsupported": unsupported,
        "stack_proven_functions": sum(1 for f in per_function if f["stack_proven"]
                                      and not f["stack_conflict"] and f["stack_summary"] is not None),
        "promotion_candidates": promotable,
        "balanced_functions": [f["address"] for f in balanced],
    }


def to_markdown(matrix: dict) -> str:
    lines = [
        "# x87 support matrix",
        "",
        "Generated by `tools/recomp/x87_matrix.py` from the US retail `IGI.EXE`; do not edit.",
        "",
        "| | |",
        "|---|---|",
        "| Functions analyzed | %d |" % matrix["functions_analyzed"],
        "| Functions using x87 | %d |" % matrix["functions_with_x87"],
        "| x87 instructions | %d |" % matrix["instructions_total"],
        "| Translated | %d |" % matrix["instructions_supported"],
        "| Unsupported | %d |" % matrix["instructions_unsupported"],
        "| Functions with a proven stack effect | %d |" % matrix["stack_proven_functions"],
        "",
        "## Instructions",
        "",
        "`kind` is the generated-code form: `inline` C over the guest x87 stack or a",
        "runtime `helper`. `delta` is the net stack-depth change (`+` push, `-` pop).",
        "",
        "| Mnemonic | Count | Kind | Delta | Opcodes | Dynamic forms |",
        "|---|---:|---|---|---|---:|",
    ]
    for name, m in matrix["mnemonics"].items():
        lines.append("| `%s` | %d | %s | %s | %s | %d |" % (
            name, m["count"], ", ".join(m["kinds"]) or "unsupported",
            ", ".join("%+d" % d for d in m["stack_deltas"]) or "-",
            " ".join(m["opcodes"]), m["dynamic_forms"]))
    if matrix["unsupported"]:
        lines += ["", "## Unsupported instructions", "",
                  "| Function | Mnemonic | Bytes | Reason |", "|---|---|---|---|"]
        for u in matrix["unsupported"]:
            lines.append("| `%s` @ %s | `%s` | `%s` | %s |" % (
                u["function"], u["address"], u["mnemonic"], u["bytes"], u["reason"]))
    else:
        lines += ["", "Every x87 instruction in the executable has a translation."]
    lines += [
        "",
        "## Scope",
        "",
        "**Partial x87 translation.** The matrix proves that every x87 instruction in",
        "the executable has a C11 translation and reports the tracked stack effect. It",
        "does not prove 80-bit precision, the full exception model or tag-word",
        "equivalence. Promotion is per function: a promoted function is only verified",
        "for the x87 semantics its differential test exercises, and never implies",
        "general x87 support.",
        "",
        "## Limits",
        "",
        "- Registers are `double` (`x87_t`): this is not a full 80-bit x87 register",
        "  implementation. Precision control (24/53/64-bit significand rounding) is",
        "  not modelled; the control word's rounding mode is honoured for `fst`/`fstp`",
        "  m32 stores and integer conversions.",
        "- Exception flags and the tag word are approximated: condition codes are",
        "  produced for compares and the common arithmetic, but the full exception",
        "  model is not reproduced.",
        "- `fyl2x` on a negative ST(0) with the invalid-operation exception masked",
        "  diverges from Unicorn/QEMU (which leaves the stack untouched); the x87",
        "  architecture returns the QNaN indefinite and pops.",
        "- `fprem1` has the same kind of oracle gap: Unicorn/QEMU leaves ST(0) unchanged",
        "  when |ST(0)| < |ST(1)| even if the nearest-integer quotient is +-1 (for example",
        "  0.3 remainder 0.5 should be -0.2). The generated C uses IEEE remainder and",
        "  `tools/recomp/difftest.py` corrects that specific Unicorn divergence before",
        "  comparing.",
        "- A function is promoted out of the `uses-x87` rejection only through",
        "  `tools/x87_verified_functions.txt`, after a passing differential test",
        "  (`tests/test_x87_native_batch.py`).",
    ]
    return "\n".join(lines) + "\n"


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("exe", help="path to the US retail IGI.EXE")
    ap.add_argument("--json", help="write the machine-readable matrix here")
    ap.add_argument("--markdown", help="write the Markdown matrix here")
    ap.add_argument("--no-stack-analysis", action="store_true",
                    help="skip the interprocedural x87 stack-depth analysis")
    args = ap.parse_args(argv)
    matrix = build_matrix(args.exe, with_stack_analysis=not args.no_stack_analysis)
    text = json.dumps(matrix, indent=2, sort_keys=True) + "\n"
    if args.json:
        os.makedirs(os.path.dirname(os.path.abspath(args.json)), exist_ok=True)
        with open(args.json, "w") as f:
            f.write(text)
    if args.markdown:
        os.makedirs(os.path.dirname(os.path.abspath(args.markdown)), exist_ok=True)
        with open(args.markdown, "w") as f:
            f.write(to_markdown(matrix))
    if not args.json and not args.markdown:
        sys.stdout.write(text)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
