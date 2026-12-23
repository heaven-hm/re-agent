"""Regenerate the declared non-terminating annotations from the retail bodies.

A declared non-terminating case has to say what the retail body waits on, not just
that it hangs. For each record in ``tests/data/nonterminating_generic_sweep.json``
this walks the retail body, finds the backward jump that closes its loop and reports
the memory operand the loop re-reads on every pass; when the body has no loop it
reports the call it blocks in. The reason is therefore mechanical and reproducible
rather than a note, and the record it points at is the BLOCKED entry when one exists.

The seeds and the ``blocked_record`` flag belong to the sweep that observed the
hang and are preserved verbatim; only ``waits_on``, ``repro`` and ``record`` are
regenerated.

    python3 tools/gen_declared_non_terminating.py --exe ~/Downloads/IGI/IGI.EXE
    python3 tools/gen_declared_non_terminating.py --check   # exits 1 if stale
"""
from __future__ import annotations

import argparse
import json
import pathlib
import re
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent / "recomp"))
from pe import PE  # noqa: E402

import capstone  # noqa: E402

ROOT = pathlib.Path(__file__).resolve().parent.parent
REGISTRY = ROOT / "tests" / "data" / "nonterminating_generic_sweep.json"
SYMBOLS = ROOT / "symbols" / "symbols.tsv"
BLOCKED = "docs/US_VERIFIED_BLOCKED.md"
FUNC_LIMIT = 0x300
VOCABULARY = "declared-non-terminating"


def symbols() -> dict[str, tuple[int, str]]:
    out = {}
    for line in SYMBOLS.read_text().splitlines():
        parts = line.split("\t")
        if len(parts) >= 4 and re.fullmatch(r"[0-9A-Fa-f]{8}", parts[0]):
            out[parts[1]] = (int(parts[0], 16), parts[3])
    return out


def body(md, code, base_va, addr):
    off = addr - base_va
    out = []
    for ins in md.disasm(code[off:off + FUNC_LIMIT], addr):
        out.append(ins)
        if ins.mnemonic.startswith("ret"):
            break
    return out


def waits_on(md, insns):
    """The instruction inside a backward-jump loop, or the call the body blocks in."""
    closes = {}
    for idx, ins in enumerate(insns):
        if ins.mnemonic.startswith("j") and ins.operands:
            op = ins.operands[0]
            if op.type == capstone.x86.X86_OP_IMM and op.imm < ins.address:
                closes[op.imm] = idx
    if closes:
        start, end_idx = min(closes.items(), key=lambda kv: kv[1])
        for ins in insns:
            if start <= ins.address <= insns[end_idx].address:
                for op in ins.operands:
                    if op.type == capstone.x86.X86_OP_MEM:
                        reg = ins.reg_name
                        base = reg(op.mem.base) if op.mem.base else ""
                        index = reg(op.mem.index) if op.mem.index else ""
                        if base in ("esp", "ebp"):
                            continue
                        where = "[" + base + (f"+{index}*{op.mem.scale}" if index else "") + f"+0x{op.mem.disp:x}]"
                        return f"loops on `{ins.mnemonic} {ins.op_str}` (reads {where})"
    for ins in insns:
        if ins.mnemonic == "call" and ins.operands:
            op = ins.operands[0]
            if op.type == capstone.x86.X86_OP_IMM:
                return f"no loop; blocks inside the call to 0x{op.imm:08X}"
    return "no loop and no call"


def annotate(exe: str) -> tuple[dict, int]:
    data = json.loads(REGISTRY.read_text())
    sym = symbols()
    pe = PE(exe)
    text = pe.section(".text")
    code = pe.read(text.va, text.vsize)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True

    changed = 0
    for record in data["records"]:
        name = record["function"]
        if name not in sym:
            raise SystemExit(f"{name}: no retail address in symbols/symbols.tsv")
        addr, module = sym[name]
        record["module"] = module
        record["address"] = f"0x{addr:08X}"
        reason = waits_on(md, body(md, code, text.va, addr))
        repro = (
            'python3 -m pytest "tests/test_all_active_functions.py::'
            f'test_function_matches_retail_x86[{module}/{name}-1]" -q'
        )
        record["record"] = f"{BLOCKED}#{name}" if record.get("blocked_record") else ""
        if record.get("waits_on") != reason or record.get("repro") != repro:
            changed += 1
        record["waits_on"] = reason
        record["repro"] = repro
    data["vocabulary"] = VOCABULARY
    return data, changed


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--exe", default=str(pathlib.Path.home() / "Downloads/IGI/IGI.EXE"))
    ap.add_argument("--check", action="store_true",
                    help="exit 1 if the committed annotations are stale")
    args = ap.parse_args()

    data, changed = annotate(args.exe)
    rendered = json.dumps(data, indent=1, ensure_ascii=False) + "\n"
    if args.check:
        if REGISTRY.read_text() != rendered:
            print(f"{REGISTRY.relative_to(ROOT)} is stale: rerun without --check")
            return 1
        print(f"{REGISTRY.relative_to(ROOT)} matches the retail bodies")
        return 0
    REGISTRY.write_text(rendered)
    print(f"{len(data['records'])} declared case(s) rewritten with their retail wait "
          f"({changed} changed)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
