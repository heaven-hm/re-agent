"""Dedicated differential test for Script_GetArgInt (retail VA 0x004B8A20).

Exactly one src function under test: ``Script_GetArgInt``
(src/script/Script_GetArgInt.c). It returns one script argument as an int: on the
expression path (``ScriptArgs.vm == 0``) it evaluates ``argv[index]`` through
``Expr_EvalInt`` and returns that value; on the vm path it returns
``Qvm_GetIntArg``.

The fixture builds the real structures rather than mocking the accessor: a
``ScriptArgs`` in guest memory with ``vm = 0`` and an ``argv`` array of ``Expr``
constant nodes (``type = 1, op = 0``, value at +8, which is the constant case of
``Expr_EvalInt``). Both sides then run their own evaluation chain from identical
guest memory, and the harness asserts the returned int, every watched byte and the
call log against the US retail x86 in the Unicorn oracle.

The v1 body of this function called the callee and discarded its result with
``return 0``; the bridge rejected it as ``misdecompiled-ret-eax`` until the return
value was restored from the disassembly at 0x004B8A20.
"""
from __future__ import annotations

from tests.harness import u32

SCRATCH = 0x00B00000
EXPR0 = SCRATCH            # Expr nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x100     # argv[] array, clear of the nodes
ARGS = SCRATCH + 0x120     # ScriptArgs {count, vm, argv}
SPAN = 0x140


def expr_const_int(value: int) -> bytes:
    node = bytearray(32)
    node[0] = 1  # Expr type: numeric constant
    node[1] = 0  # op: none
    node[8:12] = u32(value)
    return bytes(node)


CASES = [
    ([0], 0),
    ([1], 0),
    ([0x7FFFFFFF], 0),
    ([0x80000000], 0),
    ([0xFFFFFFFF], 0),
    ([0x1234ABCD, 0x55667788], 0),
    ([0x1234ABCD, 0x55667788], 1),
    ([0xDEADBEEF, 0x0BADF00D, 0x5EED1234], 2),
]


def test_Script_GetArgInt(h) -> None:
    assert h.emu.has_func("Script_GetArgInt"), "Script_GetArgInt left the active table"
    for values, index in CASES:
        mem = {
            ARGS: u32(len(values)) + u32(0) + u32(ARGV),
            ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
        }
        for i, value in enumerate(values):
            mem[EXPR0 + 0x20 * i] = expr_const_int(value)
        res = h.check("Script_GetArgInt", [ARGS, index], mem=mem, watch={SCRATCH: SPAN})
        expected = values[index]
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"values={values} index={index}: src eax={res.eax & 0xFFFFFFFF:#x}, "
            f"expected {expected:#x}"
        )
        assert (res.oracle_eax & 0xFFFFFFFF) == expected, (
            f"values={values} index={index}: retail x86 returned "
            f"{res.oracle_eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
