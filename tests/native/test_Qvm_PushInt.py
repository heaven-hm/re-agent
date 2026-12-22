"""Dedicated differential test for Qvm_PushInt (US retail VA 0x004BDA00).

Qvm_PushInt decrements sp/tsp and stores the type code QVM_INT and the value
in the type/value stacks. Retail (0x004BDA00) uses sp@0x18, tsp@0x1C,
stack@0x24, types@0x28 and writes type 1. The fixture builds a GuestQvm with
real stack buffers and checks the written slots and counters.
"""
from __future__ import annotations

from tests.fixtures.qvm import QVM_INT, QVM_SP, QVM_TSP, qvm_with_stack

VALUE = 0x11223344


def test_Qvm_PushInt(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=3, tsp=5)
        state.update(qvm=qvm, stack=stack, types=types)
        return [qvm, VALUE]

    h.check("Qvm_PushInt", setup=setup)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 2
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 4
    assert h.emu.u32(state["types"] + 4 * 4) == QVM_INT
    assert h.emu.u32(state["stack"] + 2 * 4) == VALUE
