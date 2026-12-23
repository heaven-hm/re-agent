"""Dedicated differential test for ParamString16_Parse (retail VA 0x004F0350).

Exactly one src function under test: ``ParamString16_Parse``
(src/script/ParamString16_Parse.c). It copies one script argument into a fixed 16-byte
buffer through a ``ParamCursor`` and advances the cursor index.

The fixture is the real structure chain, not a mock: an ``Expr`` string constant
node, an ``argv`` array, a ``ScriptArgs`` with ``vm = 0`` and a ``ParamCursor`` in
guest memory (see ``tests/param_fixtures.py``). The harness compares the written
buffer, the advanced index and every watched byte against the US retail x86 in the
Unicorn oracle.

This native was BLOCKED until ``Script_GetArgString`` (0x004B8A80) became an active
native; before that the src side ran our C11 callee while the oracle ran retail's,
which is not a comparable pair.
"""
from __future__ import annotations

from tests.param_fixtures import CURSOR, FIELD, SCRATCH, SPAN, string_fixture

SIZE = 16

CASES = [
    ([b""], 0),
    ([b"a"], 0),
    ([b"short"], 0),
    ([b"exactly the limit"], 0),
    ([b"a value that is far too long for this buffer"], 0),
    ([b"na\xc3\xafve"], 0),
    ([b"first", b"second"], 1),
]


def test_ParamString16_Parse(h) -> None:
    assert h.emu.has_func("ParamString16_Parse"), "ParamString16_Parse left the active table"
    for values, index in CASES:
        res = h.check(
            "ParamString16_Parse",
            [FIELD, CURSOR],
            mem=string_fixture(values, index, field_size=SIZE),
            watch={SCRATCH: SPAN},
            # The recorded hang is the generic sweep's random seed; these cases
            # pass the real Expr/argv/ScriptArgs/ParamCursor chain and assert the
            # written buffer and advanced index, so they are not that input.
            unrecorded_input_ok=True,
        )
        written = h.emu.read(FIELD, SIZE)
        expected = values[index][: SIZE - 1] + b"\x00"
        assert written[: len(expected)] == expected, (
            f"values={values} index={index}: buffer={written!r}, expected prefix {expected!r}"
        )
        advanced = int.from_bytes(h.emu.read(CURSOR, 4), "little")
        assert advanced == index + 1, f"cursor index {advanced} after parse, expected {index + 1}"
