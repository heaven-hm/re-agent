"""Ported IGI-RE scenario for GraphStream_ReadBlob (US retail VA 0x004FA9D0).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source path       : tests/test_graphnode_stream.py::test_read_blob
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

US mapping
----------
The EU address 0x004FA9D0 maps to the identical US retail address and symbol
(``docs/igire_port_map.json``: VERIFIED_MAPPING, name + address + kuna + cfg
match), so the scenario runs against the original US retail function.

What changed
------------
* The IGI-RE in-memory ``Files`` emulator is replaced by the US harness's
  FileOps vtable seeds: the File read and flush slots point at the benign
  ``AppContext_IsDebugged`` callee, so the blob copy is a no-op on both sides.
* The scenario sweeps the three IGI-RE sizes over a 0xCC-seeded destination,
  and asserts the byte return value and the untouched destination.

Ported scenario cases: 3 executed.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

FILE_FLUSH_VTABLE = 0x009436E4
FILE_READ_VTABLE = 0x009436C0
BENIGN_CALLEE = 0x0048F1B0
APP_DEBUGGED = 0x005C8BF8


@pytest.mark.parametrize("size", [0, 5, 12])
def test_GraphStream_ReadBlob(h, size: int) -> None:
    out_holder: dict[str, int] = {}

    def setup(harness):
        file_desc = harness.alloc(u32(0))
        stream = harness.alloc(struct.pack("<II", 0, file_desc))
        out = harness.alloc(b"\xCC" * 0x20)
        out_holder["out"] = out
        return [stream, out, size]

    result = h.check(
        "GraphStream_ReadBlob",
        setup=setup,
        mem={
            FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
            FILE_READ_VTABLE: u32(BENIGN_CALLEE),
            APP_DEBUGGED: u32(0),
        },
    )
    assert result.eax & 0xFF == 1
    assert h.emu.read(out_holder["out"], 0x20) == b"\xCC" * 0x20
