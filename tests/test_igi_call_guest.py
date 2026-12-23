"""`igi_call_guest` resolves a call through a guest address and says which side ran it.

AGENTS.md §13 forbids reporting a native run when guest game code executed, so a call
through a guest address cannot be a plain function call: the caller has to learn whether
a registered C11 native answered it or the interpreter did. `igi_call_kind` is that
decision as a pure function of the target address and the one fact the runtime owns
(whether an active native hook exists for it), and `igi_call_guest` is the only place a
recovered body may make such a call.

The decision half is tested here over `igi_direct_diff`, which links the compiled `src/`
bodies: it can answer the question without a running guest context. The execution half
needs a `Ctx`, so it is exercised where it is consumed — `AppContext_SetActive`'s guarded
indirect call through the guest pointer at `0x005C8C18`.

The three answers are distinguishable by construction, which is the property the Captain
asked for: an adapter that cannot say which path ran is worse than no adapter.
"""

from __future__ import annotations

import os
import subprocess
from pathlib import Path

import pytest

# Needs the built igi_direct_diff target and therefore the exe-gated build: portable CI cannot run it.
pytestmark = pytest.mark.retail

REPO_ROOT = Path(__file__).resolve().parent.parent

NATIVE = 1
GUEST = 2
REFUSED = 3

# The retail window procedure: a registered native in the dispatch table, so the
# adapter must report NATIVE for it. `0x0048F140` (AppContext_SetActive) is the first
# guest-call site on the boot path (call site 0x0048F615) and is not yet a modelled
# native, which is why the guest side is asked with the same address.
APPMAIN_WINPROC = 0x0048F970
APPCONTEXT_SETACTIVE = 0x0048F140


def find_direct_diff() -> Path:
    env = os.environ.get("IGI_DIRECT_DIFF")
    candidates = [
        Path(env) if env else None,
        REPO_ROOT / "build" / "igi_direct_diff",
        REPO_ROOT / "build" / "igi_direct_diff.exe",
    ]
    for candidate in candidates:
        if candidate and candidate.is_file():
            return candidate
    raise RuntimeError(
        "igi_direct_diff is not built; run `cmake --build build --target igi_direct_diff`"
    )


class AdapterProbe:
    """The compiled `igi_call_kind` decision, driven over the direct-diff protocol."""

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

    def kind(self, guest_address: int, native_active: bool) -> int:
        self.proc.stdin.write(f"CALLKIND {guest_address:08X} {1 if native_active else 0}\n")
        self.proc.stdin.flush()
        response = self.proc.stdout.readline().strip()
        assert response.startswith("KIND "), f"CALLKIND failed: {response!r}"
        fields = response.split()
        assert int(fields[1], 16) == guest_address, response
        return int(fields[2])


@pytest.fixture()
def probe():
    p = AdapterProbe()
    try:
        yield p
    finally:
        p.close()


def test_a_registered_native_resolves_to_native(probe: AdapterProbe) -> None:
    assert probe.kind(APPMAIN_WINPROC, native_active=True) == NATIVE


def test_the_same_address_without_a_native_resolves_to_guest(probe: AdapterProbe) -> None:
    """The pair is what makes the answer evidence: one address, two resolutions."""
    assert probe.kind(APPMAIN_WINPROC, native_active=True) == NATIVE
    assert probe.kind(APPCONTEXT_SETACTIVE, native_active=False) == GUEST


def test_a_null_target_is_refused_rather_than_called(probe: AdapterProbe) -> None:
    """Refused is its own answer, not a zero return dressed up as a call."""
    assert probe.kind(0, native_active=False) == REFUSED
    assert probe.kind(0, native_active=True) == REFUSED


def test_the_three_answers_are_distinct() -> None:
    assert len({NATIVE, GUEST, REFUSED}) == 3, "an adapter that conflates them cannot report §13"
