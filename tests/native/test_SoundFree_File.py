"""Differential test for SoundFree_File (US retail VA 0x004E69E0).

The function reads a FileInfo record and releases a matching loaded sound
resource. The body keeps its extension buffer in guest scratch.
"""
from __future__ import annotations

from tests.harness import u32

FILE_INFO = 0x00B05000
PATH = 0x00B05100


def test_SoundFree_File(h) -> None:
    h.check(
        "SoundFree_File",
        args=[FILE_INFO],
        mem={FILE_INFO: u32(PATH) + bytes(12), PATH: b"clip.xyz\x00"},
        watch={FILE_INFO: 0x40},
    )
