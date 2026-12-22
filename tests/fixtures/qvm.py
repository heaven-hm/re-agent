"""Minimal guest Qvm fixture for the Qvm_Push* differential tests.

GuestQvm layout (src/us_guest_types.h, checked against the retail
instructions of Qvm_PushInt/Qvm_PushAddress/Qvm_PushSymbol):
sp @0x18, tsp @0x1C, stack @0x24 (guest pointer), types @0x28 (guest pointer).
"""
from __future__ import annotations

import struct

QVM_SIZE = 0x200
QVM_PC = 0x14
QVM_SP = 0x18
QVM_TSP = 0x1C
QVM_STACK = 0x24
QVM_TYPES = 0x28
QVM_INT = 1
QVM_ADDRESS = 5
QVM_SYMBOL = 6
STACK_SLOTS = 16


def qvm_with_stack(harness, sp: int = 3, tsp: int = 5, pc: int = 0):
    """Allocate a GuestQvm plus its value/type stacks; returns their addresses."""
    qvm = harness.alloc(QVM_SIZE)
    stack = harness.alloc(STACK_SLOTS * 4)
    types = harness.alloc(STACK_SLOTS * 4)
    harness.write(qvm + QVM_PC, struct.pack("<i", pc))
    harness.write(qvm + QVM_SP, struct.pack("<i", sp))
    harness.write(qvm + QVM_TSP, struct.pack("<i", tsp))
    harness.write(qvm + QVM_STACK, struct.pack("<I", stack))
    harness.write(qvm + QVM_TYPES, struct.pack("<I", types))
    return qvm, stack, types
