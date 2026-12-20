"""Dedicated Unicorn differential test for Keys_WndProc (US retail 0x0048A730).

platform_key() posts the Win32 messages these paths consume:

    WM_KEYDOWN (0x0100): menu/navigation VK -> fixed DIK push
    WM_CHAR    (0x0102): printable character -> pushed as-is
    WM_KEYUP   (0x0101): ignored

The test compares the recovered src/ C11 Keys_WndProc against the original US
retail x86 in the Unicorn oracle while watching the 32-slot US key queue at
0x005C8B20 (keys[32], head @0x80, count @0x84).
"""
from __future__ import annotations

import struct

BASE = 0x005C8B20
SIZE = 0x88
HEAD_OFF = 0x80
COUNT_OFF = 0x84


def _queue(head: int = 0, count: int = 0, keys: dict[int, int] | None = None) -> bytes:
    buf = bytearray(SIZE)
    for slot, value in (keys or {}).items():
        struct.pack_into("<I", buf, slot * 4, value & 0xFFFFFFFF)
    struct.pack_into("<i", buf, HEAD_OFF, head)
    struct.pack_into("<i", buf, COUNT_OFF, count)
    return bytes(buf)


def _check(h, msg: int, key: int, *, queue: bytes | None = None):
    mem = {BASE: queue if queue is not None else _queue()}
    return h.check(
        "Keys_WndProc",
        [0x00010010, msg, key],
        mem=mem,
        watch={BASE: SIZE},
    )


def test_wm_keydown_special_keys(h) -> None:
    # Every fixed VK mapping in the retail switch (negative values are the
    # game's internal key codes pushed as 32-bit two's-complement values).
    mappings = (
        (0x08, 0xFFFFFFFB),  # backspace
        (0x09, 0xFFFFFFF5),  # tab
        (0x0D, 0xFFFFFFF9),  # return
        (0x1B, 0xFFFFFFF8),  # escape
        (0x23, 0xFFFFFFF6),  # end
        (0x24, 0xFFFFFFF7),  # home
        (0x25, 0xFFFFFFFF),  # left
        (0x26, 0xFFFFFFFD),  # up
        (0x27, 0xFFFFFFFE),  # right
        (0x28, 0xFFFFFFFC),  # down
        (0x2E, 0xFFFFFFFA),  # delete
    )
    for vk, pushed in mappings:
        res = _check(h, 0x0100, vk)
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.u32(BASE + COUNT_OFF) == 1
        assert h.emu.u32(BASE) == pushed

    # Non-menu WM_KEYDOWN keys are intentionally not pushed.
    queue = _queue()
    res = _check(h, 0x0100, 0x57, queue=queue)
    assert res.eax & 0xFFFFFFFF == 1
    assert h.emu.read(BASE, SIZE) == queue


def test_wm_char_printable_and_ignored_controls(h) -> None:
    # Printable WM_CHAR pushes the character itself.
    res = _check(h, 0x0102, 0x57)
    assert res.eax & 0xFFFFFFFF == 1
    assert h.emu.u32(BASE + COUNT_OFF) == 1
    assert h.emu.u32(BASE) == 0x57

    # WM_CHAR backspace/return/escape are filtered and must not push.
    for vk in (0x08, 0x0D, 0x1B):
        queue = _queue(head=3, count=2, keys={3: 0x11111111, 4: 0x22222222})
        res = _check(h, 0x0102, vk, queue=queue)
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.read(BASE, SIZE) == queue


def test_wm_keyup_and_unrelated_messages_ignored(h) -> None:
    queue = _queue(head=1, count=1, keys={1: 0x55})
    for msg in (0x0101, 0x0200):
        res = _check(h, msg, 0x57, queue=queue)
        assert res.eax & 0xFFFFFFFF == 1
        assert h.emu.read(BASE, SIZE) == queue
