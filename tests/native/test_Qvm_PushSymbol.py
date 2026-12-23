"""Dedicated differential test for Qvm_PushSymbol (US retail VA 0x004BEC10).

Qvm_PushSymbol decrements sp/tsp and stores the type code QVM_SYMBOL and the
guest address of the symbol. Retail (0x004BEC10) uses sp@0x18, tsp@0x1C,
stack@0x24, types@0x28 and writes type 6. The fixture builds a GuestQvm with
real stack buffers and a symbol object.
"""
from __future__ import annotations

from tests.fixtures.qvm import QVM_SP, QVM_SYMBOL, QVM_TSP, qvm_with_stack


def test_Qvm_PushSymbol(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        qvm, stack, types = qvm_with_stack(hs, sp=4, tsp=6)
        symbol = hs.alloc(0x20)
        state.update(qvm=qvm, stack=stack, types=types, symbol=symbol)
        return [qvm, symbol]

    h.check("Qvm_PushSymbol", setup=setup)

    assert h.emu.u32(state["qvm"] + QVM_SP) == 3
    assert h.emu.u32(state["qvm"] + QVM_TSP) == 5
    assert h.emu.u32(state["types"] + 5 * 4) == QVM_SYMBOL
    assert h.emu.u32(state["stack"] + 3 * 4) == state["symbol"]
