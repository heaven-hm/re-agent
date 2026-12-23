#!/usr/bin/env python3
"""Modular Level-X launcher: run one level in one or more execution modes under lldb.

It is a thin, fully-argumented front end over ``tools/lldb_mode_test.py`` (the
library that knows how to rewrite ``igi.ini``, launch lldb and classify the
result), so the level workflow and the generic mode workflow never drift apart.

Examples
--------
    # Level 5 in both playable modes, 30 s each, capture a backtrace on crash
    python3 tools/lldb_level_test.py --level 5 --modes original hybrid --seconds 30

    # Custom token format and extra lldb commands, breakpoint on a native
    python3 tools/lldb_level_test.py --level 12 --level-arg="-Level{level}" \
        -o "breakpoint set -n rt_src_004D0D10" -o "run"

    # Show the exact commands without launching anything
    python3 tools/lldb_level_test.py --level 5 --dry-run
"""
from __future__ import annotations

import argparse
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lldb_mode_test as base  # noqa: E402


def build_parser() -> argparse.ArgumentParser:
    ap = argparse.ArgumentParser(
        description=__doc__,
        formatter_class=argparse.RawDescriptionHelpFormatter,
    )
    # --- what to run -------------------------------------------------------
    ap.add_argument("--level", type=int, default=None,
                    help="level number forwarded to the game as Level<N>")
    ap.add_argument("--level-arg", default="Level{level}",
                    help="token template for the level argument (default: Level{level})")
    ap.add_argument("--game-arg", action="append", default=[],
                    help="extra game argument, appended after the level token (repeatable)")
    # --- where -------------------------------------------------------------
    ap.add_argument("--game-dir", type=Path, default=base.DEFAULT_GAME)
    ap.add_argument("--binary", type=Path, default=base.DEFAULT_BINARY)
    ap.add_argument("--ini", type=Path, default=None,
                    help="igi.ini to edit/restore (default: <game-dir>/igi.ini)")
    ap.add_argument("--lldb", default=None, help="lldb executable (default: auto-detect)")
    # --- how ---------------------------------------------------------------
    ap.add_argument("--modes", nargs="+", default=["original", "hybrid"],
                    help="execution modes to test in order (default: original hybrid)")
    ap.add_argument("--seconds", type=int, default=20,
                    help="how long each mode may run before it is killed")
    ap.add_argument("-o", "--lldb-command", action="append", default=[],
                    help="extra lldb command executed after the stop (repeatable)")
    ap.add_argument("--out-dir", type=Path, default=None,
                    help="directory for per-mode logs (default: build/reports/lldb_modes)")
    ap.add_argument("--keep-ini", action="store_true",
                    help="leave the last mode written in igi.ini instead of restoring it")
    ap.add_argument("--dry-run", action="store_true",
                    help="print the planned runs and lldb command lines, launch nothing")
    return ap


def level_args(args: argparse.Namespace) -> list[str]:
    out: list[str] = []
    if args.level is not None:
        out.append(args.level_arg.format(level=args.level))
    out.extend(args.game_arg)
    return out


def main(argv: list[str] | None = None) -> int:
    ap = build_parser()
    args = ap.parse_args(argv)

    ini = args.ini or args.game_dir / "igi.ini"
    lldb = base.find_lldb(args.lldb)
    gargs = level_args(args)

    if args.out_dir is not None:
        base.OUT_DIR = args.out_dir
    base.OUT_DIR.mkdir(parents=True, exist_ok=True)

    print(f"lldb:   {lldb}")
    print(f"binary: {args.binary}")
    print(f"game:   {args.game_dir}")
    print(f"ini:    {ini}")
    print(f"level:  {' '.join(gargs) if gargs else '(none)'}")
    print(f"modes:  {', '.join(args.modes)}  ({args.seconds}s each)\n")

    if args.dry_run:
        for mode in args.modes:
            run_args = " ".join([str(args.game_dir), *gargs])
            cmds = [f"settings set target.run-args {run_args}", "run", *args.lldb_command,
                    "thread backtrace all", "quit"]
            print(f"== {mode}")
            print(f"   ini: mode = {mode}")
            print("   " + " ".join([lldb, "-b", *sum((["-o", c] for c in cmds), []),
                                   "--", str(args.binary)]))
        return 0

    if not ini.is_file():
        print(f"error: no ini at {ini}", file=sys.stderr)
        return 2
    if not args.binary.is_file():
        print(f"error: no binary at {args.binary}", file=sys.stderr)
        return 2

    results = []
    for mode in args.modes:
        print(f"== {mode}: running up to {args.seconds}s ...", flush=True)
        res = base.run_mode(lldb, args.binary, args.game_dir, ini, mode,
                            args.seconds, args.lldb_command, gargs)
        results.append(res)
        print(f"   {res['status']}: {res['detail']}  ({res['seconds']}s, log {res['log']})")

    print("\n== summary")
    width = max(len(r["mode"]) for r in results)
    for r in results:
        print(f"  {r['mode']:<{width}}  {r['status']:<7} {r['detail']}")
    if args.keep_ini and results:
        base.set_ini_mode(ini, args.modes[-1])
    return 0 if all(r["status"] != "error" for r in results) else 1


if __name__ == "__main__":
    raise SystemExit(main())
