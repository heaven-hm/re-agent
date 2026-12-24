"""Static regression guards for US_VIRMODEL 0x48-byte record arithmetic.

VirModel_Get is differentially covered against retail x86 in
tests/native/test_VirModel_Get.py (Unicorn oracle).  VirModel_Add is rejected
from the active C11 hook table by its CFG gate, so it is reached through a
guest trampoline and cannot be called by the active Unicorn differential
oracle.  This source guard keeps its record offset at 0x48 bytes as well.
"""
from __future__ import annotations

import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def test_virmodel_get_record_stride_constant_is_0x48_bytes() -> None:
    source = (ROOT / "src" / "virmodel" / "VirModel_Get.c").read_text()
    match = re.search(
        r"#define\s+US_VIRMODEL_RECORD_STRIDE\s+0x([0-9A-Fa-f]+)u\b", source)
    assert match, "VirModel_Get must define US_VIRMODEL_RECORD_STRIDE"
    assert int(match.group(1), 16) == 0x48, (
        "US_VIRMODEL_RECORD_STRIDE is a byte offset and must stay 0x48 "
        "(72-byte retail record), not the decompiler's 0x12 dword count"
    )


def test_virmodel_add_entry_offset_is_0x48_bytes() -> None:
    source = (ROOT / "src" / "virmodel" / "VirModel_Add.c").read_text()
    assert not re.search(
        r"globalData_00a4edec\s*\*\s*0x12\b", source), (
        "VirModel_Add would add 18 bytes per model instead of 0x48; "
        "globalData_00a443a0 is a byte macro now"
    )
    # Keyed on the expression, not on the local that receives it: the receiving name is
    # decompiler residue (`entryOffset`, since renamed `record_offset`) and renaming it is not a
    # change to this guard's subject, which is the multiplier. The guard stays tied to the value
    # the function consumes by requiring that same local in the returned address, so an offset
    # computed into some other variable cannot satisfy it.
    offset = re.search(
        r"([A-Za-z_]\w*)\s*=\s*globalData_00a4edec\s*\*\s*0x48\s*;", source)
    assert offset, "VirModel_Add must compute the byte offset as count * 0x48"
    assert re.search(
        r"return[^\n]*globalData_00a443a0\s*\+\s*" + re.escape(offset.group(1)) + r"\b",
        source), (
        "VirModel_Add must return the record address built from that 0x48 offset"
    )
