"""Dedicated differential test for Qvm_PushAddress (US retail VA 0x004BE950).

Qvm_PushAddress decrements sp/tsp and stores the type code QVM_ADDRESS and the
address value. Retail (0x004BE950) uses sp@0x18, tsp@0x1C, stack@0x24,
types@0x28 and writes type 5. The fixture builds a GuestQvm with real stack
buffers and checks the written slots and counters.
"""
from __future__ import annotations

from tests.fixtures.qvm import QVM_ADDRESS, QVM_SP, QVM_TSP, qvm_with_stack

VALUE = 0x00A960F0


def test_Qvm_PushAddress(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=7, tsp=9)
        state.update(qvm=qvm, stack=stack, types=types)
        return [qvm, VALUE]

    h.check("Qvm_PushAddress", setup=setup)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 6
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 8
    assert h.emu.u32(state["types"] + 8 * 4) == QVM_ADDRESS
    assert h.emu.u32(state["stack"] + 6 * 4) == VALUE
