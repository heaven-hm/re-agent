#!/usr/bin/env python3
"""IGI live-run testing harness: all levels, all execution modes, scripted input.

Fully modular: every setting can come from an INI file, the command line, or
both (the command line wins). See ``scripts/config.ini`` for the documented
sections ``[paths]``, ``[run]``, ``[input]``, ``[hold]`` and ``[mouse]``.

    # everything from scripts/config.ini
    python3 scripts/igi_live_run_testing.py

    # override pieces on the command line
    python3 scripts/igi_live_run_testing.py --levels 5 --modes hybrid --seconds 30 --stop-on-crash

    # print the merged plan without launching anything
    python3 scripts/igi_live_run_testing.py --dry-run
"""
from __future__ import annotations

import argparse
import configparser
import importlib
import json
import os
import re
import signal
import subprocess
import sys
import threading
from concurrent.futures import ThreadPoolExecutor
import time
from datetime import datetime
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO / "tools"))
base = importlib.import_module("lldb_mode_test")

DEFAULT_CONFIG = REPO / "scripts" / "config.ini"
DEFAULT_PLAN = [
    {"type": "wait", "seconds": 6},
    {"type": "key", "key": "escape", "hold": 0.1},
    {"type": "wait", "seconds": 1},
    {"type": "key", "key": "w", "hold": 0.5},
    {"type": "key", "key": "a", "hold": 0.5},
    {"type": "key", "key": "s", "hold": 0.5},
    {"type": "key", "key": "d", "hold": 0.5},
    {"type": "key", "key": "up", "hold": 0.3},
    {"type": "key", "key": "left", "hold": 0.3},
    {"type": "key", "key": "down", "hold": 0.3},
    {"type": "key", "key": "right", "hold": 0.3},
    {"type": "key", "key": "e", "hold": 0.2},
    {"type": "mouse", "button": "lmb", "x": 640, "y": 360, "clicks": 1},
    {"type": "mouse", "button": "rmb", "x": 640, "y": 360, "clicks": 1},
]
KEY_CODES = {"escape": 53, "up": 126, "down": 125, "left": 123, "right": 124,
             "space": 49, "return": 36, "tab": 48, "shift": 56}
_INPUT_LOCK = threading.Lock()
MOUSE_EVENTS = {"lmb": ("kCGEventLeftMouseDown", "kCGEventLeftMouseUp", "kCGMouseButtonLeft"),
                "rmb": ("kCGEventRightMouseDown", "kCGEventRightMouseUp", "kCGMouseButtonRight")}


# ---- config -----------------------------------------------------------------
def load_config(path: Path | None) -> configparser.ConfigParser | None:
    if path is None or not path.is_file():
        return None
    cp = configparser.ConfigParser(inline_comment_prefixes=("#", ";"), interpolation=None)
    cp.read(path)
    return cp


def split_list(value: str | None) -> list[str]:
    return [v for v in re.split(r"[,\s]+", value or "") if v]


def split_lines(value: str | None) -> list[str]:
    return [v.strip() for v in (value or "").splitlines() if v.strip()]


def parse_levels(spec: list[str]) -> list[int]:
    out: list[int] = []
    for item in spec:
        if "-" in item:
            lo, hi = item.split("-", 1)
            out.extend(range(int(lo), int(hi) + 1))
        else:
            out.append(int(item))
    return out


def plan_from_config(cp: configparser.ConfigParser) -> list[dict]:
    settle = cp.getfloat("input", "settle", fallback=6.0)
    order = split_list(cp.get("input", "order", fallback=""))
    holds = cp["hold"] if cp.has_section("hold") else {}
    mouse = cp["mouse"] if cp.has_section("mouse") else {}
    plan: list[dict] = [{"type": "wait", "seconds": settle}]
    for item in order:
        if item in mouse:
            x, y, clicks = (int(v) for v in mouse[item].split(","))
            plan.append({"type": "mouse", "button": item, "x": x, "y": y, "clicks": clicks})
        else:
            plan.append({"type": "key", "key": item, "hold": float(holds.get(item, 0.2))})
            plan.append({"type": "wait", "seconds": 0.2})
    return plan


def load_plan(path: Path | None) -> list[dict]:
    return list(DEFAULT_PLAN) if path is None else json.loads(path.read_text())


# ---- input injection ----------------------------------------------------------
def osascript(script: str, quiet: bool = False) -> bool:
    p = subprocess.run(["osascript", "-e", script], capture_output=True, text=True)
    if p.returncode != 0:
        if not quiet:
            msg = p.stderr.strip().splitlines()[-1] if p.stderr.strip() else "osascript failed"
            print(f"   input warning: {msg}", file=sys.stderr)
        return False
    return True


def activate_game(pid: int | None = None) -> bool:
    if pid:
        # The bare game process is often invisible to System Events, so this
        # lookup can fail; it is an expected fallback, not a user-facing error.
        if osascript('tell application "System Events" to set frontmost of '
                     f'(first process whose unix id is {pid}) to true', quiet=True):
            return True
    return osascript('tell application "System Events" to set frontmost of '
                     '(first process whose name is "igi1") to true')


def send_key(key: str, hold: float) -> bool:
    if key.lower() in KEY_CODES:
        return osascript(f'tell application "System Events" to key code {KEY_CODES[key.lower()]}')
    if hold > 0:
        ok = osascript(f'tell application "System Events" to key down "{key}"')
        time.sleep(hold)
        return osascript(f'tell application "System Events" to key up "{key}"') and ok
    return osascript(f'tell application "System Events" to keystroke "{key}"')


def send_mouse(button: str, x: int, y: int, clicks: int) -> bool:
    down, up, btn = MOUSE_EVENTS[button.lower()]
    code = (
        "import time, Quartz\n"
        f"for _ in range({clicks}):\n"
        f"    Quartz.CGEventPost(Quartz.kCGHIDEventTap, Quartz.CGEventCreateMouseEvent(None, Quartz.{down}, ({x}, {y}), Quartz.{btn}))\n"
        "    time.sleep(0.05)\n"
        f"    Quartz.CGEventPost(Quartz.kCGHIDEventTap, Quartz.CGEventCreateMouseEvent(None, Quartz.{up}, ({x}, {y}), Quartz.{btn}))\n"
        "    time.sleep(0.1)\n"
    )
    p = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True)
    if p.returncode != 0:
        print("   input warning: mouse events need pyobjc Quartz "
              "(use scratch/.venv/bin/python)", file=sys.stderr)
        return False
    return True


KEY_QUARTZ = {"escape": 53, "w": 13, "a": 0, "s": 1, "d": 2, "e": 14,
              "up": 126, "down": 125, "left": 123, "right": 124,
              "space": 49, "return": 36, "tab": 48, "shift": 56}


def child_pid(parent: int) -> int | None:
    """The game process is the child lldb spawned."""
    try:
        out = subprocess.check_output(["pgrep", "-P", str(parent)], text=True).split()
        return int(out[0]) if out else None
    except (subprocess.CalledProcessError, ValueError):
        return None


def send_key_to_pid(pid: int, key: str, hold: float) -> bool:
    """Post the key straight to the game process (no focus needed) via Quartz."""
    code = KEY_QUARTZ.get(key.lower())
    if code is None:
        return False
    helper = (
        "import time, Quartz\n"
        f"pid, code, hold = {pid}, {code}, {hold or 0.05}\n"
        "ev = Quartz.CGEventCreateKeyboardEvent(None, code, True)\n"
        "Quartz.CGEventPostToPid(pid, ev); Quartz.CGEventPost(Quartz.kCGHIDEventTap, ev)\n"
        "time.sleep(hold)\n"
        "ev = Quartz.CGEventCreateKeyboardEvent(None, code, False)\n"
        "Quartz.CGEventPostToPid(pid, ev); Quartz.CGEventPost(Quartz.kCGHIDEventTap, ev)\n"
    )
    return subprocess.run([sys.executable, "-c", helper], capture_output=True).returncode == 0


def _alive(pid: int | None) -> bool:
    if not pid:
        return False
    try:
        os.kill(pid, 0)
        return True
    except ProcessLookupError:
        return False


def descendant_pids(root: int) -> set[int]:
    """All descendants of root via PPID.  The inferior puts itself in its own
    process group, so it escapes killpg; walking PPIDs while the tree is alive
    still finds its PID for the final reap."""
    seen: set[int] = set()
    frontier = [root]
    while frontier:
        parent = frontier.pop()
        try:
            children = [int(p) for p in subprocess.check_output(
                ["pgrep", "-P", str(parent)], text=True).split()]
        except (subprocess.CalledProcessError, ValueError):
            children = []
        for c in children:
            if c not in seen:
                seen.add(c)
                frontier.append(c)
    return seen


def terminate_tree(proc: subprocess.Popen, game_pid: int | None) -> None:
    """Ask the game to exit first, then stop lldb, and only kill as a last resort."""
    tree = descendant_pids(proc.pid)
    if game_pid:
        tree.add(game_pid)
    if _alive(game_pid):
        try:
            os.kill(game_pid, signal.SIGTERM)
        except ProcessLookupError:
            pass
        for _ in range(30):            # up to 3 s for the game's own shutdown
            if not _alive(game_pid):
                break
            time.sleep(0.1)
    try:
        proc.wait(timeout=0.5 if not _alive(game_pid) else 0)
    except subprocess.TimeoutExpired:
        pass
    try:
        pgid = os.getpgid(proc.pid)
    except ProcessLookupError:
        pgid = None
    for sig in (signal.SIGTERM, signal.SIGKILL):
        if pgid is not None:
            try:
                os.killpg(pgid, sig)
            except ProcessLookupError:
                pass
        try:
            proc.wait(timeout=3)
            break
        except subprocess.TimeoutExpired:
            continue
    # The detached/stopped inferior survives lldb's process group; reap it by PID.
    for pid in tree:
        if _alive(pid):
            try:
                os.kill(pid, signal.SIGKILL)
            except (ProcessLookupError, PermissionError):
                pass
    for _ in range(50):                # up to 5 s to reap the survivors
        if not any(_alive(pid) for pid in tree):
            break
        time.sleep(0.1)
    proc.wait()


def deliver(action: dict, target_pid: int | None) -> str:
    """Focus the owning instance, then send one action; serialized so parallel
    instances each get their turn at the keyboard/mouse."""
    kind = action["type"]
    with _INPUT_LOCK:
        if target_pid:
            activate_game(target_pid)
        if kind == "key":
            hold = float(action.get("hold", 0))
            if target_pid and send_key_to_pid(target_pid, action["key"], hold):
                return f"key:{action['key']}:pid-ok"
            ok = send_key(action["key"], hold)
            return f"key:{action['key']}:{'ok' if ok else 'fail'}"
        if kind == "text":
            ok = osascript(f'tell application "System Events" to keystroke "{action["value"]}"')
            return f"text:{action['value']}:{'ok' if ok else 'fail'}"
        if kind == "mouse":
            ok = send_mouse(action["button"], int(action.get("x", 640)),
                            int(action.get("y", 360)), int(action.get("clicks", 1)))
            return f"mouse:{action['button']}:{'ok' if ok else 'fail'}"
    return ""


DIK = {"escape": "01", "w": "11", "a": "1E", "s": "1F", "d": "20", "e": "12",
       "up": "C8", "down": "D0", "left": "CB", "right": "CD", "space": "39", "return": "1C"}


def plan_to_input(plan: list[dict]) -> str:
    """Convert the plan to IGI_INPUT="ms:action,..." consumed by the runtime."""
    t, out = 0, []
    for a in plan:
        if a["type"] == "wait":
            t += int(float(a.get("seconds", 0)) * 1000)
        elif a["type"] == "key":
            code = DIK.get(a["key"].lower())
            if not code:
                continue
            hold = max(int(float(a.get("hold", 0)) * 1000), 50)
            out += [f"{t}:key+{code}", f"{t + hold}:key-{code}"]
            t += hold + 30
        elif a["type"] == "mouse" and a.get("button") in ("lmb", "rmb"):
            out.append(f"{t}:{a['button']}")
            t += 150
    return ",".join(out)


# Extra post-stop diagnostics run in batch mode after any stop (crash,
# breakpoint, assertion, etc.).  On a timeout lldb is killed before these run.
_ADV_DIAG_COMMANDS = [
    "thread list",
    "frame info",
    "disassemble --frame --count 16",
    "image lookup --address $pc",
]
# Runtime abort paths worth stopping on before the process disappears.
_FATAL_BREAKPOINT_SYMBOLS = ["abort", "__assert_rtn", "__stack_chk_fail"]
_LLDB_ERROR_RE = re.compile(r"(?m)^(?:\(lldb\)\s*)?error:\s*(.+)$")
# First line emitted by the runtime main loop; used to anchor the run deadline
# to actual game execution instead of lldb startup/breakpoint resolution time.
_RUNTIME_LOG_LINE_RE = re.compile(r"(?m)^\[\s*\d+\.\d+\]\s+")
_RUNTIME_ERROR_RES = [
    ("fatal", re.compile(r"(?m)^\[\s*[0-9.]+\]\s+FATAL:\s*(.+)$")),
    ("config", re.compile(r"(?m)^\[config\]\s+ERROR:\s*(.+)$")),
    ("input", re.compile(r"(?m)^\[[^\]]+\]\s+\[input-error\]\s+(.+)$")),
    ("assert", re.compile(
        r"(?im)^(?:\[\s*[0-9.]+\]\s*)?.*?"
        r"(Assertion failed|assertion failed|__assert_rtn failed|"
        r"terminating with uncaught exception|libc\+\+abi:.*terminating|"
        r"Abort trap|Segmentation fault|Bus error|Illegal instruction|"
        r"Trace/BPT trap|stack smashing detected|std::terminate)")),
]


def _short(text: str, limit: int = 240) -> str:
    text = " ".join(text.split())
    return text if len(text) <= limit else text[: limit - 3] + "..."


def analyze_log(text: str, expected_mode: str | None = None) -> dict:
    """Deep inspection of an lldb batch log.

    Captures debugger stop details (exception/signal/breakpoint), the complete
    stop backtrace, lldb's own errors, runtime FATAL/assert/abort diagnostics,
    process exit status, mode-isolation mismatches, and gameplay progress
    markers.  All fields are serialisable for result.json.
    """
    frame_match = re.search(r"stop reason = ([^\n]+)", text)
    reason = frame_match.group(1).strip() if frame_match else None
    crash: dict = {}
    if frame_match:
        tail = text[frame_match.start():]
        crash = {
            "stop_reason": reason,
            "frames": re.findall(r"(?m)^\s*\*?\s*frame #\d+: .*$", tail)[:40],
            "registers": re.findall(
                r"(?m)^\s+[a-z][a-z0-9]{0,3}\s*=\s*0x[0-9a-f]+.*$", tail)[:64],
            "raw_tail": tail[-4000:],
        }
        exc = re.match(
            r"(EXC_\w+)\s*\(code=([^,]+),\s*address=(0x[0-9a-fA-F]+)\)", reason)
        if exc:
            crash["exception"] = exc.group(1)
            crash["exception_code"] = exc.group(2).strip()
            crash["fault_address"] = exc.group(3)
        sig = re.match(r"signal (SIG\w+)", reason)
        if sig:
            crash["signal"] = sig.group(1)
        bp = re.match(r"breakpoint (\d+\.\d+)", reason)
        if bp:
            crash["breakpoint"] = bp.group(1)

    lldb_errors = [_short(m.group(1)) for m in _LLDB_ERROR_RE.finditer(text)]
    runtime_errors: list[dict] = []
    for kind, rx in _RUNTIME_ERROR_RES:
        for m in rx.finditer(text):
            line_no = text.count("\n", 0, m.start()) + 1
            msg = _short(m.group(1) if kind != "assert" else m.group(0))
            item = {"kind": kind, "message": msg, "line": line_no}
            if item not in runtime_errors:
                runtime_errors.append(item)
    runtime_errors = runtime_errors[:12]

    exit_match = re.search(
        r"Process \d+ exited with status\s*=?\s*(-?\d+)", text)
    exit_status = int(exit_match.group(1)) if exit_match else None

    mode_match = re.search(r"execution\.mode=(\w+)", text)
    config_mode = mode_match.group(1) if mode_match else None
    mode_mismatch = bool(
        config_mode and expected_mode and config_mode != expected_mode)

    markers = {
        "loading_screen_events": len(re.findall(r"loading screen: (?:up|down)", text)),
        "player_created": len(re.findall(r"player: created entity=", text)),
        "player_samples": len(re.findall(r"player: sample ", text)),
        "movement_events": len(re.findall(r"movement: ", text)),
        "input_events": len(re.findall(
            r"(?m)^\[[^\]]+\]\s+\[input\]\s+t=\d+\s+", text)),
        "input_releases": len(re.findall(
            r"(?m)^\[[^\]]+\]\s+\[input-release\]\s+", text)),
        "c11_traces": len(re.findall(r"(?m)^\[[^\]]+\]\s+C11:\s+", text)),
    }
    markers["level_loaded"] = bool(
        markers["loading_screen_events"] or markers["player_created"])
    markers["gameplay_started"] = bool(
        markers["player_created"] or markers["player_samples"] or markers["movement_events"])

    return {
        "stop_reason": reason,
        "lldb_errors": lldb_errors[:12],
        "runtime_errors": runtime_errors,
        "exit_status": exit_status,
        "config_mode": config_mode,
        "expected_mode": expected_mode,
        "mode_mismatch": mode_mismatch,
        "mode_verified": bool(config_mode and expected_mode and not mode_mismatch),
        "markers": markers,
        "crash": crash,
    }


def classify_run(text: str, timed_out: bool, expected_mode: str | None = None,
                 require_gameplay: bool = False,
                 expected_inputs: int | None = None) -> tuple[str, str, dict]:
    """Classify a run beyond crashes: fatal/assert exits, lldb errors, mode
    mismatches, nonzero exits, hangs, input delivery, and gameplay progress."""
    info = analyze_log(text, expected_mode)
    info["expected_input_events"] = expected_inputs
    if expected_inputs is not None:
        info["missing_input_events"] = max(
            0, expected_inputs - info["markers"]["input_events"])
    reason = info["stop_reason"]
    runtime_errors = info["runtime_errors"]
    lldb_errors = info["lldb_errors"]
    exit_status = info["exit_status"]

    if reason:
        if (timed_out and reason in ("signal SIGTERM", "signal SIGKILL")
                and not runtime_errors):
            status, detail = "ran", "still running when the timeout expired"
        else:
            detail = reason
            if runtime_errors:
                detail += f" ({runtime_errors[0]['kind']}: {runtime_errors[0]['message']})"
            status = "crash"
    elif info["mode_mismatch"]:
        status = "error"
        detail = (f"mode mismatch: requested {info['expected_mode']}, "
                  f"game ran {info['config_mode']}")
    elif runtime_errors:
        first = runtime_errors[0]
        status = "fatal" if first["kind"] in ("fatal", "config", "assert") else "error"
        detail = f"{first['kind']}: {first['message']}"
        if exit_status is not None:
            detail += f" (exit status {exit_status})"
    elif exit_status is not None and exit_status != 0:
        status = "fatal"
        detail = f"process exited with status {exit_status}"
    elif lldb_errors:
        status = "error"
        detail = f"lldb error: {lldb_errors[0]}"
    elif timed_out:
        status = "ran"
        detail = "still running when the timeout expired"
    elif exit_status == 0:
        status, detail = "ok", "process exited cleanly"
    else:
        status, detail = "unknown", "no stop reason, runtime failure, or exit record"

    if (status in ("ran", "ok") and expected_inputs is not None
            and info["missing_input_events"] > 0):
        got = info["markers"]["input_events"]
        status = "incomplete"
        detail = (f"configured input incomplete: {got}/{expected_inputs} "
                  f"actions delivered")
    elif (require_gameplay and status in ("ran", "ok")
            and not info["markers"]["gameplay_started"]):
        status = "incomplete"
        detail = "no gameplay progress marker observed"
    return status, detail, info


def crash_details(text: str) -> dict:
    """Backward-compatible crash-only view (reason, frames, registers, raw tail)."""
    return analyze_log(text)["crash"]


def log_has_game_start(text: str) -> bool:
    """True once the lldb log contains a timestamped runtime line."""
    return bool(_RUNTIME_LOG_LINE_RE.search(text))


# ---- one run -------------------------------------------------------------------
def run_once(lldb: str, binary: Path, game_dir: Path, ini: Path, mode: str,
             level: int | None, level_arg: str, game_args: list[str], seconds: int,
             lldb_cmds: list[str], plan: list[dict], out_dir: Path,
             run_dir: Path | None = None, hang_after: int = 10,
             input_method: str = "sdl", require_gameplay: bool = False,
             breakpoints: list[str] | None = None,
             fatal_breakpoints: bool = True) -> dict:
    original = ini.read_text()
    log_path = out_dir / f"{datetime.now():%Y%m%d-%H%M%S}-{mode}-L{level or 0}.log"
    gargs = ([level_arg.format(level=level)] if level is not None else []) + game_args
    try:
        base.set_ini_mode(ini, mode)
        ini_path = ini.resolve()
        env_pairs = [f"IGI_CONFIG={ini_path}"]
        input_script = plan_to_input(plan) if plan and input_method == "sdl" else ""
        if input_script:
            env_pairs.append(f"IGI_INPUT={input_script}")
        expected_inputs = (len([e for e in input_script.split(",") if e])
                           if input_script else None)
        inject = ["-o", "settings set target.env-vars " + " ".join(env_pairs)]
        diag_cmds = list(lldb_cmds)
        for c in _ADV_DIAG_COMMANDS:
            if c not in diag_cmds:
                diag_cmds.append(c)
        crash_commands = diag_cmds + ["thread backtrace all", "quit"]
        crash_file = ((run_dir or out_dir) / "crash.lldb").resolve()
        crash_file.write_text("\n".join(crash_commands) + "\n")
        bp_symbols: list[str] = []
        if fatal_breakpoints:
            bp_symbols.extend(_FATAL_BREAKPOINT_SYMBOLS)
        for sym in (breakpoints or []):
            if sym not in bp_symbols:
                bp_symbols.append(sym)
        bp_args = [arg for sym in bp_symbols
                   for arg in ("-o", f"breakpoint set -n {sym}")]
        cmd = [lldb, "-b", "-o", "settings set target.run-args " + " ".join([str(game_dir), *gargs]),
               *inject, "-K", str(crash_file), *bp_args, "-o", "run",
               *sum((["-o", c] for c in diag_cmds), []),
               "-o", "thread backtrace all", "-o", "quit", "--", str(binary)]
        launch_started = time.time()
        sent: list[str] = []
        with log_path.open("w") as log:
            proc = subprocess.Popen(cmd, stdout=log, stderr=subprocess.STDOUT, start_new_session=True,
                                    cwd=str(run_dir) if run_dir else None)
            # lldb target creation and breakpoint resolution can take many
            # seconds on macOS.  Anchor `seconds` to actual game execution so
            # startup overhead cannot eat the scripted-input timeline.
            startup_timeout = max(60.0, float(seconds))
            startup_deadline = time.time() + startup_timeout
            game_started = False
            while proc.poll() is None and time.time() < startup_deadline:
                try:
                    text = log_path.read_text(errors="replace")
                except OSError:
                    text = ""
                if log_has_game_start(text):
                    game_started = True
                    break
                time.sleep(0.05)
            if proc.poll() is None and not game_started:
                terminate_tree(proc, None)
                text = log_path.read_text(errors="replace")
                info = analyze_log(text, expected_mode=mode)
                crash = info.pop("crash")
                return {"mode": mode, "level": level, "status": "hang",
                        "detail": f"no game startup log within {startup_timeout:.0f}s",
                        "log": str(log_path), "seconds": round(time.time() - launch_started, 1),
                        "startup_seconds": round(startup_timeout, 1),
                        "input": sent, "crash": crash, "diagnostics": info}
            started = time.time()
            startup_seconds = round(started - launch_started, 1)
            timeline, fired, target_pid = 0.0, False, None
            for action in (plan if input_method != "sdl" else []):
                if time.time() - started >= seconds:
                    break
                if action["type"] == "wait":
                    timeline += float(action.get("seconds", 0))
                    continue
                remain = timeline - (time.time() - started)
                if remain > 0:
                    time.sleep(remain)
                if proc.poll() is not None:
                    break
                if not fired:
                    focused = activate_game()
                    target_pid = child_pid(proc.pid)
                    sent.append(f"focus:{'ok' if focused else 'fail'}/pid:{target_pid or '-'}")
                    fired = True
                sent.append(deliver(action, target_pid))
            deadline = started + seconds
            timed_out = False
            while proc.poll() is None and time.time() < deadline:
                time.sleep(0.2)
            if proc.poll() is None:
                timed_out = True
                terminate_tree(proc, target_pid)
                idle = started + seconds - log_path.stat().st_mtime
                if idle >= hang_after:
                    text = log_path.read_text(errors="replace")
                    info = analyze_log(text, expected_mode=mode)
                    markers = info["markers"]
                    inputs_done = (expected_inputs is None
                                   or markers["input_events"] >= expected_inputs)
                    gameplay_done = (not require_gameplay
                                     or markers["gameplay_started"])
                    # Original mode has no C11 trace stream, so a silent log
                    # after the complete scripted-input timeline is expected.
                    if not (inputs_done and gameplay_done):
                        crash = info.pop("crash")
                        return {"mode": mode, "level": level, "status": "hang",
                                "detail": f"no log output for {idle:.0f}s before the deadline",
                                "log": str(log_path), "seconds": round(time.time() - launch_started, 1),
                                "startup_seconds": startup_seconds,
                                "input": sent, "crash": crash, "diagnostics": info}
        text = log_path.read_text(errors="replace")
        status, detail, info = classify_run(
            text, timed_out, expected_mode=mode,
            require_gameplay=require_gameplay,
            expected_inputs=expected_inputs)
        crash = info.pop("crash")
        return {"mode": mode, "level": level, "status": status, "detail": detail,
                "log": str(log_path), "seconds": round(time.time() - launch_started, 1),
                "startup_seconds": startup_seconds,
                "input": sent, "crash": crash, "diagnostics": info}
    finally:
        ini.write_text(original)


# ---- CLI ------------------------------------------------------------------------
def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--config", type=Path, default=DEFAULT_CONFIG,
                    help=f"INI config (default: {DEFAULT_CONFIG})")
    ap.add_argument("--levels", nargs="+", default=None, help="e.g. 5, 1-14, or several")
    ap.add_argument("--level-arg", default=None, help="token template (default Level{level})")
    ap.add_argument("--game-arg", action="append", default=[])
    ap.add_argument("--modes", nargs="+", default=None,
                    help="original, hybrid, native; comma or space separated")
    ap.add_argument("--input-method", choices=["sdl", "osascript"], default=None,
                    help="sdl = inject via IGI_INPUT in the runtime (reliable); osascript = OS events")
    ap.add_argument("--hang-after", type=int, default=None,
                    help="flag a run as hang when the log is silent this many seconds (default 10)")
    ap.add_argument("--jobs", type=int, default=None,
                    help="how many modes run in parallel at once (max 3)")
    ap.add_argument("--seconds", type=int, default=None)
    ap.add_argument("--plan", type=Path, default=None, help="JSON input plan")
    ap.add_argument("--input-ini", type=Path, default=None, help="INI input plan only")
    ap.add_argument("--no-input", action="store_true")
    ap.add_argument("--repeat", type=int, default=None)
    ap.add_argument("--game-dir", type=Path, default=None)
    ap.add_argument("--binary", type=Path, default=None)
    ap.add_argument("--ini", type=Path, default=None)
    ap.add_argument("--lldb", default=None)
    ap.add_argument("-o", "--lldb-command", action="append", default=[])
    ap.add_argument("--out-dir", type=Path, default=None)
    ap.add_argument("--stop-on-crash", action="store_true",
                    help="stop the sweep on the first failure (crash, fatal, lldb error, hang, ...)")
    ap.add_argument("--breakpoint", action="append", default=[],
                    help="extra lldb symbol breakpoint set before run (repeatable)")
    ap.add_argument("--no-fatal-breakpoints", action="store_true",
                    help="disable default breakpoints on abort/__assert_rtn/__stack_chk_fail")
    ap.add_argument("--require-gameplay", action="store_true",
                    help="treat a running run without a gameplay/progress marker as incomplete")
    ap.add_argument("--json", type=Path, default=None)
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args(argv)

    cp = load_config(args.config)
    get = (lambda s, k, d=None: cp.get(s, k) if cp and cp.has_option(s, k) else d)

    args.game_dir = args.game_dir or Path(get("paths", "game_dir", str(base.DEFAULT_GAME))).expanduser()
    args.binary = args.binary or Path(get("paths", "binary", str(base.DEFAULT_BINARY)))
    if not args.binary.is_absolute():
        args.binary = (REPO / args.binary).resolve()
    args.ini = args.ini or (Path(get("paths", "ini")).expanduser() if get("paths", "ini") else None)
    args.lldb = args.lldb or get("paths", "lldb")
    args.out_dir = args.out_dir or Path(get("run", "out_dir", str(REPO / "scratch" / "reports")))
    args.seconds = args.seconds if args.seconds is not None else int(get("run", "seconds", 20))
    args.repeat = args.repeat if args.repeat is not None else int(get("run", "repeat", 1))
    raw_modes = args.modes or split_list(get("run", "modes", "original hybrid native"))
    args.modes = [m for item in raw_modes for m in split_list(item)]
    bad = [m for m in args.modes if m not in ("original", "hybrid", "native")]
    if bad:
        ap.error(f"invalid mode(s): {', '.join(bad)} (choose from original, hybrid, native)")
    jobs = min(3, args.jobs if args.jobs is not None else int(get("run", "jobs", 1)))
    hang_after = args.hang_after if args.hang_after is not None else int(get("run", "hang_after", 10))
    input_method = args.input_method or get("run", "input_method", "sdl")
    args.level_arg = args.level_arg or get("run", "level_arg", "Level{level}")
    levels_spec = args.levels or split_list(get("run", "levels", ""))
    args.stop_on_crash = args.stop_on_crash or str(get("run", "stop_on_crash", "false")).lower() in ("1", "true", "yes", "on")
    args.require_gameplay = args.require_gameplay or str(get("run", "require_gameplay", "false")).lower() in ("1", "true", "yes", "on")
    fatal_breakpoints = (not args.no_fatal_breakpoints
                         and str(get("run", "fatal_breakpoints", "true")).lower()
                         in ("1", "true", "yes", "on"))
    breakpoints: list[str] = split_list(get("run", "breakpoints", ""))
    for sym in args.breakpoint:
        if sym not in breakpoints:
            breakpoints.append(sym)
    args.json = args.json or (Path(get("run", "json")).expanduser() if get("run", "json") else None)
    lldb_cmds = list(args.lldb_command)
    if cp and cp.has_option("run", "lldb_command"):
        lldb_cmds = split_lines(cp.get("run", "lldb_command")) + lldb_cmds

    if args.no_input:
        plan: list[dict] = []
    elif args.plan:
        plan = load_plan(args.plan)
    elif cp and cp.has_section("input"):
        plan = plan_from_config(cp)
    elif args.input_ini:
        plan = plan_from_config(load_config(args.input_ini))
    else:
        plan = load_plan(None)

    ini = args.ini or args.game_dir / "igi.ini"
    lldb = base.find_lldb(args.lldb)
    levels: list[int | None] = parse_levels(levels_spec) if levels_spec else [None]
    args.out_dir.mkdir(parents=True, exist_ok=True)
    runs = [(m, lv) for lv in levels for m in args.modes for _ in range(max(args.repeat, 1))]

    print(f"config={args.config if cp else '(none)'}\nlldb={lldb}\nbinary={args.binary}\ngame={args.game_dir}\nini={ini}")
    print(f"levels={levels}\nmodes={args.modes}\nruns={len(runs)} x {args.seconds}s")
    print(f"plan actions={len(plan)} ({' '.join(a['type'] + ':' + str(a.get('key', a.get('button', ''))) for a in plan) or 'none'})")
    print(f"lldb commands={lldb_cmds or '(none)'}")
    print(f"breakpoints={breakpoints or ('default fatal' if fatal_breakpoints else '(none)')}\n")

    if args.dry_run:
        for mode, level in runs[:6]:
            gargs = ([args.level_arg.format(level=level)] if level is not None else []) + args.game_arg
            print(f"  {mode:<8} L{level or 0:<3} lldb -b -o 'settings set target.run-args {args.game_dir} {' '.join(gargs)}' -o run ...")
        print(f"  ... {len(runs)} runs total")
        return 0

    if not ini.is_file() or not args.binary.is_file():
        print(f"error: missing {ini if not ini.is_file() else args.binary}", file=sys.stderr)
        return 2

    results = []
    groups = [(lv, rep) for lv in levels for rep in range(max(args.repeat, 1))]
    stop_sweep = False
    for level, rep in groups:
        def one(mode: str) -> dict:
            run_dir = args.out_dir / f"{mode}-L{level or 0}-{rep + 1}"
            run_dir.mkdir(parents=True, exist_ok=True)
            ini_copy = run_dir / "igi.ini"
            ini_copy.write_text(ini.read_text())
            res = run_once(lldb, args.binary, args.game_dir, ini_copy, mode, level,
                           args.level_arg, args.game_arg, args.seconds, lldb_cmds, plan,
                           args.out_dir, run_dir, hang_after, input_method,
                           require_gameplay=args.require_gameplay,
                           breakpoints=breakpoints,
                           fatal_breakpoints=fatal_breakpoints)
            (run_dir / "result.json").write_text(json.dumps(res, indent=2) + "\n")
            return res
        print(f"== level {level or '-'} run {rep + 1}: {', '.join(args.modes)} "
              f"({'parallel x' + str(jobs) if jobs > 1 else 'sequential'}) ...", flush=True)
        with ThreadPoolExecutor(max_workers=max(1, min(jobs, len(args.modes)))) as ex:
            futures = [ex.submit(one, m) for m in args.modes]
            for fut in futures:
                res = fut.result()
                results.append(res)
                if args.json:
                    args.json.parent.mkdir(parents=True, exist_ok=True)
                    args.json.write_text(json.dumps(results, indent=2) + "\n")
                print(f"   {res['mode']:<8} {res['status']}: {res['detail']} ({res['seconds']}s)",
                      flush=True)
                if args.stop_on_crash and res["status"] not in ("ran", "ok"):
                    stop_sweep = True
                    for other in futures:
                        other.cancel()
                    break
        if stop_sweep:
            print("== stop-on-crash: stopping sweep after failure", flush=True)
            break

    if args.json:
        args.json.parent.mkdir(parents=True, exist_ok=True)
        args.json.write_text(json.dumps(results, indent=2) + "\n")
    print("\n== summary")
    for r in results:
        print(f"  {r['mode']:<8} L{r['level'] or 0:<3} {r['status']:<7} {r['detail']}")
    print("\n== comparison")
    by_level: dict[int | None, dict[str, dict]] = {}
    for r in results:
        by_level.setdefault(r["level"], {})[r["mode"]] = r
    for level, modes_res in by_level.items():
        cells = "  ".join(f"{m}={modes_res[m]['status']}({modes_res[m]['seconds']}s)"
                          for m in args.modes if m in modes_res)
        print(f"  L{level or 0:<3} {cells}")
    failures = [r for r in results if r["status"] not in ("ran", "ok")]
    for r in failures:
        d = r.get("diagnostics") or {}
        bits = []
        if d.get("mode_mismatch"):
            bits.append(f"mode requested={d.get('expected_mode')} actual={d.get('config_mode')}")
        for err in (d.get("lldb_errors") or [])[:2]:
            bits.append(f"lldb_error={err}")
        for err in (d.get("runtime_errors") or [])[:2]:
            bits.append(f"{err['kind']}={err['message']}")
        if d.get("exit_status") is not None:
            bits.append(f"exit_status={d['exit_status']}")
        if bits:
            print(f"  diagnostics {r['mode']} L{r['level'] or 0}: {'; '.join(bits)}")
    crashes = sum(r["status"] == "crash" for r in results)
    status_summary = ", ".join(
        f"{sum(x['status'] == s for x in results)} {s}"
        for s in ("fatal", "error", "hang", "unknown", "incomplete")
        if any(x["status"] == s for x in results))
    print(f"\n{len(results)} runs, {crashes} crash(es), {len(failures)} did not pass "
          f"(pass = ran/ok)" + (f"; {status_summary}" if status_summary else ""))
    return 1 if failures else 0


if __name__ == "__main__":
    raise SystemExit(main())
