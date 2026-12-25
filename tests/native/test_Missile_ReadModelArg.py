"""Differential test for Missile_ReadModelArg (US retail VA 0x004298E0).

Retail reads the message triple (`*msg` buffer, `msg[1]` ScriptArgs, `msg[2]` index),
calls Script_GetArgString(args, index, buffer, 0x10) and then advances the index by
one (`message[2] = message[2] + 1`). The ScriptArgs is the expression path
(`vm = 0`) of Script_GetArgString's fixture: an argv array of string-constant Expr
nodes the callee copies into the destination buffer.
"""
from __future__ import annotations

from tests.harness import cstr, u32

SCRATCH = 0x00B80000
EXPR0 = SCRATCH           # Expr nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x100    # argv[] array
ARGS = SCRATCH + 0x120    # ScriptArgs {count, vm, argv}
BUFFER = SCRATCH + 0x200  # destination buffer
MESSAGE = SCRATCH + 0x300  # the (buffer, args, index) triple the body reads
STRINGS = SCRATCH + 0x400
SIZE = 16
SENTINEL = 0x5A


def expr_const_string(ptr: int) -> bytes:
    node = bytearray(32)
    node[0] = 2
    node[1] = 0
    node[8:12] = u32(ptr)
    return bytes(node)


def test_Missile_ReadModelArg(h) -> None:
    values = [b"missile", b"km47"]
    mem = {
        ARGS: u32(len(values)) + u32(0) + u32(ARGV),
        ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
        BUFFER: bytes([SENTINEL]) * SIZE,
        MESSAGE: u32(BUFFER) + u32(ARGS) + u32(1),
    }
    cursor = STRINGS
    for i, value in enumerate(values):
        mem[EXPR0 + 0x20 * i] = expr_const_string(cursor)
        mem[cursor] = cstr(value)
        cursor += 0x40
    res = h.check("Missile_ReadModelArg", args=[0x00B81000, MESSAGE], mem=mem,
                  watch={BUFFER: SIZE, MESSAGE + 8: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(MESSAGE + 8, 4) == u32(2), "the index was not advanced"
