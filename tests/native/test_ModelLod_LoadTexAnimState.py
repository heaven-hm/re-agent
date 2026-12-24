"""Dedicated differential test for ModelLod_LoadTexAnimState (US retail VA 0x004D0EA0).

Source under test: src/render/ModelLod_LoadTexAnimState.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body copies one dword per texture-animation record out of the caller's array: the record
count sits at `modelLod->0x0C` + 0x10, the records at +0x14 with a stride of 0x14, and the
copied word lands at record + 4. The count is re-read from the object on every iteration.

Cases: two records are loaded, a zero count leaves the records alone, and a null input array
writes nothing.
"""
from __future__ import annotations

import struct

MODEL = 0x00B20000
MODEL_SIZE = 0x40
MODEL_STATE_OFFSET = 0x0C

STATE = 0x00B21000
STATE_SIZE = 0x40
STATE_COUNT_OFFSET = 0x10
STATE_RECORDS_OFFSET = 0x14

RECORDS = 0x00B22000
RECORD_STRIDE = 0x14
RECORDS_SIZE = 0x50
RECORD_VALUE_OFFSET = 4

INPUT = 0x00B23000
INPUT_SIZE = 0x20

SENTINEL = 0x5A5A5A5A
VALUES = [0x11111111, 0x22222222]


def _model() -> bytes:
    buf = bytearray(MODEL_SIZE)
    struct.pack_into("<I", buf, MODEL_STATE_OFFSET, STATE)
    return bytes(buf)


def _state(count: int) -> bytes:
    buf = bytearray(STATE_SIZE)
    struct.pack_into("<I", buf, STATE_COUNT_OFFSET, count)
    struct.pack_into("<I", buf, STATE_RECORDS_OFFSET, RECORDS)
    return bytes(buf)


def _records() -> bytes:
    buf = bytearray(RECORDS_SIZE)
    for index in range(RECORDS_SIZE // RECORD_STRIDE):
        struct.pack_into("<I", buf, index * RECORD_STRIDE + RECORD_VALUE_OFFSET, SENTINEL)
    return bytes(buf)


def _input(values: list[int]) -> bytes:
    buf = bytearray(INPUT_SIZE)
    for index, value in enumerate(values):
        struct.pack_into("<I", buf, index * 4, value)
    return bytes(buf)


def _load(h, count: int, input_address: int):
    return h.check(
        "ModelLod_LoadTexAnimState",
        args=[MODEL, input_address],
        mem={
            MODEL: _model(),
            STATE: _state(count),
            RECORDS: _records(),
            INPUT: _input(VALUES),
        },
        watch={RECORDS: RECORDS_SIZE, INPUT: INPUT_SIZE, STATE: STATE_SIZE},
    )


def _record_values(h) -> list[int]:
    raw = h.emu.read(RECORDS, RECORDS_SIZE)
    return [struct.unpack_from("<I", raw, index * RECORD_STRIDE + RECORD_VALUE_OFFSET)[0]
            for index in range(RECORDS_SIZE // RECORD_STRIDE)]


def test_ModelLod_LoadTexAnimState_loads_one_word_per_record(h) -> None:
    _load(h, 2, INPUT)
    values = _record_values(h)
    assert values[:2] == VALUES, values
    assert values[2] == SENTINEL, values


def test_ModelLod_LoadTexAnimState_leaves_the_records_when_the_count_is_zero(h) -> None:
    _load(h, 0, INPUT)
    values = _record_values(h)
    assert values[0] == SENTINEL, values


def test_ModelLod_LoadTexAnimState_writes_nothing_for_a_null_input(h) -> None:
    _load(h, 2, 0)
    values = _record_values(h)
    assert values[0] == SENTINEL, values
