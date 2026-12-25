"""Differential test for MenuManager_CheckLanguage (US retail VA 0x00418790).

Retail dispatches the MenuWindow_GetLoadEvent * 0x180 + window[0x1c] handler with the +0x30 window,
stores Profile_GetLanguage() at +0x27e4 and refreshes the manager only when the language changed.
"""
from __future__ import annotations

import struct

LOAD_EVENT = 0x0053B914
PROFILE_INDEX = 0x00BC2384
PROFILE_TABLE = 0x00BC2388
EVENT_TABLE = 0x00A96AE0
TARGET = 0x0048F140
EVENT_VALUE = 5
WINDOW_EVENT = 3
LANGUAGE = 2


def _run(h, event_value, language):
    seen = {}

    def setup(harness):
        manager = harness.alloc(0x2900)
        window = harness.alloc(0x40)
        harness.write(manager + 0x30, struct.pack("<I", window))
        harness.write(manager + 0x27E4, struct.pack("<I", language))
        harness.write(window + 0x1C, struct.pack("<I", WINDOW_EVENT))
        harness.write(LOAD_EVENT, struct.pack("<I", event_value))
        harness.write(PROFILE_INDEX, struct.pack("<I", 0))
        harness.write(PROFILE_TABLE + 4, struct.pack("<I", language))
        slot = event_value * 0x180 + WINDOW_EVENT
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen.update(manager=manager, window=window)
        return [manager]

    h.check("MenuManager_CheckLanguage", setup=setup, fakes={TARGET: (1, 0, 0)},
            watch={LOAD_EVENT: 4, PROFILE_INDEX: 4})
    return seen


def test_MenuManager_CheckLanguage_dispatches_the_window_handler(h) -> None:
    seen = _run(h, EVENT_VALUE, LANGUAGE)
    assert h.emu.calls(1) == [(TARGET, [seen["window"]])]
    assert h.emu.read(seen["manager"] + 0x27E4, 4) == struct.pack("<I", LANGUAGE)


def test_MenuManager_CheckLanguage_uses_the_seeded_window_event(h) -> None:
    seen = _run(h, 2, LANGUAGE)
    assert h.emu.calls(1) == [(TARGET, [seen["window"]])]
