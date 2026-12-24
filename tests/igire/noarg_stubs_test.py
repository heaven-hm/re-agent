"""Ported from IGI-RE: four single-call scenarios whose bodies take no arguments.

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_boneobj_stub.py, tests/test_qasm_stub.py,
                    tests/test_qvm_stub.py, tests/test_soldier_stub.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Addresses went through ``docs/igire_port_map.json``; all four targets sit at
  the identical US address and are corroborated per row.
* ``compare(emu, addr, name, args=(...))`` became ``h.check(name)``. Each of
  these four bodies is a constant return with **no parameters** — ``Task_Nothing``
  and ``Debug_Log`` are ``xor eax, eax; ret``, ``Qvm_GetArgLine`` likewise, and
  ``HumanPlayerInput_GetWeaponSelect`` returns -1 — so IGI-RE's placeholder
  ``args=(0x5000, ...)`` were dropped rather than passed. Passing them would seed
  nothing the bodies read and would add four unmapped guest addresses.
* Each case compares the return value against US retail through the Unicorn
  oracle. That is the whole of what these four functions do, so the comparison
  covers the body; it is a narrow scenario, not a wide one.

Ported scenario cases: 4.
"""
from __future__ import annotations

import pytest

CASES = [
    ("Task_Nothing", 0x004D3710, 0),
    ("Debug_Log", 0x004C1780, 0),
    ("Qvm_GetArgLine", 0x004BD070, 0),
    ("HumanPlayerInput_GetWeaponSelect", 0x0045E3C0, 0xFFFFFFFF),
]


@pytest.mark.parametrize("name,address,expected", CASES,
                         ids=[f"{n}@{a:#010x}" for n, a, _ in CASES])
def test_constant_return(h, name: str, address: int, expected: int) -> None:
    res = h.check(name)
    assert (res.eax & 0xFFFFFFFF) == expected, f"{name} returned {res.eax:#010x}"
