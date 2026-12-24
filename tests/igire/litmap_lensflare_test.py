"""Ported from IGI-RE: Lensflare and LensflareItem (``test_litmap_lensflare.py``,
0x00520BB0-0x00521040).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_litmap_lensflare.py, tests/test_litmap_util.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address went through ``docs/igire_port_map.json``: all ten targets sit
  at the identical US address and are ``VERIFIED_MAPPING``.
* IGI-RE's global fakes for ``DynCube_ListAdd`` / ``DynCube_ListRemove`` /
  ``Task_FindById`` / ``ParamType_Free`` / ``QTaskList_Free`` / ``TaskType_Free``
  are guest-side. Here the real C11 callees run on our side, so the cases seed
  what those callees read: each task is IGI-RE's ``rnd_task`` seed (random bytes
  with an empty child list and the type word at +0x1C), and the lens flare's
  light-id and parent link are written at the offsets the body reads.
* ``Lensflare_Init`` (0x00520BB0) and ``Lensflare_Shutdown`` (0x00520FF0) are
  rejected by the bridge at this head, so their cases are BLOCKED markers naming
  the rejection rather than dropped.
* ``Lensflare_GetType`` returns the 16-bit type at 0x00A83894; the case seeds
  the high bits too and asserts the low word, as IGI-RE did.

Ported scenario cases: 24 executed across 5 test functions, plus 4 BLOCKED markers
(Lensflare_Init, Lensflare_Shutdown, Lensflare_Create, Lensflare_Delete).
"""
from __future__ import annotations

import random
import struct

import pytest

from tests.harness import u32
from tests.igire.support import task, u16

TYPE = 0x52
DIRLIGHT = 0x61
PARENT_GLOBAL = 0x00A44344
ITEM_PARAMS_GLOBAL = 0x00A83970
FLARE_PARAMS_GLOBAL = 0x00A8389C
ITEM_USED_TABLE = 0x00BA1E20
TYPE_SLOT = 0x00A83894
SHUTDOWN_GLOBALS = {0x00A83898: 0x11, 0x00A83970: 0x1234, 0x00A8389C: 0x5678}


def rnd_task(h, size: int, type_: int, seed: int) -> int:
    """IGI-RE's ``rnd_task``: random bytes, empty child list, type at +0x1C."""
    rng = random.Random(seed)
    t = h.alloc(bytes(rng.randrange(256) for _ in range(size)))
    h.write(t, u32(0, 0, t + 0xC, 0, t + 8, 0))
    u16(h, t + 0x1C, type_)
    return t


def test_lensflare_item_create(h) -> None:
    def setup(h):
        h.write(PARENT_GLOBAL, u32(0x4444))
        return (rnd_task(h, 0x40, TYPE, 1),)

    h.check("LensflareItem_Create", setup=setup, check_eax=False)


def test_lensflare_item_get_params(h) -> None:
    def setup(h):
        h.write(ITEM_PARAMS_GLOBAL, u32(0x5151))
        return rnd_task(h, 0x40, TYPE, 2), h.alloc(4)

    h.check("LensflareItem_GetParams", setup=setup, check_eax=False)


@pytest.mark.parametrize("index", [-5, -1, 0, 3, 9, 10, 100])
@pytest.mark.parametrize("used", [0, 1])
def test_lensflare_item_changed(h, index: int, used: int) -> None:
    def setup(h):
        h.write(ITEM_USED_TABLE, u32(*[used if i % 2 == 0 else 1 - used for i in range(10)]))
        item = rnd_task(h, 0x40, TYPE, 3)
        h.write(item + 0x3C, u32(index))
        return (item,)

    h.check("LensflareItem_Changed", setup=setup, check_eax=False)


def test_lensflare_create_blocked() -> None:
    pytest.skip("BLOCKED: Lensflare_Create calls the real DynCube_ListAdd on the Terrain at "
                "world (IGI-RE faked it); the case needs a seeded Terrain")


def test_lensflare_delete_blocked() -> None:
    pytest.skip("BLOCKED: Lensflare_Delete reaches DynCube_ListRemove on the Terrain at world")


def test_lensflare_get_params(h) -> None:
    def setup(h):
        h.write(FLARE_PARAMS_GLOBAL, u32(0x5151))
        return rnd_task(h, 0x98, TYPE, 6), h.alloc(4)

    h.check("Lensflare_GetParams", setup=setup, check_eax=False)


@pytest.mark.parametrize("id_", [-1, 7])
@pytest.mark.parametrize("light", [None, DIRLIGHT, DIRLIGHT + 1])
def test_lensflare_changed(h, id_: int, light) -> None:
    def setup(h):
        flare = rnd_task(h, 0x98, TYPE, 7)
        h.write(flare + 0x84, u32(id_))
        parent = 0
        if light is not None:
            parent = rnd_task(h, 0x40, light, 7)
            h.write(parent + 0x24, b"".join(struct.pack("<f", v)
                                            for v in (0.1, 0.2, 0.3, 0.4, 0.5, 0.6)))
        h.write(flare + 0x14, u32(parent if id_ == -1 else 0x5555))
        return (flare,)

    h.check("Lensflare_Changed", setup=setup, check_eax=False)


def test_lensflare_shutdown_blocked() -> None:
    pytest.skip("BLOCKED: Lensflare_Shutdown (0x00520FF0) is rejected by the bridge")


def test_lensflare_get_type_reports_the_16_bit_type(h) -> None:
    def setup(h):
        h.write(TYPE_SLOT, u32(0xABCD0066))

    res = h.check("Lensflare_GetType", setup=setup, check_eax=True)
    assert (res.eax & 0xFFFF) == 0x66, f"low word must be 0x0066, got {res.eax & 0xFFFF:#x}"


def test_lensflare_init_blocked() -> None:
    pytest.skip("BLOCKED: Lensflare_Init (0x00520BB0) is rejected by the bridge")
