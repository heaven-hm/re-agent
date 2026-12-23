"""Differential test for VirModel_Get (retail VA 0x004CEC40).

Exactly one src function under test: ``VirModel_Get`` (src/virmodel/VirModel_Get.c).

The name-compare and LOD initialisation callees are faked; the test pins the
name copy into the model table at US 0x00A443B4, the validity check at
0x00A443DC and the model counter at 0x00A4EDEC.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import cstr

CRT_STRING_SEARCH = 0x004A5BB0
VIR_MODEL_INIT_LODS = 0x004CED50
VIR_MODEL_TABLE = 0x00A443A0
VIR_MODEL_COUNT = 0x00A4EDEC


def test_VirModel_Get(h) -> None:
    if 0x004CEC40 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Get not in active table (catalog/rejected)")

    def prepare(hs):
        return (hs.alloc(cstr("TESTMODEL")),)

    h.check(
        "VirModel_Get",
        setup=prepare,
        watch={VIR_MODEL_TABLE: 0x60, VIR_MODEL_COUNT: 4},
        fakes={CRT_STRING_SEARCH: (2, 0, 0), VIR_MODEL_INIT_LODS: (1, 0, 0)},
    )


def _seed_models(count: int, names: list[str], valid: list[int]) -> bytes:
    """Build a US_VIRMODEL table window (0x48-byte records) + count global.

    ``valid`` is seeded independently of ``names`` so a test can pre-mark the
    next free slot (index == count) valid before VirModel_Get inserts into it.
    """
    table = bytearray(max(0x200, (count + 2) * 0x48))
    for i, name in enumerate(names):
        rec = i * 0x48
        raw = name.encode() + b"\0"
        table[0x14 + rec:0x14 + rec + len(raw)] = raw
    for i, flag in enumerate(valid):
        struct.pack_into("<H", table, 0x3C + i * 0x48, flag)
    return bytes(table)


def _mem_for_table(count: int, table: bytes) -> dict[int, bytes]:
    # The watched table starts at 0xA443A0; copy enough bytes for count models
    # plus the inserted slot.
    mem = {
        VIR_MODEL_TABLE: table[:0x180],
        VIR_MODEL_COUNT: struct.pack("<I", count),
    }
    return mem


def test_VirModel_Get_uses_0x48_byte_record_stride(h) -> None:
    """Regression for stride 0x12 -> 0x48: index 1 must hit record 1.

    With the old 0x12 stride this lookup misses the second model name, tries to
    insert a duplicate, and returns the wrong table address/NULL.  The original
    US retail x86 in the Unicorn oracle returns table + 1*0x48.
    """
    if 0x004CEC40 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Get not in active table (catalog/rejected)")

    table = _seed_models(2, ["ALPHA", "BRAVO"], [1, 1])
    mem = _mem_for_table(2, table)

    def prepare(hs):
        return (hs.alloc(cstr("BRAVO")),)

    res = h.check(
        "VirModel_Get",
        setup=prepare,
        mem=mem,
        watch={VIR_MODEL_TABLE: 0x180, VIR_MODEL_COUNT: 4},
        fakes={CRT_STRING_SEARCH: (2, 0, 0), VIR_MODEL_INIT_LODS: (1, 0, 0)},
    )
    assert res.eax == VIR_MODEL_TABLE + 0x48
    assert h.emu.u32(VIR_MODEL_COUNT) == 2


def test_VirModel_Get_inserts_new_model_at_0x48_stride(h) -> None:
    """A missing model is appended at count * 0x48, not count * 0x12."""
    if 0x004CEC40 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Get not in active table (catalog/rejected)")

    table = _seed_models(2, ["ALPHA", "BRAVO"], [1, 1, 1])
    mem = _mem_for_table(2, table)

    def prepare(hs):
        return (hs.alloc(cstr("CHARLIE")),)

    res = h.check(
        "VirModel_Get",
        setup=prepare,
        mem=mem,
        watch={VIR_MODEL_TABLE: 0x180, VIR_MODEL_COUNT: 4},
        fakes={CRT_STRING_SEARCH: (2, 0, 0), VIR_MODEL_INIT_LODS: (1, 0, 0)},
    )
    assert res.eax == VIR_MODEL_TABLE + 2 * 0x48
    assert h.emu.u32(VIR_MODEL_COUNT) == 3
    assert h.emu.read(VIR_MODEL_TABLE + 2 * 0x48 + 0x14, 8).startswith(b"CHARLIE\0")



def test_VirModel_Get_finds_third_model_at_0x48_stride(h) -> None:
    """Index 2 lookup locks the 0x48 record stride beyond the first slot.

    A 0x12 byte stride returns table + 2*0x12 here instead of table + 2*0x48.
    """
    if 0x004CEC40 not in h.emu._funcs_by_addr:
        pytest.skip("VirModel_Get not in active table (catalog/rejected)")

    table = _seed_models(3, ["ALPHA", "BRAVO", "CHARLIE"], [1, 1, 1])
    mem = _mem_for_table(3, table)

    def prepare(hs):
        return (hs.alloc(cstr("CHARLIE")),)

    res = h.check(
        "VirModel_Get",
        setup=prepare,
        mem=mem,
        watch={VIR_MODEL_TABLE: 0x180, VIR_MODEL_COUNT: 4},
        fakes={CRT_STRING_SEARCH: (2, 0, 0), VIR_MODEL_INIT_LODS: (1, 0, 0)},
    )
    assert res.eax == VIR_MODEL_TABLE + 2 * 0x48
    assert h.emu.u32(VIR_MODEL_COUNT) == 3
