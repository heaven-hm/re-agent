"""Dedicated differential test for Qvm_OpPop (US retail VA 0x004BD860).

Qvm_OpPop discards the top stack entry (Qvm_Pop with null outputs) and
advances pc. Retail uses sp@0x18, tsp@0x1C, pc@0x14.
"""
from __future__ import annotations

import struct

from tests.fixtures.qvm import QVM_INT, QVM_PC, QVM_SP, QVM_TSP, qvm_with_stack


def test_Qvm_OpPop(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=3, tsp=5, pc=0x30)
        hs.write(stack + 3 * 4, struct.pack("<I", 0x12345678))
        hs.write(types + 5 * 4, struct.pack("<i", QVM_INT))
        state["qvm"] = qvm
        return [qvm]

        # The recorded hang is the generic sweep's random seed; qvm_with_stack()
    # gives a valid stack (sp=3, tsp=5, pc=0x30), so retail pops and the
    # compared stack/pc bytes change - an empty body fails the case.
    h.check("Qvm_OpPop", setup=setup, unrecorded_input_ok=True)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 4
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 6
    assert h.emu.u32(state["qvm"] + QVM_PC) == 0x31
