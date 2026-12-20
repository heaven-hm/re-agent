"""Differential test for VirModel_Get (retail VA 0x004CEC40).

Exactly one src function under test: ``VirModel_Get`` (src/virmodel/VirModel_Get.c).

The name-compare and LOD initialisation callees are faked; the test pins the
name copy into the model table at US 0x00A443B4, the validity check at
0x00A443DC and the model counter at 0x00A4EDEC.
"""
from __future__ import annotations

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
