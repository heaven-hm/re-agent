"""Differential test for Script_GetArgLine (US retail VA 0x004B8AD0).

Retail reads args+4; when it is zero the argument line is fetched through
`ScriptArgs[8]` -> per-index pointer -> `+0x24`. When it is non-zero the body
calls `Qvm_GetArgLine` (0x004BD070, `xor eax, eax; ret` — always zero). The
callee is declared with no parameters and reads no stack slot, so the caller's
pushed arguments are pure and are dropped at the call site.
"""
from __future__ import annotations

import struct

ARGS = 0x00B60000
ARG_ARRAY = 0x00B61000
ARG_ENTRY = 0x00B62000
ARG_LINE = 0x00123456


def test_Script_GetArgLine(h) -> None:
    mem = {
        ARGS + 4: struct.pack("<I", 0),
        ARGS + 8: struct.pack("<I", ARG_ARRAY),
        ARG_ARRAY: struct.pack("<I", ARG_ENTRY),
        ARG_ENTRY + 0x24: struct.pack("<I", ARG_LINE),
    }
    res = h.check("Script_GetArgLine", args=[ARGS, 0], mem=mem)
    assert res.status == "IDENTICAL"

    mem_nonzero = {ARGS + 4: struct.pack("<I", 1)}
    res2 = h.check("Script_GetArgLine", args=[ARGS, 3], mem=mem_nonzero)
    assert res2.status == "IDENTICAL"
