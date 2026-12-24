"""Ported from IGI-RE: the tail of the Dirlight anim-camera module
(``test_animcam_dirlight.py``, 0x00527460-0x005274D0).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_animcam_dirlight.py, tests/test_animcam_util.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address went through ``docs/igire_port_map.json``; all five targets sit
  at the identical US address and are ``VERIFIED_MAPPING``.
* IGI-RE's ``run`` compared with normalized memory. Here ``h.check`` compares
  the registered buffers and the pages around them; every case seeds its state
  in its own ``setup`` because this harness resets guest memory per call.
* ``Dirlight_Close`` (0x00527480) and ``Dirlight_SetTime`` (0x005274D0) are
  rejected by the bridge at this head. Their matrices are kept as BLOCKED
  markers naming the rejection rather than dropped; the set-time matrix also
  swept the x87 control word, which this harness cannot seed.
* ``Dirlight_GetType`` returns the 16-bit type word at 0x00A83D34; the case
  seeds its high bits too and asserts the low word only, as IGI-RE did.

Ported scenario cases: 3 executed across 3 test functions, plus BLOCKED markers.
"""
from __future__ import annotations

import pytest

from tests.harness import u32
from tests.igire.support import task

POOL = 0x00BA1E00
PARAMS_GLOBAL = 0x00A83D48
CLOSE_TASK = 0x00A83D30
CLOSE_MASK = 0x00A83D4C
TYPE_SLOT = 0x00A83D34


def test_dirlight_keyframe_get_params(h) -> None:
    def setup(h):
        h.write(PARAMS_GLOBAL, u32(0x4848))
        return task(h, 0x54), h.alloc(4)

    h.check("DirlightKeyframe_GetParams", setup=setup, check_eax=False)


def test_dirlight_keyframe_delete(h) -> None:
    def setup(h):
        parent = task(h, 0x64)
        return (task(h, 0x54, parent=parent),)

    h.check("DirlightKeyframe_Delete", setup=setup, check_eax=False)


def test_dirlight_close_blocked() -> None:
    pytest.skip("BLOCKED: Dirlight_Close (0x00527480) is rejected by the bridge")


def test_dirlight_get_type_reports_the_16_bit_type(h) -> None:
    def setup(h):
        h.write(TYPE_SLOT, u32(0xABCD0065))

    res = h.check("Dirlight_GetType", setup=setup, check_eax=True)
    assert (res.eax & 0xFFFF) == 0x65, f"low word must be 0x0065, got {res.eax & 0xFFFF:#x}"


@pytest.mark.parametrize("time", [0.0, 1.5, -2.25, float("nan"), 0x7F800001],
                         ids=["zero", "pos", "neg", "qnan", "snan"])
@pytest.mark.parametrize("count", [0, 1, 3])
def test_dirlight_set_time_blocked(time, count: int) -> None:
    pytest.skip("BLOCKED: Dirlight_SetTime (0x005274D0) is rejected by the bridge")
