"""Control channel to the `igi1` difftest server.

Modeled on neonixmoddingteam/IGI-RE's `tests/emu.py`, but the reference side it
drives is **this project's own recompiled guest translation**, not the retail
x86 machine code:

    Emu.diff      C11 (src/) vs the recompiled guest (runtime DIFF command)
    Emu.call_src  C11 (src/) only

``tests.harness.Harness.check`` is the entry point that also runs the original
US retail `IGI.EXE` in the Unicorn oracle and compares the C11 result against it.
Only that Unicorn comparison is retail-differential evidence; an ``Emu.diff``
match is guest-vs-C11 parity and never proves the native matches retail.
"""
from __future__ import annotations

import dataclasses
import functools
import hashlib
import json
import os
import struct
import sys
import subprocess
import threading
import time
from pathlib import Path

try:
    from tests import coverage_registry
except Exception:  # pragma: no cover - instrumentation must never break the harness
    coverage_registry = None

# The digest lives in tools/retail_identity.py and nowhere else, so the source
# generator, the harness and the generated-header guard cannot drift apart.
try:
    from tools.retail_identity import RETAIL_US_SHA256
except ImportError:  # pragma: no cover - imported outside the repository root
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
    from tools.retail_identity import RETAIL_US_SHA256
REPO_ROOT = Path(__file__).resolve().parent.parent


@dataclasses.dataclass(frozen=True)
class ActiveFunc:
    addr: int
    module: str
    name: str
    ret_mask: int
    nargs: int
    arg_is_ptr: int


@dataclasses.dataclass(frozen=True)
class DiffResult:
    """Outcome of one differential execution of a src/ C11 function.

    ``eax`` is the C11 return. ``guest_eax`` is the return of the reference side
    that ``Emu.diff`` actually executed: this project's own recompiled guest
    translation, **not** the retail machine code. ``oracle_eax`` is filled in
    only by ``tests.harness.Harness.check``, which runs the original US retail
    x86 in the Unicorn oracle; it stays 0 for a plain ``Emu.diff``/``call_src``
    comparison. Retail-differential evidence is ``oracle_eax``, never
    ``guest_eax``.
    """

    # "IDENTICAL", "DIFFERENT", "FAULT", or "WATCHDOG_TRIPPED". The last one
    # means the call did not complete inside the wall-clock budget, so nothing
    # was compared; it is never a pass and never a skip.
    status: str
    eax: int = 0
    guest_eax: int = 0
    oracle_eax: int = 0
    writes: int = 0
    detail: str = ""
    fcw: int | None = None   # live x87 control word after the C11 call (CALL_SRC only)
    # The inputs `Harness.check` actually ran on, recorded from the call rather
    # than from what the test wrote: a fixture that builds its state and its
    # arguments in a `setup` callback has no other place those appear. A golden
    # vector pins exactly this pair, so such a fixture is recordable and the
    # recorder never has to reconstruct seeding it did not see.
    compared_args: tuple[int, ...] | None = None
    compared_regions: dict[int, bytes] | None = None
    # True when the harness compared the return as an offset in each side's own
    # heap arena rather than as an address (Harness.check(normalise_heap_ptr=...)).
    heap_pointer_normalised: bool = False


def find_igi1_binary() -> Path:
    env_bin = os.environ.get("IGI1_BIN")
    if env_bin and Path(env_bin).is_file():
        return Path(env_bin).resolve()
    candidates = [
        REPO_ROOT / "build" / "igi1",
        REPO_ROOT / "build" / "igi1.exe",
        REPO_ROOT / "build" / "Release" / "igi1.exe",
        REPO_ROOT / "build" / "RelWithDebInfo" / "igi1.exe",
    ]
    for cand in candidates:
        if cand.is_file():
            return cand.resolve()
    raise FileNotFoundError(
        "Built `igi1` binary not found in build/. Build the `igi1` target first."
    )


def find_retail_exe() -> Path:
    candidates: list[Path] = []
    for var in ("IGI_EXE",):
        v = os.environ.get(var)
        if v:
            candidates.append(Path(v))
    for var in ("IGI_DIR", "IGI_PATH"):
        v = os.environ.get(var)
        if v:
            candidates.extend([Path(v) / "IGI.EXE", Path(v) / "IGI.exe", Path(v) / "pc" / "IGI.EXE"])
    home = Path.home()
    candidates.extend([
        home / "Downloads" / "IGI" / "IGI.EXE",
        home / "Downloads" / "IGI" / "IGI.exe",
        REPO_ROOT / "gamedata" / "IGI.EXE",
        REPO_ROOT / "gamedata" / "IGI.exe",
        REPO_ROOT / "gamedata" / "pc" / "IGI.EXE",
    ])
    # Also inspect build/CMakeCache.txt for IGI_EXE:FILEPATH=...
    cache = REPO_ROOT / "build" / "CMakeCache.txt"
    if cache.is_file():
        for line in cache.read_text(errors="replace").splitlines():
            if line.startswith("IGI_EXE:FILEPATH="):
                candidates.insert(0, Path(line.split("=", 1)[1].strip()))
                break
    for cand in candidates:
        if cand.is_file():
            return cand.resolve()
    raise FileNotFoundError(
        "US retail IGI.EXE not found (checked IGI_EXE, IGI_DIR, ~/Downloads/IGI/IGI.EXE, build/CMakeCache.txt)."
    )


def verify_retail_sha256(exe_path: Path) -> str:
    digest = hashlib.sha256(exe_path.read_bytes()).hexdigest()
    if digest != RETAIL_US_SHA256:
        raise AssertionError(
            f"{exe_path} SHA-256 {digest} does not match US retail v1.0 {RETAIL_US_SHA256}"
        )
    return digest


def _tracked(kind: str):
    """Decorator recording differential results in the coverage ledger."""

    def wrap(method):
        @functools.wraps(method)
        def wrapper(self, target, *args, **kwargs):
            res = method(self, target, *args, **kwargs)
            if coverage_registry is not None:
                try:
                    if isinstance(target, ActiveFunc):
                        fn = target
                    elif isinstance(target, str):
                        fn = self._funcs_by_name.get(target)
                    else:
                        fn = self._funcs_by_addr.get(target)
                    if fn is not None:
                        coverage_registry.record_call(fn, res.status, kind, res.detail)
                except Exception:
                    pass
            return res

        return wrapper

    return wrap


class SessionLost(RuntimeError):
    """The `igi1` difftest child died while a command was in flight.

    One native calling into a function that exits the process used to raise a plain `RuntimeError` through
    `_readline`, which the sweep could not distinguish from a defect in the case it was running: every
    following case then failed on a dead pipe and 2,076 `BrokenPipeError`s read as a mass regression.
    The session is a shared instrument, so its death is its own event -- reported once, against the native
    that was running, and recoverable.
    """


class Emu:
    """Persistent differential test session against `igi1` + `IGI.EXE`."""

    def __init__(
        self,
        igi1_bin: Path | None = None,
        exe_path: Path | None = None,
        extra_env: dict[str, str] | None = None,
        args: list[str] | None = None,
    ) -> None:
        self.igi1_bin = igi1_bin or find_igi1_binary()
        self.exe_path = exe_path or find_retail_exe()
        verify_retail_sha256(self.exe_path)

        env = dict(os.environ)
        env["IGI_DIR"] = str(self.exe_path.parent)
        env["IGI_EXE"] = str(self.exe_path)
        env["IGI_HEADLESS"] = "1"
        env["IGI_DIFFTEST"] = "stdio"
        if extra_env:
            env.update(extra_env)
        if "IGI_CONFIG" not in (extra_env or {}):
            # Hermetic defaults: never pick up a developer's game-folder or cwd igi.ini.
            env["IGI_CONFIG"] = str(REPO_ROOT / "tests" / "fixtures" / "empty.ini")

        # The recipe is kept, not just used: a restart that rebuilt the environment from the current
        # process would silently pick up whatever the test environment looks like by then, which is the
        # one thing a respawn must not do.
        self._spawn_command = [str(self.igi1_bin), *(args or [])]
        self._spawn_env = env
        self._spawn()
        banner = self._readline()
        if not banner.startswith("READY "):
            stderr = self._proc.stderr.read() if self._proc.stderr else ""
            raise RuntimeError(f"igi1 difftest server failed to start: {banner!r}\n{stderr}")
        self._stderr_lines: list[str] = []
        self._stderr_lock = threading.Lock()
        self._stderr_thread = threading.Thread(target=self._drain_stderr, daemon=True)
        self._stderr_thread.start()
        self._funcs_by_name: dict[str, ActiveFunc] = {}
        self._funcs_by_addr: dict[int, ActiveFunc] = {}
        funcs = self.list_active()
        for fn in funcs:
            self._funcs_by_name[fn.name] = fn
            self._funcs_by_addr[fn.addr] = fn
        if coverage_registry is not None:
            try:
                coverage_registry.register_active(funcs)
            except Exception:
                pass

    def _drain_stderr(self) -> None:
        assert self._proc.stderr is not None
        for line in self._proc.stderr:
            with self._stderr_lock:
                self._stderr_lines.append(line)

    def stderr_text(self) -> str:
        with self._stderr_lock:
            return "".join(self._stderr_lines)

    def wait_stderr(self, predicate, timeout: float = 2.0) -> str:
        """Return stderr text once predicate(text) is true or timeout expires."""
        deadline = time.monotonic() + timeout
        while True:
            text = self.stderr_text()
            if predicate(text) or time.monotonic() >= deadline:
                return text
            time.sleep(0.01)

    def _readline(self) -> str:
        assert self._proc.stdout is not None
        line = self._proc.stdout.readline()
        if not line:
            rc = self._proc.poll()
            stderr = self._proc.stderr.read() if self._proc.stderr else ""
            raise SessionLost(f"igi1 difftest process exited unexpectedly (rc={rc}):\n{stderr}")
        return line.rstrip("\r\n")

    def _spawn(self) -> None:
        self._proc = subprocess.Popen(
            self._spawn_command,
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
            encoding="utf-8",
            errors="replace",
            bufsize=1,
            env=self._spawn_env,
        )

    def restart(self) -> None:
        """Replace the child with a fresh one started from the same recipe.

        `Harness.check` calls this after a `SessionLost` so the next case runs against a live instrument.
        The active-function table is re-read rather than reused: the new process may have been built from
        a different tree than the process it replaces, and a stale table would compare against a symbol
        list that is no longer the one being dispatched.
        """
        self._terminate_child()
        self._spawn()
        banner = self._readline()
        if not banner.startswith("READY "):
            stderr = self._proc.stderr.read() if self._proc.stderr else ""
            raise RuntimeError(f"igi1 difftest server failed to restart: {banner!r}\n{stderr}")
        self._stderr_lines = []
        self._stderr_thread = threading.Thread(target=self._drain_stderr, daemon=True)
        self._stderr_thread.start()
        self._funcs_by_name = {}
        self._funcs_by_addr = {}
        for fn in self.list_active():
            self._funcs_by_name[fn.name] = fn
            self._funcs_by_addr[fn.addr] = fn

    def _terminate_child(self) -> None:
        for stream in (getattr(self._proc, "stdin", None),
                       getattr(self._proc, "stdout", None),
                       getattr(self._proc, "stderr", None)):
            try:
                if stream is not None:
                    stream.close()
            except Exception:
                pass
        if self._proc.poll() is None:
            self._proc.terminate()
            try:
                self._proc.wait(timeout=5)
            except subprocess.TimeoutExpired:
                self._proc.kill()
                self._proc.wait(timeout=5)

    def _cmd(self, cmd: str) -> str:
        assert self._proc.stdin is not None
        try:
            self._proc.stdin.write(cmd + "\n")
            self._proc.stdin.flush()
        except (BrokenPipeError, OSError) as exc:
            raise SessionLost(f"igi1 difftest pipe closed while sending {cmd!r}: {exc}") from exc
        return self._readline()

    def close(self) -> None:
        if getattr(self, "_proc", None) and self._proc.poll() is None:
            try:
                self._cmd("QUIT")
                try:
                    self._proc.wait(timeout=2)
                except subprocess.TimeoutExpired:
                    pass
            except Exception:
                pass
            if self._proc.poll() is None:
                self._proc.terminate()
                self._proc.wait(timeout=5)

    def __enter__(self) -> "Emu":
        return self

    def __exit__(self, exc_type, exc, tb) -> None:
        self.close()

    def list_active(self) -> list[ActiveFunc]:
        hdr = self._cmd("LIST")
        if not hdr.startswith("COUNT "):
            raise RuntimeError(f"Unexpected LIST header: {hdr}")
        out: list[ActiveFunc] = []
        while True:
            line = self._readline()
            if line == "END":
                break
            parts = line.split()
            if len(parts) == 7 and parts[0] == "FN":
                out.append(
                    ActiveFunc(
                        addr=int(parts[1], 16),
                        module=parts[2],
                        name=parts[3],
                        ret_mask=int(parts[4], 16),
                        nargs=int(parts[5]),
                        arg_is_ptr=int(parts[6], 16),
                    )
                )
        return out

    def by_name(self, name: str) -> ActiveFunc:
        if name not in self._funcs_by_name:
            raise KeyError(f"{name} is not in the active src/ C11 table")
        return self._funcs_by_name[name]

    def has_func(self, name: str) -> bool:
        return name in self._funcs_by_name

    def reset(self) -> None:
        resp = self._cmd("RESET")
        if resp != "OK":
            raise RuntimeError(f"RESET failed: {resp}")

    def watchdog_ms(self) -> int:
        """Configured CPU-time budget per differential call (IGI_DIFFTEST_WATCHDOG_MS)."""
        resp = self._cmd("WATCHDOG")
        if not resp.startswith("WATCHDOG "):
            raise RuntimeError(f"WATCHDOG failed: {resp}")
        return int(resp.split()[1])

    def watchdog_stats(self) -> dict:
        """Watchdog trips so far in this process, with load and the last trip."""
        resp = self._cmd("WATCHDOG_STATS")
        if not resp.startswith("WATCHDOG_STATS "):
            raise RuntimeError(f"WATCHDOG_STATS failed: {resp}")
        # trips= and load1= come first; `last=<sentence with spaces>` is the tail.
        head, _, last = resp.partition(" last=")
        out = {"last": last}
        for tok in head.split()[1:]:
            key, _, value = tok.partition("=")
            out[key] = value
        out["trips"] = int(out["trips"])
        return out

    def alloc(self, size: int = 256) -> int:
        resp = self._cmd(f"ALLOC {size}")
        if not resp.startswith("PTR "):
            raise RuntimeError(f"ALLOC failed: {resp}")
        addr = int(resp.split()[1], 16)
        if addr == 0:
            raise MemoryError(f"Guest heap exhausted allocating {size} bytes")
        return addr

    def write(self, addr: int, data: bytes) -> None:
        if not data:
            return
        resp = self._cmd(f"WRITE {addr:08X} {data.hex()}")
        if not resp.startswith("OK "):
            raise RuntimeError(f"WRITE failed: {resp}")

    def read(self, addr: int, length: int) -> bytes:
        resp = self._cmd(f"READ {addr:08X} {length}")
        if not resp.startswith("DATA "):
            raise RuntimeError(f"READ failed: {resp}")
        return bytes.fromhex(resp[5:].strip())

    def write_cstr(self, text: str | bytes) -> int:
        raw = text.encode("latin1") if isinstance(text, str) else text
        buf = self.alloc(len(raw) + 16)
        self.write(buf, raw + b"\x00")
        return buf

    def u32(self, addr: int, value: int | None = None) -> int:
        if value is not None:
            self._cmd(f"U32 {addr:08X} {value & 0xFFFFFFFF:08X}")
            return value & 0xFFFFFFFF
        resp = self._cmd(f"R32 {addr:08X}")
        if not resp.startswith("VAL "):
            raise RuntimeError(f"R32 failed: {resp}")
        return int(resp.split()[1], 16)

    def u16(self, addr: int, value: int | None = None) -> int:
        if value is not None:
            self.write(addr, struct.pack("<H", value & 0xFFFF))
            return value & 0xFFFF
        return struct.unpack("<H", self.read(addr, 2))[0]

    def u8(self, addr: int, value: int | None = None) -> int:
        if value is not None:
            self.write(addr, bytes([value & 0xFF]))
            return value & 0xFF
        return self.read(addr, 1)[0]

    def fake(self, addr: int, nargs: int = 0, pop: int = 0, ret: int = 0) -> None:
        """Replace an active src/ callee with a logging stub (see runtime/src/difftest.c)."""
        resp = self._cmd(f"FAKE {addr:08X} {nargs} {pop} {ret & 0xFFFFFFFF:08X}")
        if resp != "OK":
            raise RuntimeError(f"FAKE {addr:08X}: {resp}")

    def unfake(self) -> None:
        self._cmd("UNFAKE")

    def calls(self, phase: int) -> list[tuple[int, list[int]]]:
        """Faked-callee log of the last DIFF: phase 0 = retail run, 1 = src run."""
        self._proc.stdin.write(f"CALLS {phase}\n")
        self._proc.stdin.flush()
        out = []
        while True:
            line = self._readline()
            if line == "END":
                return out
            parts = line.split()
            out.append((int(parts[1], 16), [int(x, 16) for x in parts[2:]]))

    def report(self, path: str | Path) -> dict:
        """Write the generated runtime coverage report and return its JSON contents."""
        resp = self._cmd(f"REPORT {path}")
        if resp != "OK":
            raise RuntimeError(f"REPORT failed: {resp}")
        return json.loads(Path(path).read_text())

    @_tracked("diff")
    def diff(self, target: str | int | ActiveFunc, *args: int, ret_mask: int | None = None) -> DiffResult:
        if isinstance(target, ActiveFunc):
            fn = target
        elif isinstance(target, str):
            fn = self.by_name(target)
        else:
            fn = self._funcs_by_addr.get(
                target,
                ActiveFunc(target, "raw", f"0x{target:08X}", 0xFFFFFFFF, len(args), 0),
            )
        mask = fn.ret_mask if ret_mask is None else ret_mask
        arg_hex = " ".join(f"{(a & 0xFFFFFFFF):08X}" for a in args)
        cmd = f"DIFF {fn.addr:08X} {mask:08X}" + (f" {arg_hex}" if arg_hex else "")
        resp = self._cmd(cmd)
        if resp.startswith("IDENTICAL "):
            kv = dict(tok.split("=", 1) for tok in resp.split()[1:])
            eax = int(kv["eax"], 16)
            return DiffResult("IDENTICAL", eax=eax, guest_eax=eax, writes=int(kv["writes"]))
        if resp.startswith("WATCHDOG_TRIPPED "):
            return DiffResult("WATCHDOG_TRIPPED", detail=resp[len("WATCHDOG_TRIPPED "):])
        if resp.startswith("FAULT "):
            return DiffResult("FAULT", detail=resp[6:])
        if resp.startswith("DIFFERENT "):
            parts = resp.split(maxsplit=3)
            seax = int(parts[1].split("=", 1)[1], 16)
            reax = int(parts[2].split("=", 1)[1], 16)
            detail = parts[3] if len(parts) > 3 else ""
            return DiffResult("DIFFERENT", eax=seax, guest_eax=reax, detail=detail)
        raise RuntimeError(f"Unexpected DIFF response for {fn.name}: {resp}")

    def check(self, target: str | int | ActiveFunc, *args: int, ret_mask: int | None = None) -> DiffResult:
        res = self.diff(target, *args, ret_mask=ret_mask)
        if res.status != "IDENTICAL":
            label = target.name if isinstance(target, ActiveFunc) else str(target)
            raise AssertionError(
                f"Differential mismatch on {label}{args}: status={res.status} "
                f"src_eax=0x{res.eax:08X} guest_eax=0x{res.guest_eax:08X} {res.detail}"
            )
        return res

    @_tracked("call_src")
    def call_src(self, target: str | int | ActiveFunc, *args: int, ret_mask: int | None = None) -> DiffResult:
        if isinstance(target, ActiveFunc):
            fn = target
        elif isinstance(target, str):
            fn = self.by_name(target)
        else:
            fn = self._funcs_by_addr.get(
                target,
                ActiveFunc(target, "raw", f"0x{target:08X}", 0xFFFFFFFF, len(args), 0),
            )
        mask = fn.ret_mask if ret_mask is None else ret_mask
        arg_hex = " ".join(f"{(a & 0xFFFFFFFF):08X}" for a in args)
        cmd = f"CALL_SRC {fn.addr:08X} {mask:08X}" + (f" {arg_hex}" if arg_hex else "")
        resp = self._cmd(cmd)
        if resp.startswith("OK "):
            kv = dict(tok.split("=", 1) for tok in resp.split()[1:])
            eax = int(kv["eax"], 16)
            fcw = int(kv["fcw"], 16) if "fcw" in kv else None
            return DiffResult("IDENTICAL", eax=eax, writes=0, fcw=fcw)
        if resp.startswith("WATCHDOG_TRIPPED "):
            return DiffResult("WATCHDOG_TRIPPED", detail=resp[len("WATCHDOG_TRIPPED "):])
        if resp.startswith("FAULT "):
            return DiffResult("FAULT", detail=resp[6:])
        if resp.startswith("DIFFERENT "):
            parts = resp.split(maxsplit=2)
            seax = int(parts[1].split("=", 1)[1], 16)
            detail = parts[2] if len(parts) > 2 else ""
            return DiffResult("DIFFERENT", eax=seax, detail=detail)
        raise RuntimeError(f"Unexpected CALL_SRC response for {fn.name}: {resp}")
