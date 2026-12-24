"""Differential test for Qvm_CallHandler (US retail VA 0x004BD3F0).

The handler validates opcode in [0,0x30] and slot in [0,3], reads the table
entry at 0x00A96108 + (slot + opcode*6)*4, and calls it cdecl with
(valueA, valueB, opcode, slot). The fixture seeds a real table slot with an
active native address and records the four arguments the callee receives.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A96108
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, opcode, slot, target):
    seen = {}

    def setup(harness):
        value_a = bytearray(0x40)
        value_b = bytearray(0x40)
        a_ptr = harness.alloc(bytes(value_a))
        b_ptr = harness.alloc(bytes(value_b))
        seen["a"] = a_ptr
        seen["b"] = b_ptr
        return [opcode, slot, a_ptr, b_ptr]

    slot_address = HANDLER_TABLE + (slot + opcode * 6) * 4
    mem = {}
    if target:
        mem[slot_address] = struct.pack("<I", target)
    fakes = {target: (4, 0, FAKE_RETURN)} if target else None
    h.check("Qvm_CallHandler", setup=setup, mem=mem, fakes=fakes)
    return seen


def test_Qvm_CallHandler_calls_handler_with_args(h) -> None:
    seen = _run(h, 2, 1, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["a"], seen["b"], 2, 1])]


def test_Qvm_CallHandler_skips_without_handler(h) -> None:
    _run(h, 2, 1, 0)
    assert h.emu.calls(1) == []


def test_Qvm_CallHandler_skips_opcode_out_of_range(h) -> None:
    _run(h, 0x31, 0, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == []


def test_Qvm_CallHandler_skips_slot_out_of_range(h) -> None:
    _run(h, 0, 4, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == []
