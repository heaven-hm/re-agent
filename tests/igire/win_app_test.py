"""Ported from IGI-RE: the application-context accessors and the country flag
(``test_win_app.py``, 0x0048F020-0x0048F340).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_win_app.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address went through ``docs/igire_port_map.json``. All 23 targets sit at
  the identical US address (0x0048F020-0x0048F340) and are corroborated per row
  (name + address + Kuna + radare2 CFG where the CFG is decisive).
* IGI-RE replaced the Win32 imports it needed (``GetLocaleInfoA`` for
  ``AppContext_Open``, ``SetWindowTextA`` for ``AppContext_SetName``) with Python
  ``api`` fakes that log their arguments. Here ``SetWindowTextA`` is answered by
  the oracle's documented ``ImportStub`` mechanism instead (its slot is
  0x005331DC in US retail IGI.EXE), declared on the case that reaches it, so the
  comparison records which platform call stood in for the real one.
  ``GetLocaleInfoA`` is not stubbed: our host kernel32 shim returns 0 without
  writing the locale name, so a stub on the oracle side would compare the platform
  behaviour rather than the body. The three locale-dependent ``AppContext_Open``
  cases are BLOCKED markers naming that shim; the already-set-country branch runs.
  The getters, setters, ``AppContext_Close``, the country trio and
  ``AppContext_SetActiveCallback`` reach no import.
* IGI-RE's ``trap(e, "active_cb", ...)`` planted a guest callback whose inputs it
  logged. On our side a registered notification is a call through a guest code
  pointer; the ``callback registered`` half of the matrix is a BLOCKED marker
  that points at the dedicated ``test_AppContext_SetActive_notification`` case,
  which seeds a real native callee and compares what it received. The
  ``no callback`` half runs here.
* IGI-RE used ``check_eax=False`` for the void bodies; kept.

Ported scenario cases: 95 executed across 8 test functions, plus 6 BLOCKED markers
(3 locale-dependent ``AppContext_Open`` cases, 3 registered-callback cases).
"""
from __future__ import annotations

import pytest

from tests.harness import cstr, u32
from tests.unicorn_oracle import ImportStub

APP = 0x005C8BC0
COUNTRY = APP + 0x60

# IAT slot of the USER32 SetWindowTextA import AppContext_SetName calls.
WINDOW_TEXT_SLOT = 0x005331DC

WINDOW_TEXT_STUB = ImportStub("SetWindowTextA", 1, 2)


def test_appcontext_open_country_preset(h) -> None:
    # COUNTRY already set: the body skips GetLocaleInfoA and only clears the
    # active state and the registered callback.
    def setup(h):
        h.write(COUNTRY, b"USA\0")
        h.write(APP + 0x58, u32(0x1234))

    h.check("AppContext_Open", setup=setup, check_eax=False)


@pytest.mark.parametrize("country", [b"Germany", b"germany", b"France"])
def test_appcontext_open_locale_blocked(country: bytes) -> None:
    pytest.skip("BLOCKED: the host kernel32 GetLocaleInfoA shim (shim/src/kernel32.c) returns "
                "0 and writes nothing, while retail's import fills the country buffer; the "
                "bodies agree, the platform call differs")


def test_appcontext_close(h) -> None:
    h.check("AppContext_Close", setup=lambda h: h.write(APP + 0x58, u32(0x1234)),
            check_eax=False)


GETTERS = [
    ("AppContext_GetCmdLine", 0x08), ("AppContext_GethInstance", 0x00),
    ("AppContext_GethWnd", 0x04), ("AppContext_GetName", 0x14),
    ("AppContext_IsFullscreen", 0x40), ("AppContext_IsActive", 0x3C),
    ("AppContext_IsDebugged", 0x38), ("AppContext_GetCompileScripts", 0x2C),
    ("AppContext_GetDebugText", 0x34), ("AppContext_GetPlayIntro", 0x48),
    ("AppContext_GetLightmapsUsed", 0x24), ("AppContext_GetTerrainLightmapsUsed", 0x28),
    ("AppContext_GetWinInput", 0x20), ("AppContext_IsGerman", 0x1C),
    ("AppContext_GetQvmOnly", 0x30),
]


@pytest.mark.parametrize("name,off", GETTERS, ids=[name for name, _ in GETTERS])
def test_appcontext_getters(h, name: str, off: int) -> None:
    seed = 0x11223344 + off
    res = h.check(name, mem={APP + off: u32(seed)})
    assert (res.eax & 0xFFFFFFFF) == seed


SETTERS = [
    "AppContext_SetCmdLine", "AppContext_SethInstance", "AppContext_SethWnd",
    "AppContext_SetFileSysCfg", "AppContext_SetFullscreen", "AppContext_SetDebugged",
    "AppContext_SetCompileScripts", "AppContext_SetDebugText", "AppContext_SetUnused44",
    "AppContext_SetPlayIntro", "AppContext_SetLightmapsUsed",
    "AppContext_SetTerrainLightmapsUsed", "AppContext_SetWinInput",
    "AppContext_SetUnused4C", "AppContext_SetUnused50", "AppContext_SetGerman",
    "AppContext_SetQvmOnly",
]


@pytest.mark.parametrize("name", SETTERS, ids=SETTERS)
@pytest.mark.parametrize("value", [0, 1, 0x12345680, 0xFF])
def test_appcontext_setters(h, name: str, value: int) -> None:
    h.check(name, args=(value,), check_eax=False)


@pytest.mark.parametrize("hwnd", [0, 0x5555], ids=["no-window", "window"])
def test_appcontext_set_name(h, hwnd: int) -> None:
    def setup(h):
        h.write(APP + 4, u32(hwnd))
        return (h.alloc(cstr(b"Project IGI")),)

    stubs = {WINDOW_TEXT_SLOT: WINDOW_TEXT_STUB} if hwnd else None
    h.check("AppContext_SetName", setup=setup, check_eax=False, import_stubs=stubs)


@pytest.mark.parametrize("callback", [False, True], ids=["no-callback", "registered"])
@pytest.mark.parametrize("value", [0, 1, 0x1FF])
def test_appcontext_set_active(h, callback: bool, value: int) -> None:
    if callback:
        pytest.skip("BLOCKED: registered notification is a guest code-pointer call; see "
                    "tests/native/test_AppContext_SetActive_notification.py")
    h.check("AppContext_SetActive", args=(value,), check_eax=False)


def test_appcontext_set_active_callback(h) -> None:
    h.check("AppContext_SetActiveCallback", args=(0x00401234, 9), check_eax=False)


@pytest.mark.parametrize("country", [b"USA", b"usa", b"Germany", b""])
def test_appcontext_country(h, country: bytes) -> None:
    seed = {COUNTRY: country + b"\0"}
    h.check("AppContext_IsUSA", mem=seed)
    h.check("AppContext_GetCountry", mem=seed)

    def setup(h):
        return (h.alloc(cstr(country)),)

    h.check("AppContext_SetCountry", setup=setup, check_eax=False)
