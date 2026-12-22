"""Dedicated differential test for AnimData_ArgCount (retail VA 0x004F3610).

Exactly one src function under test: ``AnimData_ArgCount`` (src/anim/AnimData_ArgCount.c).
It reports the argument count: it reads one script argument through Script_GetArgInt and stores ``value * 2 + 1`` in the message word.

The fixture seeds real guest structures rather than fakes, and the comparison runs
the C11 body against the US retail x86 in the Unicorn oracle through
``tests/harness.py:check``, which asserts EAX, every seeded or watched region and
the faked-call log.
"""
from __future__ import annotations

from tests.harness import u32

SCRATCH = 0x00B00000
EXPR0 = SCRATCH           # Expr constant nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x100
ARGS = SCRATCH + 0x120    # ScriptArgs {count, vm, argv}
MSG = SCRATCH + 0x140     # ArgCountMsg {result, index, ScriptArgs*, ...}
SPAN = 0x160

CASES = [
    ([0], 0),
    ([1], 0),
    ([7], 0),
    ([0x7FFF], 0),
    ([0x10000], 0),
    ([0x1234ABCD, 0x42], 1),
    ([0xDEADBEEF, 0x0BADF00D, 0x5EED], 2),
]


def test_AnimData_ArgCount(h) -> None:
    assert h.emu.has_func("AnimData_ArgCount"), "AnimData_ArgCount left the active table"
    for values, index in CASES:
        mem = {
            ARGS: u32(len(values)) + u32(0) + u32(ARGV),
            ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
            MSG: u32(0xDEADBEEF) + u32(index) + u32(ARGS),
        }
        for i, value in enumerate(values):
            node = bytearray(32)
            node[0] = 1  # Expr type: numeric constant
            node[1] = 0
            node[8:12] = u32(value)
            mem[EXPR0 + 0x20 * i] = bytes(node)
        h.check("AnimData_ArgCount", [SCRATCH + 0x1F00, MSG], mem=mem, watch={SCRATCH: SPAN})
        result = int.from_bytes(h.emu.read(MSG, 4), "little")
        expected = (values[index] * 2 + 1) & 0xFFFFFFFF
        assert result == expected, (
            f"values={values} index={index}: message word {result:#x}, expected {expected:#x}"
        )
