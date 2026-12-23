"""Dedicated creation-path regression for VirModel_Add (0x004CEBA0).

Concrete regression case: one existing model (``"AAA"``) with model count 1,
then ``VirModel_Add("BBB")`` creates model record 1. US retail IGI.EXE v1.0,
SHA-256 ``dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01``.

The recovered C11 used a ``count * 0x12`` (18-byte) stride for the new
record's return pointer where the retail x86 uses the ``0x48`` (72-byte)
record stride; for index >= 1 the wrong stride returns a pointer into the
middle of the model table (see docs/FIXES.md, d43a120). The test builds
identical guest state on the C11 (igi1) and retail-x86 (Unicorn oracle)
sides; ``Harness.check`` derives the correct eax/memory/calls from the
retail oracle and compares the actual C11 execution.

Retail-derived guest layout (offsets from the 004CEC40 / 004CEBA0
disassembly recorded in docs/FIXES.md):

    table base              0x00A443A0
    name field (+0x14)      0x00A443B4   (NAMES); inline name-scan stride 0x48
    valid uint16 (+0x3C)    0x00A443DC   (VALID); byte stride 0x48/record
    model count (u32)       0x00A4EDEC
    record stride           0x48 bytes  (retail: lea [edi+edi*8]; shl eax,3)

VirModel_Add (0x004CEBA0) shares the same 0x48 record/name layout; its
``count * 0x12`` was corrected to ``count * 0x48`` in d43a120.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import cstr

CRT_STRING_SEARCH = 0x004A5BB0
VIR_MODEL_INIT_LODS = 0x004CED50
VIR_MODEL_TABLE = 0x00A443A0
VIR_MODEL_NAMES = 0x00A443B4
VIR_MODEL_VALID = 0x00A443DC
VIR_MODEL_COUNT = 0x00A4EDEC

RECORD_STRIDE = 0x48
NAME_OFFSET = 0x14
VALID_OFFSET = 0x3C
NAME_FIELD_BYTES = VALID_OFFSET - NAME_OFFSET  # 0x28


def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def _table_with_models(names: list[str]) -> bytes:
    """Build the 0x48-stride model table blob (NUL-terminated names + valid words)."""
    blob = bytearray(len(names) * RECORD_STRIDE)
    for index, name in enumerate(names):
        record = index * RECORD_STRIDE
        raw = name.encode("latin1") + b"\x00"
        assert len(raw) <= NAME_FIELD_BYTES, f"model name too long: {name!r}"
        name_at = record + NAME_OFFSET
        blob[name_at:name_at + len(raw)] = raw
        struct.pack_into("<H", blob, record + VALID_OFFSET, 1)
    return bytes(blob)


EXISTING_MODELS = ["AAA"]
NEW_MODEL = "BBB"


def test_VirModel_Add_creation_uses_0x48_record_stride(h) -> None:
    if 0x004CEBA0 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Add 0x004CEBA0 not in active table (activation pending)")

    # one existing record (index 0) plus a zeroed record slot for index 1
    blob = _table_with_models(EXISTING_MODELS + [""])
    assert len(blob) == 2 * RECORD_STRIDE

    def prepare(hs):
        return (hs.alloc(cstr(NEW_MODEL)),)

    # count=1 and one valid named record force the create path (not lookup).
    # mem= is applied to both igi1 and the Unicorn retail oracle after an
    # identical reset; post-call table/count bytes and eax are compared by
    # Harness.check.
    h.check(
        "VirModel_Add",
        setup=prepare,
        mem={
            VIR_MODEL_TABLE: blob,
            VIR_MODEL_COUNT: _u32(len(EXISTING_MODELS)),
        },
    )
