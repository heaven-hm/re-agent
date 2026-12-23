"""One native must not be able to destroy the session that measures the rest.

`igi1` is one child process shared by every case. A native that exits it -- the measured case is the generic
sweep calling a registered process entry point, `AppMain_WinMain`, with no startup state -- used to surface as
a pipe error through `Emu._readline`, and every following case then failed on the same dead pipe: 2,076
`BrokenPipeError`s read as a mass regression when one function had killed the instrument.

Two things have to stay true, and a restart that only does the first is a fake fix:

1. the child is respawned from its original recipe, so the *next* case runs against a live instrument;
2. the case that killed it is recorded as a fault against **that native**, not as a comparison.

The fixture kills the child deliberately, between cases, because that is the failure a real native produces
with the same visible effect and without depending on which body happens to crash today.

**What this file does NOT cover, measured 2026-12-23.** These are mechanism tests: one restarts through
`Emu.restart()` itself, the other makes the child die inside the src call. Neither lets a case *begin* against
a dead child, which is what actually happens — the child dies during the previous case, so the first command to
meet the dead pipe is the next case's `RESET`, outside the per-call guard. Both of these passed while that
defect was live in the case-boundary handler. The sequence coverage lives in
`tests/test_emulator_restart.py`, which fails if the whole-case guard is removed; treat that file as the
regression test for the cascade and this one as the test for the restart recipe and the attribution call.

**Known debt:** `tests/harness.py` handles `SessionLost` in two places — `_run_src` (inner) and the whole-case
`check`. They cannot double-record, because the inner handler raises `pytest.skip`, which the outer does not
catch, but the inner one is redundant for attribution and differs only in its message. It should collapse to the
case boundary alone.
"""
from __future__ import annotations

import pytest

pytestmark = pytest.mark.retail

# A setter the harness compares IDENTICAL on a non-zero argument: non-zero so a broken body returning 0
# cannot match the expectation by accident.
SUBJECT = "AppContext_SethWnd"
SUBJECT_ARGS = [0x0042]


def test_a_killed_session_is_restarted_and_the_next_case_still_compares(h) -> None:
    first = h.check(SUBJECT, list(SUBJECT_ARGS))
    assert first.status == "IDENTICAL"

    # Kill the child the way a body that exits the process does: no QUIT, no handshake.
    h.emu._proc.kill()
    h.emu._proc.wait()

    with pytest.raises(Exception):
        # The pipe is dead; the session must say so rather than hang or return a stale line.
        h.emu._cmd("RESET")

    h.emu.restart()

    after = h.check(SUBJECT, list(SUBJECT_ARGS))
    assert after.status == "IDENTICAL", "the session must be a working instrument again after a restart"
    assert after.oracle_eax is not None, (
        "a comparison after a restart must reach the retail oracle, not merely the recompiled guest side"
    )


def test_a_session_lost_during_a_call_is_recorded_against_that_native(h, monkeypatch) -> None:
    h.session_losses.clear()
    original_diff = h.emu.diff

    def dies_mid_call(*args, **kwargs):
        # Simulate the child dying while this native is being executed, which is what a body that exits
        # the process does to the caller.
        h.emu._proc.kill()
        h.emu._proc.wait()
        return original_diff(*args, **kwargs)

    monkeypatch.setattr(h.emu, "diff", dies_mid_call)

    with pytest.raises(pytest.skip.Exception):
        h.check(SUBJECT, list(SUBJECT_ARGS), fakes=None)

    assert [loss["native"] for loss in h.session_losses] == [SUBJECT], (
        "the loss must be recorded against the native that was running, because a restart without the "
        "attribution gives a healthy session and no record of what killed it"
    )

    monkeypatch.undo()
    # No explicit restart here on purpose: the harness is what must have restarted the child, so the next
    # comparison is the assertion that the restart happened inside `_run_src` rather than in this test.
    recovered = h.check(SUBJECT, list(SUBJECT_ARGS))
    assert recovered.status == "IDENTICAL"
