"""One dead difftest child must cost one case, not the session.

`igi1` runs as a single shared child for the session, so when a native exits it the pipe
dies and every later case failed with `BrokenPipeError`. Measured 2026-12-23, the generic
sweep's call on `AppMain_WinMain` (a process entry point, registered by #130) produced
2 088 failures in one run and made the JUnit read as a mass regression; the real count was
one native, and the game's own fatal path (`Mission_Open(): Couldn't load script:
mission.qvm` → `ExitProcess(1)`) is what took the child down.

`Harness._run_src` answers that with `SessionLost`: the child is restarted from its recipe,
the loss is recorded against the native in `Harness.session_losses`, and the case is
skipped rather than failed — nothing was compared, so it is not a differential result.

This fixture is independent of the implementation's own tests: it kills the child directly
rather than relying on a native's timing, which makes a non-deterministic failure
deterministic to reproduce.
"""
from __future__ import annotations

import pytest

from tests.harness import Harness

SUBJECT = "AddAmmo_GetParams"       # an ordinary active native, safe to call in isolation


@pytest.fixture(scope="module")
def h():
    """A session harness, or a skip where the instrument is absent (CI has no IGI.EXE)."""
    try:
        harness = Harness()
    except Exception as exc:       # no retail executable / no built igi1 on this host
        pytest.skip(f"harness unavailable: {exc}")
    try:
        yield harness
    finally:
        harness.close()


def test_the_case_that_meets_a_dead_child_is_skipped_and_attributed(h: Harness) -> None:
    task = h.alloc(256)
    h.emu._proc.kill()
    h.emu._proc.wait(timeout=5)
    with pytest.raises(pytest.skip.Exception) as caught:
        h.check(SUBJECT, [task])
    assert SUBJECT in str(caught.value)
    assert "session lost" in str(caught.value).lower()
    assert [loss["native"] for loss in h.session_losses] == [SUBJECT]


def test_the_session_still_serves_after_a_child_death(h: Harness) -> None:
    """The point of the restart: the session keeps working, so later cases still compare."""
    task = h.alloc(256)
    assert h.emu._proc.poll() is None
    h.emu._proc.kill()
    h.emu._proc.wait(timeout=5)
    with pytest.raises(pytest.skip.Exception):
        h.check(SUBJECT, [task])
    assert h.emu._proc.poll() is None, "the child must be serving again after the lost session"
    assert h.emu.alloc(32) != 0, "the restarted child does not answer commands"
