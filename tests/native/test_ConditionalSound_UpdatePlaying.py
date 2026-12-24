"""Dedicated differential test for ConditionalSound_UpdatePlaying (retail VA 0x004252E0).

Exactly one src function under test: ConditionalSound_UpdatePlaying
(src/sound/ConditionalSound_UpdatePlaying.c). Retail branches on the play flag at +0xA8:
when it is set it asks SoundHandle_IsPlaying for the handle at +0xB8 and stores the answer
at +0xB2; otherwise it follows the trigger pointer at +0x120 and stores 1 or 0 at +0xB2
depending on the trigger's first word.

The fixture seeds the three outcomes of the trigger branch and the play-flag branch, with
the sound-playing registry empty so SoundHandle_IsPlaying answers 0 without entering the
guest voice dispatcher.
"""
from __future__ import annotations

import struct

SOUND = 0x00B00000
TRIGGER = 0x00B01000
PLAYING_REGISTRY = 0x00A5E5F4
STATE_BYTE = 0xB2
PLAY_FLAG_BYTE = 0xA8
TRIGGER_OFFSET = 0x120


def _check(h, *, play_flag: int, trigger_present: bool, trigger_word: int):
    body = bytearray(0x160)
    body[PLAY_FLAG_BYTE] = play_flag
    if trigger_present:
        struct.pack_into("<I", body, TRIGGER_OFFSET, TRIGGER)
        mem = {SOUND: bytes(body), TRIGGER: struct.pack("<II", trigger_word, 0)}
        watch = {SOUND: 0x160, TRIGGER: 8}
    else:
        mem = {SOUND: bytes(body)}
        watch = {SOUND: 0x160}
    mem[PLAYING_REGISTRY] = struct.pack("<I", 0)
    return h.check("ConditionalSound_UpdatePlaying", [SOUND], mem=mem, watch=watch)


def test_ConditionalSound_UpdatePlaying_trigger_set(h) -> None:
    _check(h, play_flag=0, trigger_present=True, trigger_word=1)


def test_ConditionalSound_UpdatePlaying_trigger_clear(h) -> None:
    _check(h, play_flag=0, trigger_present=True, trigger_word=0)


def test_ConditionalSound_UpdatePlaying_no_trigger(h) -> None:
    _check(h, play_flag=0, trigger_present=False, trigger_word=0)


def test_ConditionalSound_UpdatePlaying_play_flag(h) -> None:
    _check(h, play_flag=1, trigger_present=False, trigger_word=0)
