"""Dedicated differential test for Qvm_OpBlk (retail VA 0x004BE980).

Exactly one src function under test: Qvm_OpBlk (src/qtask/Qvm_OpBlk.c). Retail is
`mov eax,[esp+4]; mov ecx,[eax+0x14] (pc); mov edx,[eax] (code); lea edx,[edx+ecx+1];
mov edx,[edx]; lea ecx,[ecx+edx+5]; mov [eax+0x14],ecx; ret`: the signed 32-bit word at
code+pc+1 is added to the program counter along with the 5-byte instruction.

The fixture seeds a small code block and calls with several skip words (positive,
negative and zero), asserting the program counter afterwards.
"""
from __future__ import annotations

import struct

QVM = 0x00B00000
CODE = 0x00B01000
CODE_SIZE = 0x200
PC_OFFSET = 0x14


def _check(h, pc: int, skip: int):
    qvm = bytearray(0x40)
    struct.pack_into("<I", qvm, 0, CODE)
    struct.pack_into("<i", qvm, PC_OFFSET, pc)
    code = bytearray(CODE_SIZE)
    struct.pack_into("<i", code, pc + 1, skip)
    return h.check(
        "Qvm_OpBlk",
        [QVM],
        mem={QVM: bytes(qvm), CODE: bytes(code)},
        watch={QVM: 0x40, CODE: CODE_SIZE},
    )


def test_Qvm_OpBlk_advances_pc(h) -> None:
    for pc, skip, expected in (
        (0x10, 4, 0x19),
        (0x10, 0, 0x15),
        (0x10, -4, 0x11),
        (0x20, 0x20, 0x45),
    ):
        _check(h, pc, skip)
        got = int.from_bytes(h.emu.read(QVM + PC_OFFSET, 4), "little")
        assert got == expected, f"pc={pc:#x} skip={skip}: pc={got:#x}, expected {expected:#x}"
