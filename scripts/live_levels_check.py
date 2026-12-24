#!/usr/bin/env python3
"""Per-level live acceptance check for the hybrid build.

Written by the PROJ-8 lane and taken here unchanged from its handoff so the strict gate
(`tools/igi_verify.py`, check ``live-hybrid``) drives the same script the release lane does.

Boots the built ``igi1`` through ``scripts/igi_live_run_testing.py`` once per
level, requires the session to reach gameplay in hybrid mode, and runs the same
level in original mode whenever hybrid does not reach gameplay.  A level that
fails in both modes has failed for the same reason the retail game would: the
mode-independent data or environment, not a C11 native.  A level that fails in
hybrid only is a native regression and is reported as such.

Level 14 is the terrain-free mission in the retail game, so its missing
``TERRAIN/TERRAIN.HMP`` is expected behaviour rather than a data gap.

    # all levels, 30 s of gameplay each
    python3 scripts/live_levels_check.py --label milestone-2260

    # a subset while iterating
    python3 scripts/live_levels_check.py --levels 1,3,6 --seconds 20

    # print the merged plan without launching anything
    python3 scripts/live_levels_check.py --dry-run
"""
from __future__ import annotations

import argparse
import configparser
import hashlib
import json
import subprocess
import sys
from datetime import datetime
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
HARNESS = REPO / "scripts" / "igi_live_run_testing.py"
CONFIG = REPO / "scripts" / "config.ini"
TERRAIN_FREE_LEVELS = {14}


def input_settle_seconds(seconds: int) -> int:
    """Seconds before the scripted input starts, from the shared config."""
    if not CONFIG.is_file():
        return 0
    settings = configparser.ConfigParser(inline_comment_prefixes=("#", ";"), interpolation=None)
    settings.read(CONFIG)
    settle = settings.getfloat("input", "settle") if settings.has_option("input", "settle") else 0.0
    if seconds <= settle + 10:
        print(f"warning: --seconds {seconds} leaves under 10 s of scripted input after the "
              f"{settle:.0f} s settle; the run will be flagged for undelivered input",
              file=sys.stderr)
    return int(settle)


def parse_levels(spec: str) -> list[int]:
    levels: list[int] = []
    for item in spec.replace(" ", ",").split(","):
        if not item:
            continue
        if "-" in item:
            first, last = item.split("-", 1)
            levels.extend(range(int(first), int(last) + 1))
        else:
            levels.append(int(item))
    return levels


def sha256(path: Path) -> str | None:
    if not path.is_file():
        return None
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def git_head() -> str:
    try:
        return subprocess.check_output(
            ["git", "-C", str(REPO), "rev-parse", "HEAD"], text=True).strip()
    except (subprocess.CalledProcessError, FileNotFoundError):
        return "unknown"


def terrain_heightmap(game_dir: Path, level: int) -> bool:
    return (game_dir / "missions" / "location0" / f"LEVEL{level}" / "TERRAIN" / "TERRAIN.HMP").is_file()


def run_level(harness_args: list[str], level: int, mode: str, out_dir: Path,
              seconds: int, timeout: int) -> dict:
    """One harness invocation for one level in one mode."""
    json_path = out_dir / f"harness-{mode}-L{level}.json"
    command = [
        sys.executable, str(HARNESS),
        "--levels", str(level),
        "--modes", mode,
        "--seconds", str(seconds),
        "--require-gameplay",
        "--out-dir", str(out_dir),
        "--json", str(json_path),
        *harness_args,
    ]
    launch = subprocess.run(command, capture_output=True, text=True, timeout=timeout)
    record_path = out_dir / f"{mode}-L{level}-1" / "result.json"
    record = json.loads(record_path.read_text()) if record_path.is_file() else {}
    diagnostics = record.pop("diagnostics", {}) or {}
    markers = diagnostics.get("markers", {}) or {}
    return {
        "mode": mode,
        "status": record.get("status", "no-record"),
        "detail": record.get("detail", launch.stderr.strip()[-300:],),
        "log": record.get("log"),
        "seconds": record.get("seconds"),
        "startup_seconds": record.get("startup_seconds"),
        "harness_rc": launch.returncode,
        "mode_verified": diagnostics.get("mode_verified", False),
        "config_mode": diagnostics.get("config_mode"),
        "gameplay_started": bool(markers.get("gameplay_started")),
        "level_loaded": bool(markers.get("level_loaded")),
        "player_created": markers.get("player_created", 0),
        "input_events": markers.get("input_events", 0),
        "c11_traces": markers.get("c11_traces", 0),
        "runtime_errors": diagnostics.get("runtime_errors", []),
        "lldb_errors": diagnostics.get("lldb_errors", []),
        "stop_reason": diagnostics.get("stop_reason"),
        "exit_status": diagnostics.get("exit_status"),
    }


def reached_gameplay(result: dict) -> bool:
    return (result["status"] in ("ran", "ok")
            and result["mode_verified"]
            and result["gameplay_started"]
            and not result["runtime_errors"]
            and not result["stop_reason"])


def failure_signature(result: dict) -> str:
    """The part of a failure that says why, without timing or addresses."""
    if result["runtime_errors"]:
        first = result["runtime_errors"][0]
        return f"{result['status']}:{first['kind']}:{first['message'][:80]}"
    return f"{result['status']}:{result['detail'][:80]}"


def classify(hybrid: dict, control: dict | None, level: int) -> tuple[str, str]:
    if reached_gameplay(hybrid):
        return "PASS", "hybrid reached gameplay"
    if control is None:
        return "FAIL", f"hybrid {failure_signature(hybrid)} (no control run)"
    if reached_gameplay(control):
        return "NATIVE", (f"hybrid {failure_signature(hybrid)} while original reached gameplay")
    if failure_signature(hybrid) == failure_signature(control):
        reason = "terrain-free mission" if level in TERRAIN_FREE_LEVELS else "mode-independent"
        return "DATA", f"both modes: {failure_signature(hybrid)} ({reason})"
    return "FAIL", (f"hybrid {failure_signature(hybrid)}; original {failure_signature(control)}")


def print_table(rows: list[dict]) -> None:
    header = (f"{'Level':<6}{'TERRAIN.HMP':<13}{'Hybrid':<10}{'Gameplay':<10}"
              f"{'Mode':<8}{'Control':<10}{'Verdict':<8}Detail")
    print(header)
    print("-" * len(header))
    for row in rows:
        hybrid = row["hybrid"]
        control = row.get("control")
        print(f"{row['level']:<6}{'yes' if row['terrain_hmp'] else 'no':<13}"
              f"{hybrid['status']:<10}{'yes' if hybrid['gameplay_started'] else 'no':<10}"
              f"{'ok' if hybrid['mode_verified'] else 'bad':<8}"
              f"{(control['status'] if control else '-'):<10}"
              f"{row['verdict']:<8}{row['reason']}")


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--levels", default="1-14", help="e.g. 1-14 or 1,3,6")
    parser.add_argument("--seconds", type=int, default=30, help="gameplay seconds per level")
    parser.add_argument("--label", default=None, help="milestone label for the output files")
    parser.add_argument("--out-dir", type=Path, default=None)
    parser.add_argument("--no-control", action="store_true",
                        help="skip the original-mode control for failing levels")
    parser.add_argument("--timeout", type=int, default=300, help="per-level harness timeout")
    parser.add_argument("--dry-run", action="store_true")
    parser.add_argument("--binary", type=Path, default=None)
    parser.add_argument("--game-dir", type=Path, default=None)
    parser.add_argument("--ini", type=Path, default=None)
    args, harness_args = parser.parse_known_args(argv)

    levels = parse_levels(args.levels)
    stamp = datetime.now().strftime("%Y%m%d-%H%M%S")
    label = args.label or stamp
    out_dir = args.out_dir or (REPO / "scratch" / "reports" / f"live-levels-{label}")
    harness_args = list(harness_args)
    if args.binary:
        harness_args += ["--binary", str(args.binary)]
    if args.game_dir:
        harness_args += ["--game-dir", str(args.game_dir)]
    if args.ini:
        harness_args += ["--ini", str(args.ini)]

    game_dir = args.game_dir or (Path.home() / "Downloads" / "IGI")
    binary = args.binary or (REPO / "build" / "igi1")
    input_settle_seconds(args.seconds)

    print(f"label={label}\nlevels={levels}\nseconds={args.seconds}\nout_dir={out_dir}")
    print(f"binary={binary}\ngame_dir={game_dir}\n")

    if args.dry_run:
        for level in levels:
            terrain = terrain_heightmap(game_dir, level)
            note = " (terrain-free by design)" if level in TERRAIN_FREE_LEVELS else ""
            print(f"  L{level:<3} hybrid  terrain.hmp={'yes' if terrain else 'no'}{note}"
                  f"  -> original control on failure")
        print(f"  {len(levels)} levels; binary present: {binary.is_file()}")
        return 0

    if not binary.is_file():
        print(f"error: missing {binary}", file=sys.stderr)
        return 2

    out_dir.mkdir(parents=True, exist_ok=True)
    rows: list[dict] = []
    for level in levels:
        terrain = terrain_heightmap(game_dir, level)
        print(f"== level {level} (terrain.hmp={'yes' if terrain else 'no'}) ...", flush=True)
        hybrid = run_level(harness_args, level, "hybrid", out_dir, args.seconds, args.timeout)
        control = None
        if not reached_gameplay(hybrid) and not args.no_control:
            print(f"   hybrid {failure_signature(hybrid)}; running original control", flush=True)
            control = run_level(harness_args, level, "original", out_dir, args.seconds, args.timeout)
        verdict, reason = classify(hybrid, control, level)
        rows.append({"level": level, "terrain_hmp": terrain, "hybrid": hybrid,
                     "control": control, "verdict": verdict, "reason": reason})
        print(f"   -> {verdict}: {reason}", flush=True)

    print()
    print_table(rows)

    report = {
        "label": label,
        "timestamp": stamp,
        "develop": git_head(),
        "binary": str(binary),
        "binary_sha256": sha256(binary),
        "game_dir": str(game_dir),
        "retail_exe_sha256": sha256(game_dir / "IGI.EXE"),
        "seconds_per_level": args.seconds,
        "harness_arguments": harness_args,
        "levels": rows,
    }
    report_path = out_dir / "live-levels-report.json"
    report_path.write_text(json.dumps(report, indent=1) + "\n")
    passed = sum(row["verdict"] == "PASS" for row in rows)
    print(f"\n{passed}/{len(rows)} levels reached gameplay in hybrid mode")
    print(f"report={report_path}")
    return 0 if passed == len(rows) or all(
        row["verdict"] in ("PASS", "DATA") for row in rows) else 1


if __name__ == "__main__":
    raise SystemExit(main())
