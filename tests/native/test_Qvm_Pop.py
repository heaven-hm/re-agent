"""Dedicated differential test for Qvm_Pop (US retail VA 0x004BCCC0).

Qvm_Pop reads the type/value stacks, writes the requested outputs and advances
sp/tsp. This case covers the 4-byte value path (QVM_INT): value, size 4 and
type are written, and the function returns 1.
"""
from __future__ import annotations

import struct

from tests.fixtures.qvm import QVM_INT, QVM_SP, QVM_TSP, qvm_with_stack

VALUE = 0xCAFEBABE


def test_Qvm_Pop_int(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=3, tsp=5)
        hs.write(stack + 3 * 4, struct.pack("<I", VALUE))
        hs.write(types + 5 * 4, struct.pack("<i", QVM_INT))
        value = hs.alloc(4)
        size = hs.alloc(4)
        type_ = hs.alloc(4)
        state.update(qvm=qvm, value=value, size=size, type=type_)
        return [qvm, value, size, type_]

    res = h.check("Qvm_Pop", setup=setup)
    assert res.eax == 1
    assert h.emu.u32(state["value"]) == VALUE
    assert h.emu.u32(state["size"]) == 4
    assert h.emu.u32(state["type"]) == QVM_INT
    assert h.emu.u32(state["qvm"] + QVM_SP) == 4
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 6
