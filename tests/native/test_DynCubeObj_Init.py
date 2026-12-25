"""Differential test for DynCubeObj_Init (US retail VA 0x004E5370).

Retail registers the DynCubeObj task type (`TaskType_New(name, 0x68, parent, 0)`
— the caller pushes a fifth word the callee never reads, which the call-arity rule
drops) and allocates its broadcast event (`TaskEvent_Alloc(0x181)`), storing both
results in globals 0x0054875C and 0x0054875E.
"""
from __future__ import annotations

import struct

NAME = 0x00548760
PARENT = 0x00548638
TYPE_GLOBAL = 0x0054875C
EVENT_GLOBAL = 0x0054875E


def test_DynCubeObj_Init(h) -> None:
    mem = {
        NAME: b"DynCubeObj\0",
        PARENT: struct.pack("<I", 0),
        TYPE_GLOBAL: struct.pack("<I", 0x11223344),
        EVENT_GLOBAL: struct.pack("<H", 0x5566),
    }
    res = h.check("DynCubeObj_Init", [], mem=mem,
                  watch={NAME: 32, TYPE_GLOBAL: 4, EVENT_GLOBAL: 2})
    assert res.status == "IDENTICAL"
