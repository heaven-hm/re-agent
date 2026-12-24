"""Differential test for Train_ReadInputHandler (US retail VA 0x0042B2F0).

src/vehicle/Train_ReadInputHandler.c writes the first two words of the message
struct with throttle/brake values selected by the keyboard state at 0x00C28C62.
The fixture passes a real message-pointer pair so both stores are observable and
covers the idle path, the forward-key path (0x00C28C64 set) and the active-key
branch with the negative counterpart clear.
"""
from __future__ import annotations

import struct

KEYS = 0x00C28C62


def _seed(harness, pressed):
    block = bytearray(0x200)
    for offset, value in pressed.items():
        block[offset] = value
    harness.write(KEYS, bytes(block))


def test_Train_ReadInputHandler(h) -> None:
    cases = [
        (),
        ((0x02, 0x80),),
        ((0x9D, 0x80), (0x02, 0x80), (0x102, 0x00)),
    ]
    for pressed_list in cases:
        pressed = dict(pressed_list)
        made: dict[str, int] = {}

        def setup(harness, pressed=pressed):
            message = harness.alloc(struct.pack("<II", 0x11111111, 0x22222222))
            msg = harness.alloc(struct.pack("<I", message))
            _seed(harness, pressed)
            made.update(message=message, msg=msg)
            return [msg, msg]

        h.check("Train_ReadInputHandler", setup=setup)
