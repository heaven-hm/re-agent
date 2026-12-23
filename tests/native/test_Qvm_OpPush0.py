"""Dedicated differential test for Qvm_OpPush0 (US retail VA 0x004BE830).

Qvm_OpPush0 pushes the integer 0 (type QVM_INT) and advances pc. Retail uses
sp@0x18, tsp@0x1C, pc@0x14, stack@0x24, types@0x28. The fixture builds a
GuestQvm with real stack buffers.
"""
from __future__ import annotations

from tests.fixtures.qvm import QVM_INT, QVM_PC, QVM_SP, QVM_TSP, qvm_with_stack


def test_Qvm_OpPush0(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=3, tsp=5, pc=0x10)
        state.update(qvm=qvm, stack=stack, types=types)
        return [qvm]

    h.check("Qvm_OpPush0", setup=setup)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 2
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 4
    assert h.emu.u32(state["qvm"] + QVM_PC) == 0x11
    assert h.emu.u32(state["types"] + 4 * 4) == QVM_INT
    assert h.emu.u32(state["stack"] + 2 * 4) == 0
