"""Ported from IGI-RE: NodeCriteria and the GraphNode task (0x005186C0-0x005188D0).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_nodereg_graphnode.py,
                    tests/test_nodereg_util.py (run/task/u8/u32/cstr helpers),
                    tests/test_menu_util.py (task/script-table layout)
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address was taken through ``docs/igire_port_map.json``; all seven
  targets sit at the identical US retail address (0x005186C0-0x005188D0) and
  are corroborated per row (GraphNode_Create/GetParamTable CFG inconclusive,
  name + address + Kuna still agree).
* ``run(emu, addr, name, setup)`` became ``h.check(name, setup=...)``: the US
  retail side runs in the Unicorn oracle, the C11 side in ``igi1``.
  ``e.alloc``/``e.write``/``cstr`` became ``harness.alloc``/``harness.write``
  in ``tests/igire/support.py``; the criteria-table and node layouts are
  IGI-RE's.
* Callee fakes are guest-side only. ``Script_RegisterConstant`` (0x004B8810),
  ``Task_Delete`` (0x004015F0) and ``crt_free`` (0x004A6A50) are non-active
  trampolines in this build, so IGI-RE's fakes for the first two are kept for
  GraphNode_Run and for NodeCriteria_Register; ``crt_free`` is faked because
  the active ``Text_Free -> Grid_Free -> Mem_Free`` chain runs for real.
* ``NodeCriteria_Unregister`` calls ``Script_UnregisterSymbol`` (0x004B8920),
  which is active in this build and therefore cannot be faked on the C11 side.
  Its non-active callee ``Script_DeleteSymbol`` (0x004BAB30) is faked instead,
  which is the same boundary IGI-RE stubbed (no symbol-table deletion).
* ``GraphNode_Delete`` calls the active ``Text_Free`` for real, so the
  nonzero ``texts`` tokens in the IGI-RE matrix are materialised as real
  Text/Grid objects with ``tests/fixtures/res_sprite.py::build_text`` (linked
  into the US allocator list) rather than the small placeholder integers
  IGI-RE could pass to its fake.
* ``test_register_full`` is an explicit BLOCKED marker: with all 32 criteria
  slots used retail calls ``Error_Show`` and then jumps to itself (0x005186E9
  ``jmp 0x5186e9``; src/misc/NodeCriteria_Register.c has the matching
  ``for(;;)``), so the differential call cannot terminate.
* ``test_params_changed`` is an explicit BLOCKED marker: ``GraphNode_ParamsChanged``
  (0x00518890) is not an active native in this build (rejected by the bridge
  at dependency-pruning/unsafe-callee-abi), so it would compare against guest
  fallback and prove nothing.

Ported scenario cases: 17 executed across 7 test functions, 2 BLOCKED markers.
"""
from __future__ import annotations

import struct

import pytest

from tests.fixtures.res_sprite import build_text, link_mem_blocks
from tests.igire.support import pack32, task, u32

# US retail globals, as used by the C11 bodies under test.
CRITERIA = 0x00A800F8
CRITERIA_STRIDE = 8
CRITERIA_SLOTS = 32

# Callee addresses faked on the guest side only.
SCRIPT_REGISTER_CONSTANT = 0x004B8810
SCRIPT_DELETE_SYMBOL = 0x004BAB30
TASK_DELETE = 0x004015F0
CRT_FREE = 0x004A6A50


def seed_criteria(harness, used) -> None:
    """IGI-RE's ``criteria`` helper: 32 {used; name} entries, stride 8."""
    table = bytearray(CRITERIA_STRIDE * CRITERIA_SLOTS)
    for index in used:
        offset = CRITERIA_STRIDE * index
        table[offset] = 1
        name = harness.alloc(b"CRIT_%d\0" % index)
        struct.pack_into("<I", table, offset + 4, name)
    harness.write(CRITERIA, bytes(table))


def graph_node(harness, loaded: int = 1, texts=(0x111, 0, 0x333)):
    """IGI-RE's ``node`` helper: a GraphNode task with parent, item id and texts."""
    parent = task(harness, 0x40, 0x61)
    node = task(harness, 0x118, 0x60, parent)
    u32(harness, node + 0x38, 77)
    harness.write(node + 0x3C, bytes([loaded]))
    u32(harness, node + 0x4C, *texts)
    return node


@pytest.mark.parametrize(
    "used",
    [(), (0, 1, 2), (0, 1, 3), tuple(range(31)), tuple(range(1, 32))],
    ids=["none", "0-1-2", "0-1-3", "0-30", "1-31"],
)
def test_register(h, used) -> None:
    def setup(harness, taken=used):
        seed_criteria(harness, taken)
        return (harness.alloc(b"NODECRITERIA_NEW\0"),)

    h.check(
        "NodeCriteria_Register",
        setup=setup,
        watch={CRITERIA: CRITERIA_STRIDE * CRITERIA_SLOTS},
        fakes={SCRIPT_REGISTER_CONSTANT: (2, 0, 0)},
    )


def test_register_full() -> None:
    pytest.skip(
        "BLOCKED: NodeCriteria_Register 0x005186C0 with all 32 criteria slots used calls "
        "Error_Show and then jumps to itself (retail 0x005186E9 jmp 0x5186e9; "
        "src/misc/NodeCriteria_Register.c has the matching for(;;)), so the differential "
        "call cannot terminate on either side."
    )


@pytest.mark.parametrize(
    "mask", [0, 1, 0x80000001, 0x15, 0xFFFFFFFF],
    ids=["0", "1", "80000001", "15", "FFFFFFFF"],
)
def test_unregister(h, mask: int) -> None:
    used = tuple(range(0, 32, 2)) + (5, 31)

    def setup(harness, taken=used, argument=mask):
        seed_criteria(harness, taken)
        return (argument,)

    h.check(
        "NodeCriteria_Unregister",
        setup=setup,
        watch={CRITERIA: CRITERIA_STRIDE * CRITERIA_SLOTS},
        fakes={SCRIPT_DELETE_SYMBOL: (1, 0, 0)},
    )


def test_create(h) -> None:
    def setup(harness):
        node = graph_node(harness)
        id_pointer = harness.alloc(4)
        u32(harness, id_pointer, 1234)
        return node, id_pointer

    h.check("GraphNode_Create", setup=setup, mem={0x00A44344: pack32(0x4344)})


def test_params_changed() -> None:
    pytest.skip(
        "BLOCKED: GraphNode_ParamsChanged 0x00518890 is not an active native in this build "
        "(the bridge rejects src/graphnode/GraphNode_ParamsChanged.c at "
        "dependency-pruning/unsafe-callee-abi), so the comparison would run on guest "
        "fallback and prove nothing."
    )


def test_get_param_table(h) -> None:
    def setup(harness):
        return 0, harness.alloc(4)

    h.check("GraphNode_GetParamTable", setup=setup, mem={0x00A801FC: pack32(0x1FC1FC)})


def test_run(h) -> None:
    def setup(harness):
        return (graph_node(harness),)

    h.check("GraphNode_Run", setup=setup, fakes={TASK_DELETE: (1, 0, 0)})


@pytest.mark.parametrize(
    "loaded,texts",
    [(0, (1, 2, 3)), (1, (1, 0, 3)), (1, (0, 0, 0)), (2, (5, 6, 7))],
    ids=["unloaded", "middle-zero", "all-zero", "two"],
)
def test_delete(h, loaded: int, texts) -> None:
    def setup(harness, flag=loaded, slots=texts):
        if flag != 0 and any(slots):
            fixtures = [build_text(harness, text=b"A") for _ in range(sum(1 for v in slots if v))]
            bases = []
            for fixture in fixtures:
                bases += [fixture["text_base"], fixture["text_grid_base"],
                          fixture["text_widths_base"]]
            link_mem_blocks(harness, bases)
            resolved = []
            next_fixture = 0
            for value in slots:
                if value:
                    resolved.append(fixtures[next_fixture]["text"])
                    next_fixture += 1
                else:
                    resolved.append(0)
        else:
            resolved = list(slots)
        return (graph_node(harness, loaded=flag, texts=tuple(resolved)),)

    h.check("GraphNode_Delete", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
