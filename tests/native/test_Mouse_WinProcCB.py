"""Dedicated Unicorn differential test for Mouse_WinProcCB (US retail 0x0048FED0).

The runtime's scripted-input mouse path posts these Win32 button messages to
the game window just like the SDL backend:

    WM_LBUTTONDOWN/UP = 0x0201/0x0202
    WM_RBUTTONDOWN/UP = 0x0204/0x0205
    WM_MBUTTONDOWN/UP = 0x0207/0x0208
    WM_MOUSEWHEEL     = 0x020A

The game consumes them in Mouse_WinProcCB, which sets the per-button flags at
0x005C8E10 (left), 0x005C8E0C (right), 0x005C8E18 (middle) and accumulates the
wheel delta at 0x005C8E08.  This test compares the actual src/ C11 function
against the original US retail x86 in the Unicorn oracle for every message the
scripted-input path can generate, watching the exact globals it mutates.
"""
from __future__ import annotations

import struct

LEFT = 0x005C8E10
RIGHT = 0x005C8E0C
MIDDLE = 0x005C8E18
WHEEL = 0x005C8E08

GLOBALS = {LEFT: 4, RIGHT: 4, MIDDLE: 4, WHEEL: 4}


def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def _check(h, msg: int, *, lparam: int = 0, state: dict[int, int] | None = None):
    state = state or {}
    values = {LEFT: 0, RIGHT: 0, MIDDLE: 0, WHEEL: 0}
    values.update(state)
    mem = {addr: _u32(value) for addr, value in values.items()}
    return h.check(
        "Mouse_WinProcCB",
        [0x00010010, msg, lparam],
        mem=mem,
        watch=GLOBALS,
    )


def test_right_button_messages(h) -> None:
    # First RMB down sets the right-button flag; a second down stays set.
    for initial in (0, 1):
        res = _check(h, 0x0204, state={RIGHT: initial, LEFT: 1, MIDDLE: 1, WHEEL: 7})
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.read(RIGHT, 4) == _u32(1)
        assert h.emu.read(LEFT, 4) == _u32(1)

    # RMB up clears only the right-button flag.
    res = _check(h, 0x0205, state={RIGHT: 1, LEFT: 1, MIDDLE: 1, WHEEL: 7})
    assert res.eax & 0xFFFFFFFF == 1
    assert h.emu.read(RIGHT, 4) == _u32(0)
    assert h.emu.read(LEFT, 4) == _u32(1)
    assert h.emu.read(MIDDLE, 4) == _u32(1)
    assert h.emu.read(WHEEL, 4) == _u32(7)


def test_left_and_middle_button_messages(h) -> None:
    cases = [
        (0x0201, LEFT, 1),
        (0x0202, LEFT, 0),
        (0x0207, MIDDLE, 1),
        (0x0208, MIDDLE, 0),
    ]
    for msg, target, expected in cases:
        initial = 1 - expected
        state = {LEFT: 1, RIGHT: 1, MIDDLE: 1, WHEEL: 3}
        state[target] = initial
        res = _check(h, msg, state=state)
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.read(target, 4) == _u32(expected)
        for other in (LEFT, RIGHT, MIDDLE):
            if other != target:
                assert h.emu.read(other, 4) == _u32(1)
        assert h.emu.read(WHEEL, 4) == _u32(3)


def test_wheel_and_unknown_messages(h) -> None:
    # High word is a signed wheel delta in a 120-unit notch; retail truncates
    # toward zero after dividing by 0x78.
    for delta, start, expected in (
        (120, 0, 1),
        (-120, 0, -1),
        (240, 5, 7),
        (0, 4, 4),
    ):
        high = (delta & 0xFFFF) << 16
        res = _check(h, 0x020A, lparam=high, state={WHEEL: start})
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.read(WHEEL, 4) == _u32(expected)

    # Unhandled message: return 1 and leave all tracked globals untouched.
    state = {LEFT: 1, RIGHT: 0, MIDDLE: 1, WHEEL: 9}
    res = _check(h, 0x0200, lparam=0x00100020, state=state)
    assert res.eax & 0xFFFFFFFF == 1
    for addr, value in state.items():
        assert h.emu.read(addr, 4) == _u32(value)
