"""Dedicated differential test for AnimSound_Parse (retail VA 0x0051B4B0).

Exactly one src function under test: ``AnimSound_Parse`` (src/anim/AnimSound_Parse.c).
It parses a sound name and its flag: it copies the string argument into the 0x20-byte field through Script_GetArgString and stores the next argument as a byte at field + 0x20.

The fixture seeds real guest structures rather than fakes, and the comparison runs
the C11 body against the US retail x86 in the Unicorn oracle through
``tests/harness.py:check``, which asserts EAX, every seeded or watched region and
the faked-call log.
"""
from __future__ import annotations

from tests.harness import cstr, u32

SCRATCH = 0x00B00000
EXPR0 = SCRATCH + 0x0400  # Expr nodes, 0x20 bytes apart
ARGV = SCRATCH + 0x0500
ARGS = SCRATCH + 0x0520   # ScriptArgs {count, vm, argv}
STRINGS = SCRATCH + 0x0600
PARAM = SCRATCH + 0x0200  # AnimSoundParse {field, ScriptArgs*, index}
SENTINEL = 0x5A

CASES = [
    ([b"gun1", 1], 0),
    ([b"", 0], 0),
    ([b"a name that is longer than thirty-two bytes", 2], 0),
    ([b"first.fire", 3, b"second.wav", 4], 2),
]


def test_AnimSound_Parse(h) -> None:
    assert h.emu.has_func("AnimSound_Parse"), "AnimSound_Parse left the active table"
    for args, index in CASES:
        strings = [a for a in args if isinstance(a, bytes)]
        numbers = [a for a in args if not isinstance(a, bytes)]
        values = []
        cursor = STRINGS
        mem = {
            ARGS: u32(len(args)) + u32(0) + u32(ARGV),
            PARAM: u32(SCRATCH + 0x0100) + u32(ARGS) + u32(index),
            SCRATCH + 0x0100: bytes([SENTINEL]) * 0x24,
        }
        argv = []
        for i, arg in enumerate(args):
            node = bytearray(32)
            if isinstance(arg, bytes):
                node[0] = 2
                node[1] = 0
                node[8:12] = u32(cursor)
                mem[cursor] = cstr(arg)
                cursor += 0x40
            else:
                node[0] = 1
                node[1] = 0
                node[8:12] = u32(arg)
            mem[EXPR0 + 0x20 * i] = bytes(node)
            argv.append(u32(EXPR0 + 0x20 * i))
        mem[ARGV] = b"".join(argv)
        del values
        h.check(
            "AnimSound_Parse",
            [SCRATCH + 0x1F00, PARAM],
            mem=mem,
            watch={SCRATCH + 0x0100: 0x24, PARAM: 12},
        )
        field = h.emu.read(SCRATCH + 0x0100, 0x20)
        want_string = args[index][:0x1F]
        assert field[: len(want_string)] == want_string, (
            f"args={args}: field={field!r}, expected prefix {want_string!r}"
        )
        flag = args[index + 1]
        assert h.emu.read(SCRATCH + 0x0120, 1) == bytes([flag & 0xFF]), (
            f"args={args}: flag byte {h.emu.read(SCRATCH + 0x0120, 1)!r}, "
            f"expected {flag & 0xFF:#x}"
        )
