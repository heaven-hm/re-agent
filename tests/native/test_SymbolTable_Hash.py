"""Dedicated differential test for SymbolTable_Hash (retail VA 0x004C0530).

Exactly one src function under test: ``SymbolTable_Hash``
(src/script/SymbolTable_Hash.c). It folds a NUL-terminated name into a bucket
index with ``h = h * 0x20 + byte`` in 32-bit arithmetic and returns ``h % count``.

Case set follows IGI-RE ``tests/test_script_symbol.py::test_symtab_hash``
(commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4, GPL-2.0), classified ADAPTED:
upstream seeds 20 random names per bucket count with a fixed RNG; this file keeps
the four bucket counts and the same seeded name generator, and adds the edge cases
that exercise the 32-bit wrap and the multiply-shift structure (a single-byte
name, names that differ only in their last byte, a 24-byte name that overflows
uint32, and non-ASCII high bytes).

Adaptation proof: upstream and our own disassembly agree on the address
(0x004C0530) and on the ``*0x20`` multiplier, and the expected bucket is computed
here independently in Python and compared against the US retail x86 in the
Unicorn oracle.
"""
from __future__ import annotations

import random

import pytest

from tests.harness import cstr

COUNTS = (1, 7, 64, 1021)
rng = random.Random(1)
ALPHABET = b"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ_0123456789"


def upstream_names():
    """The exact generator sequence IGI-RE uses for test_symtab_hash."""
    names = []
    for _ in range(20):
        length = rng.randint(1, 24)
        names.append(bytes(rng.choice(ALPHABET) for _ in range(length)))
    return names


EXTRA_NAMES = (
    b"a",
    b"b",
    b"ab",
    b"ba",
    b"Config_IsGermany",
    b"Config_IsGerman",
    b"Flow_RequestEvent",
    b"x" * 24,
    b"z" * 64,
    bytes([0x80, 0x81, 0xFE, 0xFF]),
    b"\xff" * 8,
)


def expected_bucket(name: bytes, count: int) -> int:
    h = 0
    for byte in name:
        h = (h * 0x20 + byte) & 0xFFFFFFFF
    return h % count


@pytest.mark.parametrize("count", COUNTS)
def test_SymbolTable_Hash(h, count) -> None:
    assert h.emu.has_func("SymbolTable_Hash"), "SymbolTable_Hash left the active table"
    for name in upstream_names() + list(EXTRA_NAMES):
        made: dict[str, int] = {}

        def setup(harness, name=name, made=made):
            made["buf"] = harness.alloc(cstr(name))
            return [made["buf"], count]

        res = h.check("SymbolTable_Hash", setup=setup)
        want = expected_bucket(name, count)
        assert (res.eax & 0xFFFFFFFF) == want, (
            f"count={count} name={name!r}: src eax={res.eax & 0xFFFFFFFF}, expected {want}"
        )
        assert (res.oracle_eax & 0xFFFFFFFF) == want, (
            f"count={count} name={name!r}: retail x86 returned "
            f"{res.oracle_eax & 0xFFFFFFFF}, expected {want}"
        )
