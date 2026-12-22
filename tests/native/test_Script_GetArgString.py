"""Dedicated differential test for Script_GetArgString (retail VA 0x004B8A80).

Exactly one src function under test: ``Script_GetArgString``
(src/script/Script_GetArgString.c). It copies one script argument into a caller
buffer: on the expression path (``ScriptArgs.vm == 0``) it evaluates
``argv[index]`` through ``Expr_EvalString``, and on the vm path through
``Qvm_GetStringArg``. Both paths return the buffer address.

The fixture builds real structures: a ``ScriptArgs`` in guest memory with
``vm = 0``, an ``argv`` array of ``Expr`` string-constant nodes (``type = 2,
op = 0``, string pointer at +8, the constant case of ``Expr_EvalString``) and a
sentinel-filled destination buffer. Both sides copy from identical guest memory,
and the harness asserts the returned pointer, the whole buffer and the call log
against the US retail x86 in the Unicorn oracle.

The v1 body called the callee and discarded its result with ``return 0``; the
return value was restored from the disassembly at 0x004B8A80 (both branches
tail-return the callee's eax).
"""
from __future__ import annotations

from tests.harness import cstr, u32

SCRATCH = 0x00B00000
EXPR0 = SCRATCH           # Expr nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x100    # argv[] array, clear of the nodes
ARGS = SCRATCH + 0x120    # ScriptArgs {count, vm, argv}
BUFFER = SCRATCH + 0x200  # destination buffer
SIZE = 16
SENTINEL = 0x5A
SPAN = 0x210


def expr_const_string(ptr: int) -> bytes:
    node = bytearray(32)
    node[0] = 2  # Expr type: string constant
    node[1] = 0  # op: none
    node[8:12] = u32(ptr)
    return bytes(node)


CASES = [
    ([b""], 0),
    ([b"a"], 0),
    ([b"hello, world"], 0),
    ([b"exactly15chars!"], 0),
    ([b"longer than the buffer"], 0),
    ([b"na\xc3\xafve caf\xc3\xa9"], 0),
    ([b"first", b"second"], 1),
    ([b"alpha", b"beta", b"gamma"], 2),
]

STRINGS = SCRATCH + 0x400


def test_Script_GetArgString(h) -> None:
    assert h.emu.has_func("Script_GetArgString"), "Script_GetArgString left the active table"
    for values, index in CASES:
        mem = {
            ARGS: u32(len(values)) + u32(0) + u32(ARGV),
            ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
            BUFFER: bytes([SENTINEL]) * SIZE,
        }
        cursor = STRINGS
        for i, value in enumerate(values):
            mem[EXPR0 + 0x20 * i] = expr_const_string(cursor)
            mem[cursor] = cstr(value)
            cursor += 0x40
        res = h.check(
            "Script_GetArgString",
            [ARGS, index, BUFFER, SIZE],
            mem=mem,
            watch={SCRATCH: SPAN},
        )
        # Measured retail behaviour: the destination is zero-filled and the value
        # is copied in, truncated to SIZE - 1, so the padding is NUL, not sentinel.
        expected = values[index][: SIZE - 1] + b"\x00"
        filled = expected + bytes(SIZE - len(expected))
        written = h.emu.read(BUFFER, SIZE)
        assert written == filled, (
            f"values={values} index={index}: buffer={written!r}, expected {filled!r}"
        )
        assert (res.eax & 0xFFFFFFFF) == BUFFER, (
            f"values={values} index={index}: src returned {res.eax & 0xFFFFFFFF:#x}, "
            f"expected the buffer {BUFFER:#x}"
        )
        assert (res.oracle_eax & 0xFFFFFFFF) == BUFFER, (
            f"values={values} index={index}: retail returned "
            f"{res.oracle_eax & 0xFFFFFFFF:#x}, expected the buffer {BUFFER:#x}"
        )
