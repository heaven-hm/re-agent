"""Dedicated differential test for Qvm_Init (US retail VA 0x004BD430).

Retail fills the QVM handler table: every opcode/slot gets `Qvm_OpNotImplemented` first, then the
slot-0 and slot-1 defaults, then the specific handlers. The body passed the bare C names; it now
passes `(void *)igi_ptr((uintptr_t)igi_guest_function("Name"))` for every handler argument.
"""
from __future__ import annotations

HANDLER_TABLE = 0x00A96108
TABLE_SPAN = 0x500


def test_Qvm_Init_installs_the_opcode_handlers(h) -> None:
    h.check(
        "Qvm_Init",
        [],
        mem={HANDLER_TABLE: bytes(TABLE_SPAN)},
        watch={HANDLER_TABLE: TABLE_SPAN},
    )
