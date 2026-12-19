"""Dedicated differential test for RenderMode_Delete (retail VA 0x004B0E50).

Exactly one src function under test: ``RenderMode_Delete``
(src/render/RenderMode_Delete.c). Clears the ``used`` byte at offset 0x204 of
the 0x208-byte render-mode record at 0x00A950A0 + index * 0x208, keeping the
name, method table and tail. This case seeds three records with 0xFF and
checks indices 0, 1 and 2 so an off-by-one stride would clear the wrong
record, against US retail through igi1 DIFF + Unicorn (the watched span).
"""
from __future__ import annotations

BASE = 0x00A950A0
STRIDE = 0x208
USED = 0x204
SPAN = 3 * STRIDE
INDICES = (0, 1, 2)


def test_RenderMode_Delete(h) -> None:
    for index in INDICES:
        seed = bytes([0xFF]) * SPAN
        h.check(
            "RenderMode_Delete",
            [index],
            mem={BASE: seed},
            watch={BASE: SPAN},
        )
        span = h.emu.read(BASE, SPAN)
        for record in range(SPAN // STRIDE):
            data = span[record * STRIDE:(record + 1) * STRIDE]
            if record == index:
                assert data[USED] == 0, f"index={index}: used not cleared"
                assert data[:USED] == b"\xff" * USED, f"index={index}: prefix changed"
                assert data[USED + 1:] == b"\xff" * (STRIDE - USED - 1), (
                    f"index={index}: tail changed"
                )
            else:
                assert data == b"\xff" * STRIDE, f"index={index}: record {record} changed"
