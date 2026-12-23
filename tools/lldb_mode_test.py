#!/usr/bin/env python3
"""Launch igi1 under lldb in each execution mode and record what happens.

For every requested mode the script rewrites ``mode = ...`` in the game's
``igi.ini`` ``[execution]`` section (restoring the original file afterwards),
runs::

    lldb -b -o "run" -o "thread backtrace all" -o "quit" -- <binary> <game-dir>

and classifies the result as:

* ``crash``  - lldb reported a stop reason (EXC_* / signal), backtrace captured;
* ``ok``     - the process exited by itself;
* ``ran``    - it was still running after --seconds (no crash; killed);
* ``error``  - lldb itself failed to start.

Usage:
    python3 tools/lldb_mode_test.py --game-dir ~/Downloads/IGI --seconds 20
    python3 tools/lldb_mode_test.py --modes original --seconds 30
"""
from __future__ import annotations

import argparse
import os
import re
import shutil
import signal
import subprocess
import sys
import time
from datetime import datetime
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
DEFAULT_BINARY = REPO / "build" / "igi1"
DEFAULT_GAME = Path.home() / "Downloads" / "IGI"
OUT_DIR = REPO / "build" / "reports" / "lldb_modes"


def find_lldb(explicit: str | None) -> str:
    if explicit:
        return explicit
    brew = shutil.which("brew")
    if brew:
        prefix = subprocess.run([brew, "--prefix", "lldb"], capture_output=True, text=True).stdout.strip()
        candidate = Path(prefix) / "bin" / "lldb"
        if candidate.is_file():
            return str(candidate)
    return shutil.which("lldb") or "lldb"


def set_ini_mode(ini: Path, mode: str) -> None:
    """Replace the [execution] mode value, keeping every other line."""
    lines = ini.read_text().splitlines(keepends=True)
    out, section, changed = [], None, False
    for line in lines:
        stripped = line.strip()
        if stripped.startswith("[") and stripped.endswith("]"):
            section = stripped[1:-1].strip().lower()
        if section == "execution" and re.match(r"^\s*mode\s*=", line):
            out.append(re.sub(r"^(\s*mode\s*=).*", r"\1 " + mode, line, count=1))
            changed = True
        else:
            out.append(line)
    if not changed:
        out.append(f"\n[execution]\nmode = {mode}\n")
    ini.write_text("".join(out))


def classify(log: str, timed_out: bool) -> tuple[str, str]:
    m = re.search(r"stop reason = ([^\n]+)", log)
    if m:
        reason = m.group(1).strip()
        if timed_out and reason in ("signal SIGTERM", "signal SIGKILL"):
            return ("ran", "still running when the timeout expired")
        return ("crash", reason)
    if timed_out:
        return ("ran", "still running when the timeout expired")
    if re.search(r"Process \d+ exited with status", log):
        return ("ok", "process exited")
    if "error:" in log and "target create" in log:
        return ("error", "lldb could not create the target")
    return ("unknown", "no stop reason and no exit record")


def run_mode(lldb: str, binary: Path, game_dir: Path, ini: Path, mode: str,
             seconds: int, extra: list[str], game_args: list[str]) -> dict:
    original = ini.read_text()
    log_path = OUT_DIR / f"{datetime.now():%Y%m%d-%H%M%S}-{mode}.log"
    try:
        set_ini_mode(ini, mode)
        cmd = [lldb, "-b",
               "-o", "settings set target.run-args " + " ".join([str(game_dir), *game_args]),
               "-o", "run"]
        for c in extra:
            cmd += ["-o", c]
        cmd += ["-o", "thread backtrace all", "-o", "quit", "--", str(binary)]
        started = time.time()
        with log_path.open("w") as log:
            proc = subprocess.Popen(cmd, stdout=log, stderr=subprocess.STDOUT,
                                    start_new_session=True)
            timed_out = False
            try:
                proc.wait(timeout=seconds)
            except subprocess.TimeoutExpired:
                timed_out = True
                try:
                    os.killpg(os.getpgid(proc.pid), signal.SIGKILL)
                except ProcessLookupError:
                    pass
                proc.wait()
        elapsed = time.time() - started
        text = log_path.read_text(errors="replace")
        status, detail = classify(text, timed_out)
        return {"mode": mode, "status": status, "detail": detail,
                "log": str(log_path), "seconds": round(elapsed, 1)}
    finally:
        ini.write_text(original)


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--game-dir", type=Path, default=DEFAULT_GAME)
    ap.add_argument("--binary", type=Path, default=DEFAULT_BINARY)
    ap.add_argument("--ini", type=Path, default=None, help="defaults to <game-dir>/igi.ini")
    ap.add_argument("--modes", nargs="+", default=["original", "hybrid", "native"])
    ap.add_argument("--seconds", type=int, default=20)
    ap.add_argument("--game-arg", action="append", default=[],
                    help="extra argument forwarded to the game (e.g. --game-arg level5)")
    ap.add_argument("--lldb", default=None)
    ap.add_argument("-o", "--lldb-command", action="append", default=[],
                    help="extra lldb command to run after the stop (repeatable)")
    args = ap.parse_args()

    ini = args.ini or args.game_dir / "igi.ini"
    if not ini.is_file():
        print(f"error: no ini at {ini}", file=sys.stderr)
        return 2
    if not args.binary.is_file():
        print(f"error: no binary at {args.binary}", file=sys.stderr)
        return 2
    lldb = find_lldb(args.lldb)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    print(f"lldb:   {lldb}\nbinary: {args.binary}\ngame:   {args.game_dir}\nini:    {ini}\n")

    results = []
    for mode in args.modes:
        print(f"== {mode}: running up to {args.seconds}s ...", flush=True)
        res = run_mode(lldb, args.binary, args.game_dir, ini, mode, args.seconds,
                       args.lldb_command, args.game_arg)
        results.append(res)
        print(f"   {res['status']}: {res['detail']}  ({res['seconds']}s, log {res['log']})")

    print("\n== summary")
    width = max(len(r["mode"]) for r in results)
    for r in results:
        print(f"  {r['mode']:<{width}}  {r['status']:<7} {r['detail']}")
    return 0 if all(r["status"] != "error" for r in results) else 1


if __name__ == "__main__":
    raise SystemExit(main())
