#!/usr/bin/env python3
"""Print the retail ABI record for one or more US retail function addresses.

The record is evidence, not documentation: every field is read from the actual
IGI.EXE and the project's own ABI classifier, so it can be regenerated and
diffed whenever the executable or the classifier changes.

    python3 tools/abi_record.py IGI.EXE 0x0048F120 0x0048F1A0

Fields per function:
  * retail bytes and instruction listing (the project's capstone decode)
  * the epilogue form that fixes the calling convention / stack cleanup
  * every access to an incoming stack argument slot, with width
  * every global the body writes
  * the classifier verdict (`cdecl_clean`) and its primary reason
"""
from __future__ import annotations

import argparse
import csv
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent / "recomp"))
from analyze import Analyzer  # noqa: E402
import abi_analysis  # noqa: E402
from capstone import CS_OP_MEM  # noqa: E402
from capstone.x86 import X86_REG_EBP, X86_REG_ESP  # noqa: E402


def _name_map(root: Path) -> dict[int, str]:
    path = root / "symbols" / "symbols.tsv"
    if not path.is_file():
        return {}
    with path.open() as fh:
        return {
            int(r["address"], 16): r["name"]
            for r in csv.DictReader(fh, delimiter="\t")
            if r.get("address")
        }


def _arg_accesses(fn) -> list[str]:
    out = []
    for addr in sorted(fn.insns):
        ins = fn.insns[addr]
        for op in ins.ops:
            if op.type != CS_OP_MEM:
                continue
            if op.mem.base == X86_REG_ESP and op.mem.index == 0:
                disp = op.mem.disp
                if disp < 4:
                    continue
                out.append(f"[esp+{disp}] width={op.size} slot={(disp - 4) // 4}  {ins.text}")
            elif op.mem.base == X86_REG_EBP and op.mem.index == 0:
                disp = op.mem.disp
                if disp < 8:
                    continue
                out.append(f"[ebp+{disp}] width={op.size} slot={(disp - 8) // 4}  {ins.text}")
    return out


def _global_writes(fn) -> list[str]:
    out = []
    for addr in sorted(fn.insns):
        ins = fn.insns[addr]
        if len(ins.ops) < 1:
            continue
        dst = ins.ops[0]
        if dst.type == CS_OP_MEM and dst.mem.base == 0 and dst.mem.index == 0 and dst.mem.disp:
            if dst.mem.disp < 0x400000:
                continue
            out.append(f"[0x{dst.mem.disp:08X}] width={dst.size}  {ins.text}")
    return out


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("exe")
    ap.add_argument("addresses", nargs="+")
    args = ap.parse_args()

    addrs = [int(a, 0) for a in args.addresses]
    root = Path(__file__).resolve().parent.parent

    an = Analyzer(args.exe)
    funcs, _ = an.run()
    funcs = {e: f for e, f in funcs.items() if not f.bad}
    names = _name_map(root)
    model = abi_analysis.AbiModel(funcs, an)

    for addr in addrs:
        fn = funcs.get(addr)
        name = names.get(addr, "?")
        print(f"## {name} @ 0x{addr:08X}")
        if fn is None:
            print("  MISSING from the analyzer's function set\n")
            continue
        plan = model.plans[addr]
        ok, reason, ev = model.cdecl_clean(addr)
        print(f"  insns           {len(fn.insns)}")
        print(f"  epilogue        {'ret ' + str(plan.ret_imm) if plan.ret_imm else 'ret'}")
        print(f"  abi verdict     {'clean (cdecl)' if ok else reason}")
        if ev:
            print(f"  abi evidence    {ev}")
        reads = model.narrow_reads(addr)
        print(f"  narrow reads    {len(reads)}")
        for e in reads:
            print(f"    offset={e.get('offset')} size={e.get('size')} mnemonic={e.get('mnemonic')}")
        print("  argument slots")
        accesses = _arg_accesses(fn)
        print("\n".join(f"    {a}" for a in accesses) if accesses else "    none")
        print("  global writes")
        globs = _global_writes(fn)
        print("\n".join(f"    {g}" for g in globs) if globs else "    none")
        print("  disassembly")
        for a in sorted(fn.insns):
            ins = fn.insns[a]
            print(f"    {a:08X}  {ins.raw.bytes.hex():<18} {ins.text}")
        print()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
