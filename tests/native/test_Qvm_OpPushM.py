"""Dedicated differential test for Qvm_OpPushM (US retail VA 0x004BE850).

Qvm_OpPushM pushes the integer -1 (type QVM_INT) and advances pc. Retail uses
sp@0x18, tsp@0x1C, pc@0x14, stack@0x24, types@0x28. The fixture builds a
GuestQvm with real stack buffers.
"""
from __future__ import annotations

from tests.fixtures.qvm import QVM_INT, QVM_PC, QVM_SP, QVM_TSP, qvm_with_stack


def test_Qvm_OpPushM(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=5, tsp=7, pc=0x40)
        state.update(qvm=qvm, stack=stack, types=types)
        return [qvm]

    h.check("Qvm_OpPushM", setup=setup)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 4
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 6
    assert h.emu.u32(state["qvm"] + QVM_PC) == 0x41
    assert h.emu.u32(state["types"] + 6 * 4) == QVM_INT
    assert h.emu.u32(state["stack"] + 4 * 4) == 0xFFFFFFFF
