"""Differential test for Movie_OpenSound (US retail VA 0x00490B80).

The function derives a sound name from the movie path in guest scratch and
opens the associated sound. The fixture pins a zeroed Movie and an empty path.
"""
from __future__ import annotations

MOVIE = 0x00B04000
PATH = 0x00B04100


def test_Movie_OpenSound(h) -> None:
    h.check(
        "Movie_OpenSound",
        args=[MOVIE, PATH],
        mem={MOVIE: bytes(0x40), PATH: b"\x00"},
        watch={MOVIE: 0x40},
    )
