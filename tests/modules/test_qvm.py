"""Focused differential tests for the QVM stack natives."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))

SP = 0x18
TSP = 0x1C
STACK = 0x24
TYPES = 0x28
SAVED_TSP = 0x00A44304
SAVED_SP = 0x00A442F0

QVM_INT = 1
QVM_REAL = 2
QVM_STRING = 3
QVM_NAME = 4
QVM_ADDRESS = 5
QVM_SYMBOL = 6
QVM_DATA = 7


def _machine(h, sp: int = 0x10, tsp: int = 0x10):
    qvm = h.alloc(0x470)
    stack = h.alloc(0x100)
    types = h.alloc(0x100)
    _u32(h, qvm + SP, sp)
    _u32(h, qvm + TSP, tsp)
    _u32(h, qvm + STACK, stack)
    _u32(h, qvm + TYPES, types)
    return qvm, stack, types


def _push_setup(value: int):
    def setup(h):
        qvm, _stack, _types = _machine(h)
        return [qvm, value]

    return setup


@pytest.mark.parametrize("value", [0, 1, -1, 0x12345678])
def test_qvm_push_int(h, value: int) -> None:
    h.check("Qvm_PushInt", setup=_push_setup(value))


@pytest.mark.parametrize("value", [0, 1, -1, 0x12345678])
def test_qvm_push_address(h, value: int) -> None:
    h.check("Qvm_PushAddress", setup=_push_setup(value))


def test_qvm_push_symbol(h) -> None:
    def setup(h):
        qvm, _stack, _types = _machine(h)
        symbol = h.alloc(0x40)
        return [qvm, symbol]

    h.check("Qvm_PushSymbol", setup=setup)


@pytest.mark.parametrize("data_type", [QVM_INT, QVM_REAL, QVM_ADDRESS, QVM_SYMBOL,
                                        QVM_STRING, QVM_NAME, QVM_DATA])
def test_qvm_pop(h, data_type: int) -> None:
    def setup(h):
        qvm, stack, types = _machine(h, sp=0x20, tsp=0x20)
        _u32(h, types + 0x20 * 4, data_type)
        if data_type in (QVM_INT, QVM_REAL, QVM_ADDRESS, QVM_SYMBOL):
            _u32(h, stack + 0x20 * 4, 0x12345678)
        else:
            _u32(h, stack + 0x20 * 4, 2)
            _u32(h, stack + 0x24 * 4, 0xAAAAAAAA)
            _u32(h, stack + 0x28 * 4, 0xBBBBBBBB)
        value = h.alloc(4)
        size = h.alloc(4)
        type_out = h.alloc(4)
        return [qvm, value, size, type_out]

    h.check("Qvm_Pop", setup=setup)


def test_qvm_illegal_sets_error(h) -> None:
    def setup(h):
        qvm, _stack, _types = _machine(h)
        _u32(h, qvm + 0x14, 0x12345678)  # pc
        return [qvm]

    h.check("Qvm_OpIllegal", setup=setup)


def test_qvm_save_stack(h) -> None:
    def setup(h):
        qvm, _stack, _types = _machine(h, sp=0x22, tsp=0x11)
        return [qvm]

    h.check("Qvm_SaveStack", setup=setup, watch={SAVED_TSP: 4, SAVED_SP: 4})


def test_qvm_restore_stack(h) -> None:
    def setup(h):
        qvm, _stack, _types = _machine(h, sp=0, tsp=0)
        return [qvm]

    h.check("Qvm_RestoreStack", setup=setup,
            mem={SAVED_TSP: (0x11).to_bytes(4, "little"),
                 SAVED_SP: (0x22).to_bytes(4, "little")})
