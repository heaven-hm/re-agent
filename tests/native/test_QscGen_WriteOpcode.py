"""Dedicated differential test for QscGen_WriteOpcode (retail VA 0x004BBF40).

Exactly one src function under test: ``QscGen_WriteOpcode``
(src/script/QscGen_WriteOpcode.c).

Opcode descriptors are 5-byte records at US 0x00A43EE0; the function writes
0x13 bytes of record ``opcode`` to the output file. File_Write is faked so the
test pins the forwarded file handle, the descriptor address and the size.
"""
from __future__ import annotations

import pytest

OPCODE_TABLE = 0x00A43EE0
FILE_WRITE = 0x004B1700


def test_QscGen_WriteOpcode(h) -> None:
    if 0x004BBF40 not in h.emu._funcs_by_addr:
        pytest.skip("QscGen_WriteOpcode not in active table (catalog/rejected)")

    def prepare(hs):
        return (3, hs.alloc(bytes(0x20)))

    h.check(
        "QscGen_WriteOpcode",
        setup=prepare,
        mem={OPCODE_TABLE: bytes(0x40)},
        watch={OPCODE_TABLE: 0x40},
        fakes={FILE_WRITE: (3, 0, 0)},
    )
