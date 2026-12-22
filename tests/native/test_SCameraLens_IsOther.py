"""Dedicated differential test for SCameraLens_IsOther (retail VA 0x004423C0).

Exactly one src function under test: ``SCameraLens_IsOther``
(src/scameralens/SCameraLens_IsOther.c). It compares the two 32-bit words at
``text + 8`` and ``text + 0xC`` with the SCamera pointer at lens offset 0x25D0
and writes 0 (equal) or 1 (different) to ``text[0]``. This case builds a
realistically sized SCameraLens image with a camera pointer, and sweeps
matching/mismatching text words against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

LENS_SIZE = 0x25E8
CAMERA_OFFSET = 0x25D0
CAMERA = 0x0056E248
OTHER = 0x0056E250

# (word at text+8, word at text+0xC)
CASES = [
    (CAMERA, OTHER),      # first word matches
    (OTHER, CAMERA),      # second word matches
    (CAMERA, CAMERA),     # both match
    (OTHER, OTHER + 4),   # neither matches
]


def _lens_blob(camera: int) -> bytes:
    blob = bytearray(LENS_SIZE)
    struct.pack_into("<I", blob, CAMERA_OFFSET, camera)
    return bytes(blob)


def test_SCameraLens_IsOther(h) -> None:
    for first, second in CASES:
        made: dict[str, int] = {}

        def setup(harness, first=first, second=second, made=made):
            lens = harness.alloc(_lens_blob(CAMERA))
            text = harness.alloc(struct.pack("<IIII", 0xFFFFFFFF, 0xFFFFFFFF, first, second))
            made.update(lens=lens, text=text)
            return [lens, text]

        h.check("SCameraLens_IsOther", setup=setup)
        expected = 0 if first == CAMERA or second == CAMERA else 1
        result = h.emu.read(made["text"], 1)[0]
        assert result == expected, (
            f"words=({first:#x}, {second:#x}): result={result}, expected {expected}"
        )
        tail = h.emu.read(made["text"] + 8, 8)
        assert tail == struct.pack("<II", first, second), "text words were modified"
