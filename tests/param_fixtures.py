"""Shared guest-memory fixture for the ``Param*_Parse`` differential tests.

The ``Param*_Parse`` family reads one script argument through a ``ParamCursor``:

    typedef struct ParamCursor { int index; struct ScriptArgs *args; const char *file; int line; }
    typedef struct ScriptArgs  { int count; void *vm; struct Expr **argv; }

Both sides of a differential need identical guest memory for that chain, so this
module lays out an ``Expr`` constant node, an ``argv`` array, a ``ScriptArgs`` with
``vm = 0`` (the expression path), a ``ParamCursor`` and a destination field, all at
fixed offsets inside one scratch page. Nothing is mocked: the C11 side and the
retail x86 side each walk their own copy of the same structures.
"""
from __future__ import annotations

from tests.harness import cstr, u32

SCRATCH = 0x00B00000
EXPR0 = SCRATCH           # Expr nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x100    # argv[] array, clear of the nodes
ARGS = SCRATCH + 0x120    # ScriptArgs {count, vm, argv}
CURSOR = SCRATCH + 0x140  # ParamCursor {index, args, file, line}
FIELD = SCRATCH + 0x160   # destination field / buffer
STRINGS = SCRATCH + 0x400
SPAN = 0x200


def expr_const_int(value: int) -> bytes:
    node = bytearray(32)
    node[0] = 1  # Expr type: numeric constant
    node[1] = 0  # op: none
    node[8:12] = u32(value)
    return bytes(node)


def expr_const_string(ptr: int) -> bytes:
    node = bytearray(32)
    node[0] = 2  # Expr type: string constant
    node[1] = 0  # op: none
    node[8:12] = u32(ptr)
    return bytes(node)


def int_fixture(values, index=0, field: bytes | None = None) -> dict[int, bytes]:
    """Guest memory for a Param*_Parse call reading ``values[index]`` as an int."""
    mem = {
        ARGS: u32(len(values)) + u32(0) + u32(ARGV),
        ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
        CURSOR: u32(index) + u32(ARGS) + u32(0) + u32(0),
        FIELD: field if field is not None else bytes([0x5A]) * 16,
    }
    for i, value in enumerate(values):
        mem[EXPR0 + 0x20 * i] = expr_const_int(value)
    return mem


def string_fixture(values, index=0, field_size: int = 16) -> dict[int, bytes]:
    """Guest memory for a Param*_Parse call reading ``values[index]`` as a string."""
    mem = {
        ARGS: u32(len(values)) + u32(0) + u32(ARGV),
        ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
        CURSOR: u32(index) + u32(ARGS) + u32(0) + u32(0),
        FIELD: bytes([0x5A]) * field_size,
    }
    cursor = STRINGS
    for i, value in enumerate(values):
        mem[EXPR0 + 0x20 * i] = expr_const_string(cursor)
        mem[cursor] = cstr(value)
        cursor += 0x40
    return mem
