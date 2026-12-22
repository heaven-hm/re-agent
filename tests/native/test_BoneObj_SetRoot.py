"""Dedicated differential test for BoneObj_SetRoot (US retail VA 0x004D38A0).

Retail loads both arguments, stores them, and returns with eax still holding the
**first**: `mov eax,[esp+4]; mov ecx,[esp+8]; mov [0xa538ec],eax; mov [0xa538e8],ecx;
ret`. The body returned 0. Distinct non-zero values mean a body returning the second
argument or a constant cannot pass.
"""
from __future__ import annotations

import struct

MATRIX = 0x03000010
QUAT = 0x03000040
MATRIX_GLOBAL = 0x00A538EC
QUAT_GLOBAL = 0x00A538E8


def test_BoneObj_SetRoot_returns_the_matrix_argument(h) -> None:
    result = h.check("BoneObj_SetRoot", setup=lambda harness: [MATRIX, QUAT])
    assert result.eax == MATRIX, f"eax must be the matrix argument, got 0x{result.eax:08X}"
    assert h.emu.read(MATRIX_GLOBAL, 4) == struct.pack("<I", MATRIX)
    assert h.emu.read(QUAT_GLOBAL, 4) == struct.pack("<I", QUAT)


def test_BoneObj_SetRoot_returns_the_first_argument_of_a_second_pair(h) -> None:
    matrix, quat = 0x04000010, 0x04000080
    result = h.check("BoneObj_SetRoot", setup=lambda harness: [matrix, quat])
    assert result.eax == matrix
    assert h.emu.read(MATRIX_GLOBAL, 4) == struct.pack("<I", matrix)
    assert h.emu.read(QUAT_GLOBAL, 4) == struct.pack("<I", quat)
