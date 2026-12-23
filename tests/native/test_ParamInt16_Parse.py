"""Dedicated differential test for ParamInt16_Parse (retail VA 0x004F0110).

Exactly one src function under test: ``ParamInt16_Parse``
(src/script/ParamInt16_Parse.c). It takes one script argument through a ``ParamCursor``,
stores it into the destination field as one 16-bit word and advances the cursor index.

The fixture is the real structure chain, not a mock: an ``Expr`` numeric constant
node, an ``argv`` array, a ``ScriptArgs`` with ``vm = 0`` and a ``ParamCursor`` in
guest memory (see ``tests/param_fixtures.py``). The harness compares the stored
field, the advanced index and every watched byte against the US retail x86 in the
Unicorn oracle.

This native was BLOCKED until ``Script_GetArgInt`` (0x004B8A20) became an active
native; before that the src side ran our C11 callee while the oracle ran retail's,
which is not a comparable pair.
"""
from __future__ import annotations

from tests.harness import u32
from tests.param_fixtures import CURSOR, FIELD, SCRATCH, SPAN, int_fixture

CASES = [
    ([0], 0),
    ([1], 0),
    ([0x7F], 0),
    ([0x80], 0),
    ([0x7FFF], 0),
    ([0xFFFF], 0),
    ([0x1234ABCD], 0),
    ([0xDEADBEEF, 0x0BADF00D], 1),
]


def test_ParamInt16_Parse(h) -> None:
    assert h.emu.has_func("ParamInt16_Parse"), "ParamInt16_Parse left the active table"
    for values, index in CASES:
        res = h.check(
            "ParamInt16_Parse",
            [FIELD, CURSOR],
            mem=int_fixture(values, index),
            watch={SCRATCH: SPAN},
        )
        stored = int.from_bytes(h.emu.read(FIELD, 2), "little")
        expected = values[index] & 0xFFFF
        assert stored == expected, (
            f"values={values} index={index}: stored {stored:#x}, expected {expected:#x}"
        )
        advanced = int.from_bytes(h.emu.read(CURSOR, 4), "little")
        assert advanced == index + 1, f"cursor index {advanced} after parse, expected {index + 1}"
