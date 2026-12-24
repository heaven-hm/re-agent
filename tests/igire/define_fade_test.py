"""Ported from IGI-RE: fade-out and glow task draw/shutdown scenarios
(``test_define_fade.py``, 0x004E8370-0x004E9500).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_define_fade.py, tests/test_define_util.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address went through ``docs/igire_port_map.json``: all sixteen targets
  sit at the identical US address and every row is ``VERIFIED_MAPPING`` with a
  radare2 CFG MATCH against IGI-RE's recovered call sequence.
* IGI-RE's fakes for ``Task_New``, ``Draw_Rect`` and the scene helpers are
  guest-side there; here the real C11 callees run on our side. That splits the
  original matrices into the cases that reach no unseeded callee (executed) and
  the ones that do (BLOCKED markers naming the state that is missing):
  - ``FadeOutEnd_Draw`` with a non-zero colour reaches ``Draw_Rect`` through
    ``Scene_Select``, which needs the renderer's scene state. The (0,0,0,255)
    case takes the no-draw branch and is compared in full.
  - ``FadeOut_FreeScene`` / ``FadeOutStart_Delete`` and the ``*_New`` factories
    call ``Task_New``, which reads the task-type table.
  Both groups are BLOCKED markers; the harness turns a faulting callee into a
  recorded skip, which would hide the gap behind a fault in a dependency.
* IGI-RE's ``run(..., cw=...)`` planted an x87 control-word trampoline at the
  entry point to sweep the four rounding modes. This harness has no per-call
  control-word seed, so that sweep is a BLOCKED marker naming the facility.
* Six targets are rejected by the bridge at this head, so their matrices are
  kept as BLOCKED markers naming the rejection: ``FadeOut_SetRect``,
  ``FadeOut_Draw``, ``FadeOut_Init``, ``GlowTask_Init``, ``GlowTask_Draw``.

Ported scenario cases: 4 executed across 3 test functions, plus BLOCKED markers.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32
from tests.igire.support import task

FADE = 0x00A5EC74          # globalData_00a5ec74: the fade task the draw reads
START_TYPE = 0x00A5EC70
END_TYPE = 0x00A5EC78
GLOW_TYPE = 0x0054DA50
GLOW_INNER_TYPE = 0x0054D9A0
INITARG = 0x00BCABB8       # the rect FadeOutStart_Draw reads
RECTS = [(0.5, 10.7, 639.5, 479.49), (-3.5, 2.5, 40000.4, -1.5)]
RGBA_CASES = [(0, 0, 0, 255), (0, 0, 0, 254), (0, 0, 0, 0), (0, 0, 0, -1), (0, 0, 0, 300),
              (300, 0, 0, 255), (0, -2, 0, 255), (0, 0, 7, 100), (255, 128, 64, 128)]


def rect_bytes(rect) -> bytes:
    return struct.pack("<4f", *rect)


def fade_task(h, rgba=(0, 0, 0, 255), rect=RECTS[0]) -> int:
    """IGI-RE's ``fade``: a type-0x70 task carrying RGBA at +0x20, rect at +0x48."""
    fade = task(h, 0x7C, 0x70)
    h.write(fade + 0x20, u32(*rgba))
    h.write(fade + 0x48, rect_bytes(rect))
    return fade


def test_fade_end_draw_no_draw_branch(h) -> None:
    """The (0,0,0,255) seed: alpha 255 and a black colour, so no quad is drawn."""
    marks: dict[str, int] = {}

    def setup(h):
        fade = fade_task(h, (0, 0, 0, 255))
        h.write(FADE, u32(fade))
        marks["fade"] = fade
        return (0x1234,)

    h.check("FadeOutEnd_Draw", setup=setup, check_eax=False)
    assert struct.unpack("<4I", h.emu.read(marks["fade"] + 0x20, 16)) == (0, 0, 0, 255)


@pytest.mark.parametrize("rect", RECTS, ids=["on-screen", "oversized"])
@pytest.mark.parametrize("rgba", RGBA_CASES, ids=lambda v: "-".join(str(x) for x in v))
def test_fade_end_draw_draw_cases_blocked(rgba, rect) -> None:
    if rgba == (0, 0, 0, 255):
        pytest.skip("executed by test_fade_end_draw_no_draw_branch")
    pytest.skip("BLOCKED: a non-zero colour reaches Draw_Rect through Scene_Select, which "
                "needs the renderer's scene state; the draw is correct only against that seed")


@pytest.mark.parametrize("rect", RECTS, ids=["on-screen", "oversized"])
@pytest.mark.parametrize("rgba", RGBA_CASES, ids=lambda v: "-".join(str(x) for x in v))
def test_fade_draw_blocked(rgba, rect) -> None:
    pytest.skip("BLOCKED: FadeOut_Draw (0x004E9110) is rejected by the bridge")


def test_fade_draw_control_word_blocked() -> None:
    pytest.skip("BLOCKED: the control-word sweep (cw 0x37F/0x7F/0xC7F/0x77F) needs an x87 "
                "control-word seed the harness does not expose")


def test_fade_start_draw(h) -> None:
    marks: dict[str, int] = {}

    def setup(h):
        h.write(INITARG, rect_bytes((1.0, 2.0, 640.0, 480.0)))
        fade = fade_task(h, (5, 6, 7, 8))
        marks["fade"] = fade
        return (fade,)

    h.check("FadeOutStart_Draw", setup=setup, check_eax=False)
    assert struct.unpack("<I", h.emu.read(FADE, 4))[0] == marks["fade"]
    assert struct.unpack("<4I", h.emu.read(marks["fade"] + 0x20, 16)) == (0, 0, 0, 0xFF)


def test_fade_set_rect_blocked() -> None:
    pytest.skip("BLOCKED: FadeOut_SetRect (0x004E90C0) is rejected by the bridge")


def test_fade_init_task_blocked() -> None:
    pytest.skip("BLOCKED: FadeOut_InitTask (0x004E9090) is rejected by the bridge")


@pytest.mark.parametrize("name", ["FadeOut_FreeScene", "FadeOutStart_Delete"])
def test_fade_scene_tasks_blocked(name: str) -> None:
    pytest.skip(f"BLOCKED: {name} calls Task_New, which reads the task-type table")


@pytest.mark.parametrize("name", ["FadeOut_Init", "GlowTask_Init", "GlowTask_Draw"])
def test_fade_types_blocked(name: str) -> None:
    pytest.skip(f"BLOCKED: {name} is rejected by the bridge")


@pytest.mark.parametrize("name", [
    "FadeOut_Shutdown", "FadeOutStart_New", "FadeOutEnd_New",
    "GlowTask_Shutdown", "GlowTask_New", "TerraDrawTask_New"],
    ids=lambda n: n)
def test_fade_types(h, name: str) -> None:
    if name.endswith("_New"):
        pytest.skip(f"BLOCKED: {name} calls Task_New, which reads the task-type table")
    h.check(name, check_eax=False)
