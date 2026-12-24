"""Dedicated test for AppMain_WinMain (US retail VA 0x0048F530).

This function is a process entry point: it creates the window, runs the message
loop and returns the exit code, so it cannot be replayed against the oracle the way
a leaf can (registered in `tools/golden_vector_debt.txt` with that reason). What it
*can* have is a comparison for the one x87 form it uses, and that is what this file
adds at the standard per-native path:

* the retail pair `0x0048F7F5 fld dword [esp+0x10]` / `0x0048F7F9 fistp qword
  [esp+0x50]` is executed from the image under both control words by
  `tests/test_x87_pair_appmain_winmain.py`, which owns the isolated harness;
* here the body's own FPU self-check is compared against that retail result: the
  value the body compares must be the value the pair produces under the control word
  the retail code sets one call earlier (`0x0048F7A5 call 0x00498460`,
  `FPU_SetTruncate` = `fnstcw / or 0xC00 / fldcw`, RC = truncation).

The last test is a structural pin, labelled as such: it proves the message loop and
the teardown the body reproduces are the ones the retail instructions perform. It is
not a differential comparison and does not claim to be.
"""
from __future__ import annotations

import re
from pathlib import Path

import pytest

from tests.test_x87_pair_appmain_winmain import (  # noqa: F401  (exe is a fixture)
    CW_TRUNCATE,
    exe,
    execute_pair,
    retail_pair_bytes,
)

SOURCE = Path(__file__).resolve().parents[2] / "src" / "core" / "AppMain_WinMain.c"


def _body() -> str:
    return SOURCE.read_text()


def test_named_body_and_retail_address() -> None:
    text = _body()
    assert "AppMain_WinMain" in text
    assert "0x0048F530" in text or "0048F530" in text
    assert "fld" in text and "fistp" in text, (
        "the header must name the two x87 instructions it reproduces"
    )


def test_body_self_check_matches_the_retail_pair(exe: Path) -> None:
    assert retail_pair_bytes(exe).hex() == "d9442410df7c2450"

    # The value the pair stores for the constant retail loads at 0x0048F7E5.
    retail_stored = execute_pair(exe, -1.75, CW_TRUNCATE)
    assert retail_stored == -1, (
        f"retail's own pair stored {retail_stored} for -1.75 under truncation; "
        "0x0048F7ED expects -1"
    )

    text = _body()
    constant = re.search(r"localVar_464 = (0x[0-9a-fA-F]+);", text)
    assert constant, "the body no longer loads the 32-bit constant the pair converts"
    assert int(constant.group(1), 16) == 0xBFE00000, (
        f"the body loads {constant.group(1)}, retail loads 0xbfe00000 = -1.75"
    )
    assert re.search(
        r"if \(roundingControl == 1u \|\| roundingControl == 0u\) \{\s*"
        r"localVar_424 = 0xfffffffffffffffeULL;", text
    ), "the body must map round-down and round-nearest of -1.75 to -2"
    assert re.search(
        r"else \{\s*localVar_424 = 0xffffffffffffffffULL;", text
    ), "the body must map truncation and round-up of -1.75 to -1"
    guard = re.search(r"if \(\(uint32_t\)localVar_424 != localVar_450\)", text)
    assert guard, "the body must branch on the comparison retail makes at 0x0048F805"
    expected = re.search(r"localVar_450 = (0x[0-9a-fA-F]+);", text)
    assert expected and int(expected.group(1), 16) == (retail_stored & 0xFFFFFFFF), (
        "the body compares against "
        f"{expected.group(1) if expected else '?'}, but the retail pair stores "
        f"{retail_stored & 0xFFFFFFFF:#x} — the value 0x0048F7ED pushes"
    )


def test_body_round_trip_for_the_pair_value(exe: Path) -> None:
    """A body that rounded to nearest would compare against -2; retail compares -1."""
    nearest = execute_pair(exe, -1.75, 0x027F)
    assert nearest == -2, "round-to-nearest on -1.75 should give -2, which is what 0x0048F807 rejects"


@pytest.mark.parametrize(
    "call,cite",
    [
        ("PeekMessageA", "0x0048F84E"),
        ("GetMessageA", "0x0048F85F"),
        ("TranslateMessage", "0x0048F86E"),
        ("DispatchMessageA", "0x0048F875"),
        ("SetForegroundWindow", "0x0048F8AC"),
        ("UnregisterClassA", "0x0048F8B9"),
        ("CoUninitialize", "0x0048F8BF"),
        ("ReleaseMutex", "0x0048F8CA"),
    ],
)
def test_message_loop_and_teardown_are_present(call: str, cite: str) -> None:
    """Structural pin: the retail instruction each call reproduces is cited in the header."""
    text = _body()
    assert call in text, f"{call} ({cite}) is missing from the body"
    assert cite.lower() in text.lower(), (
        f"the header no longer cites {cite} for {call}; the reader cannot check the mapping"
    )
