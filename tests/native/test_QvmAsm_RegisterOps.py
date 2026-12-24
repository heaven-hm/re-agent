"""Dedicated differential test for QvmAsm_RegisterOps (US retail VA 0x004C0900).

Retail fills the assembler handler table at 0x00A96108 (six slots per opcode)
with guest code pointers: every opcode 0..0x30 gets QvmAsm_OpPlain, and the
listed opcodes override the slot with QvmAsm_OpPush / QvmAsm_OpBranch /
QvmAsm_OpCall. The body passed the bare C function names.
"""
from __future__ import annotations

HANDLERS = 0x00A96108
SPAN = (0x30 * 6 + 3) * 4 + 4


def test_QvmAsm_RegisterOps_fills_the_handler_table(h) -> None:
    h.check("QvmAsm_RegisterOps", mem={HANDLERS: bytes(SPAN)}, watch={HANDLERS: SPAN})
