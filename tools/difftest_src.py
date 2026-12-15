#!/usr/bin/env python3
"""CLI wrapper for differential testing of `src/` C11 functions vs retail `IGI.EXE`.

Usage:
  python3 tools/difftest_src.py                           # full unittest/pytest suite
  python3 tools/difftest_src.py --igi1 build/igi1 --exe ~/Downloads/IGI/IGI.EXE --fn 46DC20
"""
from __future__ import annotations

import argparse
import os
import re
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))
from tests.emu import Emu, find_igi1_binary, find_retail_exe, verify_retail_sha256  # noqa: E402


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--igi1", default="", help="Path to built igi1 binary")
    ap.add_argument("--exe", default="", help="Path to US retail IGI.EXE")
    ap.add_argument("--fn", default="", help="Hex address or symbol name of one function to test")
    ap.add_argument("--live-calls", type=int, default=0, help="Run live headless IGI_NATIVE_CHECK for N calls")
    args = ap.parse_args()

    igi1 = Path(args.igi1).resolve() if args.igi1 else find_igi1_binary()
    exe = Path(args.exe).resolve() if args.exe else find_retail_exe()
    verify_retail_sha256(exe)
    os.environ["IGI1_BIN"] = str(igi1)
    os.environ["IGI_EXE"] = str(exe)
    os.environ["IGI_DIR"] = str(exe.parent)

    if args.fn:
        with Emu(igi1, exe) as emu:
            target: str | int = int(args.fn, 16) if re.fullmatch(r"(?:0x)?[0-9A-Fa-f]{6,8}", args.fn) else args.fn
            fn_meta = emu.by_name(target) if isinstance(target, str) else emu._funcs_by_addr[target]
            call_args = [
                0 if (fn_meta.arg_is_ptr != 0 and not (fn_meta.arg_is_ptr & (1 << i))) else emu.alloc(4096)
                for i in range(fn_meta.nargs)
            ]
            res = emu.check(fn_meta, *call_args)
            print(f"IDENTICAL {fn_meta.addr:08X} {fn_meta.module}/{fn_meta.name}: eax=0x{res.eax:08X} writes={res.writes}")
        return 0

    if args.live_calls > 0:
        env = dict(os.environ, IGI_HEADLESS="1", IGI_NO_HOST_INPUT="1", IGI_SRC_NATIVE="1",
                   IGI_NATIVE_CHECK=f"{args.live_calls}::1")
        try:
            proc = subprocess.run([str(igi1), str(exe.parent)], env=env, capture_output=True, text=True, timeout=15)
            text = (proc.stdout or "") + (proc.stderr or "")
        except subprocess.TimeoutExpired as exc:
            text = ((exc.stdout or b"").decode(errors="replace") if isinstance(exc.stdout, bytes) else (exc.stdout or "")) + (
                (exc.stderr or b"").decode(errors="replace") if isinstance(exc.stderr, bytes) else (exc.stderr or "")
            )
        res = re.findall(r"check ([0-9A-F]{8}): call \d+ (identical|DIFFERENT)", text)
        bad = sorted({f for f, r in res if r == "DIFFERENT"})
        ok = sorted({f for f, r in res if r == "identical"} - set(bad))
        print(f"compared live calls {len(res)}; functions identical {len(ok)}, different {len(bad)}")
        return 1 if bad or not res else 0

    suite = unittest.defaultTestLoader.discover(str(ROOT / "tests"), pattern="test_*.py")
    runner = unittest.TextTestRunner(verbosity=2)
    result = runner.run(suite)
    return 0 if result.wasSuccessful() else 1


if __name__ == "__main__":
    raise SystemExit(main())
