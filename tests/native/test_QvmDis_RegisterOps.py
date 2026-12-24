"""Dedicated differential test for QvmDis_RegisterOps (US retail VA 0x004C10E0).

Retail fills the disassembler handler table at 0x00A96108 (six slots per
opcode, slot 3) with guest code pointers, then overrides the listed opcodes and
leaves opcode 7 as Qvm_OpNotImplemented. The body passed the bare function names.
"""
from __future__ import annotations

HANDLERS = 0x00A96108
SPAN = (0x30 * 6 + 4) * 4 + 4


def test_QvmDis_RegisterOps_fills_the_handler_table(h) -> None:
    h.check("QvmDis_RegisterOps", mem={HANDLERS: bytes(SPAN)}, watch={HANDLERS: SPAN})
