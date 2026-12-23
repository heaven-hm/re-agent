"""Retail-oracle ABI/regression coverage for the ParamTable container group.

This file is deliberately *oracle-only*.  ParamTable_New (0x004F1950),
ParamTable_Extend (0x004F1980) and ParamTable_Add (0x004F1A80) are catalog
sources (``src/script/ParamTable_*.c``), **not** active C11 hooks, and their
allocator dependency Mem_Alloc (0x004B0C60) is inactive too.  The igi1
DIFF/CALL_SRC harness can only run C11 for active ``rt_src_`` hooks and fakes
only reach callees that have one (see ``runtime/src/difftest.c``), so there is
no C11-vs-retail ``h.check`` for these addresses yet.  These cases therefore
run the *original US retail x86* in the existing Unicorn oracle
(``tests/unicorn_oracle.py``) to lock the ABI, the memory/return contract and
the exact evidence a safe promotion requires.

They are oracle/characterization + regression tests, **not** C11 differential
passes, and they do **not** promote the functions: hybrid mode keeps executing
the guest x86 for them.  Live Unicorn evidence against the US retail IGI.EXE
(SHA-256 ``dea34892…15a01``):

* ParamTable_New(max) calls ``Mem_Alloc(max*0x10 + 0xc, 4)`` and builds the
  0x10-byte-element table header: ``[t+0]=0`` count, ``[t+4]=max``,
  ``[t+8]=t+0xc`` (a *guest* data pointer); it returns ``t`` in eax.  The
  catalog C returns NULL (``igi_guest_ptr(0)``) and stores a host pointer
  (``alloc[2] = alloc + 3``) -- the known ``misdecompiled-ret-eax`` /
  host-width decompiler artifacts; the evidence gate is a true positive, and
  Mem_Alloc is the unmodelled guest-allocator boundary.

* ParamTable_Add(table, base, field, type, flags:byte, extra) writes one
  0x10-byte element at ``data[count]`` = ``{field-base, type, extra,
  flags:byte}``, increments the count and -- importantly -- returns the table
  pointer (arg1) in eax, **not** 0 as the catalog C's ``return 0;`` states.
  Add's ``narrow-stack-param`` ABI rejection (``mov bl,[esp+0x20]``; the byte
  is only byte-stored and callee-saved EBX is restored) is a conservative
  false positive, but that ABI-stage ``cdecl_clean`` rejection fires *before*
  the ret-eax evidence check, masking the real return-value mismatch.  Add is
  therefore not promotable as-is: an active C11 differential would fail on eax
  (src 0 vs retail table pointer).

* Retail performs **no** NULL-container check: New/Add dereference the table
  directly, so a NULL table faults at guest address 0 (the oracle reports
  ``UNSUPPORTED`` unmapped access @0) and is not a terminating fixture.  No
  superficial NULL check is added to the C because retail has none (it would
  diverge from the oracle).  The earlier "ParamTable NULL container / fault
  0x434A0A" hypothesis was disproven -- that VA is in Plane_ParamsChanged
  (0x434770), a guest-EIP/JIT boundary artifact with a null emulated handler.
  The valid-container New -> Add sequence below is the container grow/add
  regression for that failure class.
"""
from __future__ import annotations

import struct

import pytest
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

PARAM_NEW = 0x004F1950
PARAM_ADD = 0x004F1A80
MEM_ALLOC = 0x004B0C60

HEAP = 0x02100000   # scratch guest buffer (inside the difftest heap-compare range)
HEAP2 = 0x02200000  # buffer returned by the faked Mem_Alloc
PAGE = 0x1000
DATA_OFF = 0x0C     # ParamTable header is 12 bytes; element data is inline at t+0xc
STRIDE = 0x10


def rd32(buf: bytes, off: int) -> int:
    return struct.unpack_from("<I", buf, off)[0]


def add_table_block(count: int, *, data: int = HEAP + DATA_OFF, maxv: int = 16) -> bytearray:
    blk = bytearray(PAGE)
    struct.pack_into("<I", blk, 0, count)   # [t+0] count
    struct.pack_into("<I", blk, 4, maxv)    # [t+4] max
    struct.pack_into("<I", blk, 8, data)    # [t+8] guest data pointer
    return blk


# (start count, base, field, type, flags, extra)
ADD_CASES = [
    (0, 0x1000, 0x1004, 3, 0x07, 0xDEADBEEF),
    (1, 0x2000, 0x2010, 5, 0xFF, 0x11223344),
    (3, 0x0100, 0x0108, 9, 0xAB, 0xCAFEBABE),
]


@pytest.mark.parametrize("count,base,field,typ,flags,extra", ADD_CASES)
def test_paramtable_add_retail_oracle(h, count, base, field, typ, flags, extra) -> None:
    orc = h.oracle
    blk = add_table_block(count)
    dest = DATA_OFF + count * STRIDE
    # Poison the three pad bytes after the flags byte: retail's flags write is
    # a byte store, so these must survive (locks the narrow byte-width access).
    blk[dest + 0xD:dest + 0x10] = b"\xAA\xAA\xAA"

    args = [HEAP, base, field, typ, flags, extra]
    res, out = orc.run(PARAM_ADD, args, {HEAP: bytes(blk)}, 0xFFFFFFFF, fakes={})

    assert res.status == "OK", f"retail ParamTable_Add oracle failed: {res.status} {res.detail}"
    m = out[HEAP]

    # Retail returns the table/header pointer (arg1) in eax -- the catalog C's
    # `return 0;` is a decompiler artifact and would mismatch here.
    assert res.eax == HEAP, f"Add eax={res.eax:#010x}, expected table ptr {HEAP:#010x}"
    # count++
    assert rd32(m, 0) == count + 1
    # element[count] at data (t+0xc) + count*0x10
    elem = m[dest:dest + STRIDE]
    assert rd32(elem, 0x0) == (field - base) & 0xFFFFFFFF
    assert rd32(elem, 0x4) == typ & 0xFFFFFFFF
    assert rd32(elem, 0x8) == extra & 0xFFFFFFFF
    assert elem[0xC] == (flags & 0xFF)
    # byte-width flags store: pad bytes +0xd..+0xf are untouched.
    assert elem[0xD:0x10] == b"\xAA\xAA\xAA"


@pytest.mark.parametrize("maxv", [4, 16])
def test_paramtable_new_retail_oracle(h, maxv) -> None:
    orc = h.oracle
    # Mem_Alloc is an inactive guest allocator; fake it on both sides of the
    # oracle by returning a fixed zeroed guest buffer (cdecl: pop_bytes=0).
    fakes = {MEM_ALLOC: (2, 0, HEAP2)}
    res, out = orc.run(PARAM_NEW, [maxv], {HEAP2: bytes(PAGE)}, 0xFFFFFFFF, fakes)

    assert res.status == "OK", f"retail ParamTable_New oracle failed: {res.status} {res.detail}"
    m = out[HEAP2]

    # Retail returns the new table pointer in eax (catalog C returns NULL).
    assert res.eax == HEAP2, f"New eax={res.eax:#010x}, expected {HEAP2:#010x}"
    assert rd32(m, 0) == 0            # count
    assert rd32(m, 4) == maxv        # max
    assert rd32(m, 8) == HEAP2 + DATA_OFF  # guest data pointer t+0xc (not a host pointer)

    # Mem_Alloc(size = max*0x10 + 0xc, align = 4), cdecl.
    alloc_calls = [(a, ca) for a, ca in res.calls if a == MEM_ALLOC]
    assert alloc_calls == [(MEM_ALLOC, [maxv * STRIDE + DATA_OFF, 4])], res.calls


def test_paramtable_new_add_container_regression(h) -> None:
    """Valid-container New -> Add sequence (the misdiagnosed NULL-container path).

    Builds a real table through retail ParamTable_New with a faked allocator,
    then adds the first element through retail ParamTable_Add on the returned
    table.  Locks the header/data-pointer/stride/count/return contract that the
    host-width store and return-zero artifacts would break.  Retail has no
    NULL check; this is the supported precondition, not a NULL deref fixture.
    """
    orc = h.oracle

    res_new, out_new = orc.run(
        PARAM_NEW, [8], {HEAP2: bytes(PAGE)}, 0xFFFFFFFF, {MEM_ALLOC: (2, 0, HEAP2)}
    )
    assert res_new.status == "OK", res_new.detail
    assert res_new.eax == HEAP2
    table = out_new[HEAP2]
    assert rd32(table, 0) == 0
    assert rd32(table, 8) == HEAP2 + DATA_OFF

    base, field, typ, flags, extra = 0x1000, 0x1004, 3, 0x07, 0xDEADBEEF
    res_add, out_add = orc.run(
        PARAM_ADD,
        [HEAP2, base, field, typ, flags, extra],
        {HEAP2: table},
        0xFFFFFFFF,
        {},
    )
    assert res_add.status == "OK", res_add.detail
    m = out_add[HEAP2]

    assert res_add.eax == HEAP2          # Add returns the table pointer
    assert rd32(m, 0) == 1               # count 0 -> 1
    elem = m[DATA_OFF:DATA_OFF + STRIDE]  # element[0] at inline data t+0xc
    assert rd32(elem, 0x0) == field - base
    assert rd32(elem, 0x4) == typ
    assert rd32(elem, 0x8) == extra
    assert elem[0xC] == flags
