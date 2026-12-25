"""Differential test for Sound_PlayName (US retail VA 0x004E7180).

The function looks up a sound name and requests playback. The fixture pins a
sound name string and the default parameter path.
"""
from __future__ import annotations

NAME = 0x00B06000


def test_Sound_PlayName(h) -> None:
    h.check(
        "Sound_PlayName",
        args=[NAME, 0, 0],
        mem={NAME: b"clip.wav\x00"},
    )
