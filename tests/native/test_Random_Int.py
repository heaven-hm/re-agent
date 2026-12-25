"""Dedicated differential test for Random_Int (US retail VA 0x004B47C0).

Source under test: src/misc/Random_Int.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body steps the three-word random state once (through the native `Random_Next`) and returns
the new word modulo the caller's bound.

Cases: a small non-zero state, a large state under a small bound, and an all-zero state.
"""
from __future__ import annotations

import struct

STATE = 0x00C50000
STATE_SIZE = 0x10


def _state(words: tuple[int, int, int]) -> bytes:
    return struct.pack("<IIII", *words, 0)


def _random_int(h, words: tuple[int, int, int], bound: int):
    return h.check(
        "Random_Int",
        args=[STATE, bound],
        mem={STATE: _state(words)},
        watch={STATE: STATE_SIZE},
    )


def _words(h) -> tuple[int, int, int]:
    return tuple(struct.unpack("<III", h.emu.read(STATE, 0x0C)))


def test_Random_Int_steps_the_state_and_reduces_by_the_bound(h) -> None:
    _random_int(h, (1, 2, 3), 100)
    assert _words(h) == (2, 1, 3), _words(h)


def test_Random_Int_reduces_a_large_step_by_a_small_bound(h) -> None:
    _random_int(h, (0x12345678, 0x9ABCDEF0, 0x0F1E2D3C), 7)
    words = _words(h)
    assert words[0] == (0x12345678 + (0x0F1E2D3C ^ (0x12345678 >> 7) ^ 0x9ABCDEF0)) & 0xFFFFFFFF


def test_Random_Int_handles_a_zero_state(h) -> None:
    _random_int(h, (0, 0, 0), 1000)
    assert _words(h) == (0, 0, 0), _words(h)
