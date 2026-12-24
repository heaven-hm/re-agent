"""Dedicated differential test for SimpointObjContainer_SetAutoDelete (US retail VA 0x00503D50).

Retail is `mov ecx, dword [esp + 4]; mov al, byte [esp + 8]; mov byte [ecx + 0x60], al; ret` -- the object pointer is read at dword width and the flag is read one
byte wide from the second argument slot, so the C signature declares both arguments at the
widths the machine code actually touches (`src/misc/SimpointObjContainer_SetAutoDelete.c`). The swept values put a different byte
in the upper three bytes of the flag slot (`0x100`, `0x12345678`) and the cases move the
simpoint object container pointer, so a body that stored a wider value or used a fixed address would differ
from retail in the watched window.
"""
from __future__ import annotations

OFFSET = 0x60
BASES = (0x00A00000, 0x00B00000)
VALUES = (0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF)


def test_SimpointObjContainer_SetAutoDelete_writes_the_flag_byte_of_the_object(h) -> None:
    for base in BASES:
        for value in VALUES:
            field = base + OFFSET
            h.check(
                "SimpointObjContainer_SetAutoDelete",
                [base, value],
                mem={field: b"\xAA"},
                watch={field: 1},
            )
            stored = h.emu.read(field, 1)[0]
            assert stored == value & 0xFF, (
                f"base={base:#x} value={value:#x}: auto-delete byte={stored:#x}, "
                f"expected {value & 0xFF:#x}"
            )


def test_SimpointObjContainer_SetAutoDelete_leaves_the_neighbouring_bytes_alone(h) -> None:
    base = BASES[0]
    field = base + OFFSET
    h.check(
        "SimpointObjContainer_SetAutoDelete",
        [base, 0x1234],
        mem={field: b"\xAA\xBB\xCC\xDD"},
        watch={field: 4},
    )
    assert h.emu.read(field, 4) == b"\x34\xBB\xCC\xDD"
