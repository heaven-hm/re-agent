"""Dedicated multi-index record-stride regression for VirModel_Get (0x004CEC40).

Concrete regression case ``9ffc4001 -> d43a120`` (US retail IGI.EXE v1.0,
SHA-256 ``dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01``).

The recovered C11 used a ``0x12`` (18-byte) record/return stride where the
retail x86 uses a ``0x48`` (72-byte) model record. For a lookup (or creation)
at model index >= 1 the C11 returned/built a pointer into the middle of the
model table; callers then dereferenced garbage (hybrid level-load
EXC_BAD_ACCESS, see docs/FIXES.md and the d43a120 disassembly evidence).

Retail-derived guest layout (offsets from the 004CEC40 / 004CEBA0
disassembly recorded in docs/FIXES.md):

    table base              0x00A443A0
    name field (+0x14)      0x00A443B4   (NAMES); inline name-scan stride 0x48
    valid uint16 (+0x3C)    0x00A443DC   (VALID); byte stride 0x48/record
    model count (u32)       0x00A4EDEC
    record stride           0x48 bytes  (retail: lea [edi+edi*8]; shl eax,3)

The test does NOT hardcode an expected returned pointer. It builds identical
guest state on the C11 (igi1) and retail-x86 (Unicorn oracle) sides;
``Harness.check`` derives the correct eax/memory/calls from the retail oracle
and compares the actual C11 execution. A host compiled with the wrong 0x12
scaling returns ``TABLE + i*0x12`` for index i>=1 and is rejected by the eax
comparison; the 0x48 host matches retail. Index 0 is the control (the two
strides coincide at offset 0); indices 1 and 2 are the mutation catch.

VirModel_Add (0x004CEBA0) shares the same 0x48 record/name layout and the same
scaling class (its ``count * 0x12`` was corrected to ``count * 0x48`` in
d43a120). A separate Add find/create oracle fixture is not included here, so
no Add-specific green/red claim is made.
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
        # retail checks the uint16 valid word at VALID + index*0x48 == record+0x3C
        struct.pack_into("<H", blob, record + VALID_OFFSET, 1)
    return bytes(blob)


MODEL_NAMES = ["AAA", "BBB", "CCC"]


@pytest.mark.parametrize("query", MODEL_NAMES, ids=["index0", "index1", "index2"])
def test_VirModel_Get_lookup_uses_0x48_record_stride(h, query: str) -> None:
    if 0x004CEC40 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Get 0x004CEC40 not in active table (catalog/rejected)")

    # retail offset consistency for the documented guest layout
    assert VIR_MODEL_NAMES - VIR_MODEL_TABLE == NAME_OFFSET
    assert VIR_MODEL_VALID - VIR_MODEL_TABLE == VALID_OFFSET

    blob = _table_with_models(MODEL_NAMES)
    assert len(blob) == len(MODEL_NAMES) * RECORD_STRIDE

    def prepare(hs):
        return (hs.alloc(cstr(query)),)

    # count=3 and three valid named records force the inline scan + lookup
    # return path (not creation/InitLods). mem= is applied to both igi1 and the
    # Unicorn retail oracle after an identical reset; post-call table/count
    # bytes and eax are compared by Harness.check.
    h.check(
        "VirModel_Get",
        setup=prepare,
        mem={
            VIR_MODEL_TABLE: blob,
            VIR_MODEL_COUNT: _u32(len(MODEL_NAMES)),
        },
        fakes={
            CRT_STRING_SEARCH: (2, 0, 0),
            VIR_MODEL_INIT_LODS: (1, 0, 0),
        },
    )
