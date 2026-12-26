"""Differential test for SoundLoad_File (US retail VA 0x004E68F0).

The function reads a FileInfo record and loads a matching sound resource. The
body keeps its extension buffer in guest scratch.
"""
from __future__ import annotations

from tests.harness import u32

FILE_INFO = 0x00B07000
PATH = 0x00B07100


def test_SoundLoad_File(h) -> None:
    h.check(
        "SoundLoad_File",
        args=[FILE_INFO],
        mem={FILE_INFO: u32(PATH) + bytes(12), PATH: b"clip.xyz\x00"},
        watch={FILE_INFO: 0x40},
    )
