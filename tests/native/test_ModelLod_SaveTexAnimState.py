"""Dedicated differential test for ModelLod_SaveTexAnimState (US retail VA 0x004D0E60).

Source under test: src/render/ModelLod_SaveTexAnimState.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body writes one dword per texture-animation record into the caller's array: the record count
sits at `modelLod->0x0C` + 0x10, the records at +0x14 with a stride of 0x14, and the saved word is
the record's dword at +4. The count is re-read from the object on every iteration.

Cases: two records are saved, a zero count leaves the output alone, and a null output array is
left untouched.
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

OUTPUT = 0x00B23000
OUTPUT_SIZE = 0x20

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
    for index, value in enumerate(VALUES):
        struct.pack_into("<I", buf, index * RECORD_STRIDE + RECORD_VALUE_OFFSET, value)
    return bytes(buf)


def _output() -> bytes:
    return struct.pack("<IIII", SENTINEL, SENTINEL, SENTINEL, SENTINEL)


def _save(h, count: int, output_address: int):
    return h.check(
        "ModelLod_SaveTexAnimState",
        args=[MODEL, output_address],
        mem={
            MODEL: _model(),
            STATE: _state(count),
            RECORDS: _records(),
            OUTPUT: _output(),
        },
        watch={OUTPUT: OUTPUT_SIZE, RECORDS: RECORDS_SIZE, STATE: STATE_SIZE},
    )


def _saved(h) -> list[int]:
    return list(struct.unpack("<4I", h.emu.read(OUTPUT, 0x10)))


def test_ModelLod_SaveTexAnimState_saves_one_word_per_record(h) -> None:
    _save(h, 2, OUTPUT)
    words = _saved(h)
    assert words == [VALUES[0], VALUES[1], SENTINEL, SENTINEL], words


def test_ModelLod_SaveTexAnimState_leaves_the_output_when_the_count_is_zero(h) -> None:
    _save(h, 0, OUTPUT)
    words = _saved(h)
    assert words == [SENTINEL, SENTINEL, SENTINEL, SENTINEL], words


def test_ModelLod_SaveTexAnimState_writes_nothing_for_a_null_output(h) -> None:
    _save(h, 2, 0)
    words = _saved(h)
    assert words == [SENTINEL, SENTINEL, SENTINEL, SENTINEL], words
