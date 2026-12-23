"""Direct differential test for a recovered C11 body the bridge cannot activate.

`AppContext_SetCountry @ 0x0048F300` is rejected by the source bridge at its
safety stage (`gate=FAIL` from `symbols/symbols.tsv`), so it has no active native
hook and the runtime's own differential engine can only run its recompiled guest
translation on both sides — a comparison that always passes and proves nothing.
AGENTS.md §5 asks for the actual C11 implementation against the original x86, so
`tests/direct_diff/direct_c11.c` calls the compiled body directly:
`igi_direct_diff` runs it over a guest image the test controls, and the Unicorn
oracle runs the retail bytes at 0x0048F300 over the same memory and the same
arguments.

Retail is `mov edi,[esp+0xc]; repne scasb; not ecx; sub edi,ecx; rep movsd;
rep movsb` — an inline strlen followed by a dword copy and a byte remainder copy
into the `0x005C8C20` buffer that `AppContext_GetCountry`, `AppContext_IsUSA` and
`AppContext_Open` all read.
"""
from __future__ import annotations

import os
import subprocess
from pathlib import Path

import pytest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

REPO_ROOT = Path(__file__).resolve().parent.parent
TARGET = 0x0048F300
DEST = 0x005C8C20
GUARD = 64          # bytes compared from the destination buffer
SENTINEL = 0xAA

CASES = {
    "usa": b"USA",
    "germany": b"Germany",
    "empty": b"",
    "one-byte": b"X",
    "remainder-1": b"Spain",
    "remainder-3": b"UKR",
    "long": b"A" * 33,
    "utf8": "C\u00f4te d'Ivoire".encode("utf-8"),
}


def find_direct_diff() -> Path:
    env = os.environ.get("IGI_DIRECT_DIFF")
    candidates = [
        Path(env) if env else None,
        REPO_ROOT / "build" / "igi_direct_diff",
        REPO_ROOT / "build" / "igi_direct_diff.exe",
    ]
    for c in candidates:
        if c and c.is_file():
            return c
    raise RuntimeError(
        "igi_direct_diff is not built; run `cmake --build build --target igi_direct_diff`"
    )


class DirectC11:
    """The compiled C11 body of one src/ function, driven over a guest image."""

    def __init__(self) -> None:
        self.proc = subprocess.Popen(
            [str(find_direct_diff())],
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            text=True,
            bufsize=1,
            cwd=str(REPO_ROOT),
        )
        ready = self.proc.stdout.readline().strip()
        assert ready.startswith("READY "), ready

    def close(self) -> None:
        try:
            if self.proc.poll() is None:
                self.proc.stdin.write("QUIT\n")
                self.proc.stdin.flush()
            self.proc.wait(timeout=5)
        except (BrokenPipeError, ValueError):
            pass
        finally:
            try:
                self.proc.stdin.close()
            except (BrokenPipeError, ValueError):
                pass

    def _cmd(self, cmd: str) -> str:
        try:
            self.proc.stdin.write(cmd + "\n")
            self.proc.stdin.flush()
        except (BrokenPipeError, ValueError):
            raise AssertionError(
                f"the C11 body died before `{cmd}` could be sent "
                f"(exit {self.proc.poll()}); a crash is a failure, not a skip"
            ) from None
        resp = self.proc.stdout.readline()
        if not resp:
            raise AssertionError(
                f"the C11 body died while running `{cmd}` (exit {self.proc.poll()}); "
                "a crash is a failure, not a skip"
            )
        return resp.strip()

    def write(self, addr: int, data: bytes) -> None:
        resp = self._cmd(f"INIT {addr:08X} {data.hex()}")
        assert resp == "OK", f"INIT failed: {resp}"

    def call(self, addr: int, *args: int) -> None:
        hexargs = " ".join(f"{a:08X}" for a in args)
        resp = self._cmd(f"CALL {addr:08X} {hexargs}")
        assert resp == "OK", f"CALL failed: {resp}"

    def read(self, addr: int, length: int) -> bytes:
        resp = self._cmd(f"DUMP {addr:08X} {length}")
        assert resp.startswith("MEM "), f"DUMP failed: {resp}"
        return bytes.fromhex(resp[4:])


@pytest.fixture(scope="module")
def direct() -> DirectC11:
    d = DirectC11()
    yield d
    d.close()


@pytest.fixture(scope="module")
def emu():
    e = Emu()
    yield e
    e.close()


@pytest.fixture(scope="module")
def oracle():
    from tests.unicorn_oracle import UnicornOracle

    exe = find_retail_exe()
    verify_retail_sha256(exe)
    return UnicornOracle(exe)


@pytest.mark.parametrize("name", sorted(CASES), ids=sorted(CASES))
def test_AppContext_SetCountry_matches_retail(name, direct, emu, oracle) -> None:
    text = CASES[name]
    initial = bytes([SENTINEL]) * (GUARD + 32)

    emu.reset()
    src = emu.write_cstr(text)
    string_bytes = text + b"\0"

    ref, ref_mem = oracle.run(
        TARGET, [src], {DEST: initial, src: string_bytes}, 0xFFFFFFFF
    )
    assert ref.status == "OK", f"retail oracle failed: {ref.status} {ref.detail}"

    direct.write(DEST, initial)
    direct.write(src, string_bytes)
    direct.call(TARGET, src)
    got = direct.read(DEST, GUARD)

    want = ref_mem[DEST][:GUARD]   # the oracle returns whole mapped pages
    assert got == want, (
        f"{name}: C11 buffer differs from retail at 0x{DEST:08X}\n"
        f"  text={text!r}\n  c11  ={got.hex()}\n  retail={want.hex()}"
    )
    assert got[: len(text) + 1] == text + b"\0", (
        f"{name}: stored country is not the NUL-terminated argument: {got[:40]!r}"
    )
    assert got[len(text) + 1 :] == bytes([SENTINEL]) * (GUARD - len(text) - 1), (
        f"{name}: the copy wrote past the terminator: {got[len(text) + 1:].hex()}"
    )
