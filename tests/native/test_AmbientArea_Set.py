"""Dedicated differential test for AmbientArea_Set (US retail VA 0x0044C860).

Source under test: src/ambientarea/AmbientArea_Set.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies the position (six dwords) to +0x20 and the size (six dwords) to +0x38, the
matrix (ten dwords) to +0x50, and the NUL-terminated sound name to +0x94.
"""
from __future__ import annotations

AREA_SIZE = 0x120


def test_AmbientArea_Set_copies_the_geometry_and_the_sound_name(h) -> None:
    assert h.emu.has_func("AmbientArea_Set"), "AmbientArea_Set left the active table"
    area = h.alloc(AREA_SIZE)
    pos = h.alloc(0x18)
    size = h.alloc(0x18)
    matrix = h.alloc(0x28)
    text = h.alloc(0x20)
    pos_bytes = bytes((index * 3 + 1) & 0xFF for index in range(0x18))
    size_bytes = bytes((index * 5 + 2) & 0xFF for index in range(0x18))
    matrix_bytes = bytes((index * 7 + 4) & 0xFF for index in range(0x28))
    name = b"wind_loop\x00"
    mem = {
        area: b"\xee" * AREA_SIZE,
        pos: pos_bytes,
        size: size_bytes,
        matrix: matrix_bytes,
        text: name + b"\xff" * (0x20 - len(name)),
    }
    result = h.check("AmbientArea_Set", [area, pos, matrix, size, text], mem=mem,
                     watch={area: AREA_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(area + 0x20, 0x18) == pos_bytes
    assert h.emu.read(area + 0x38, 0x18) == size_bytes
    assert h.emu.read(area + 0x50, 0x28) == matrix_bytes
    assert h.emu.read(area + 0x94, len(name)) == name
