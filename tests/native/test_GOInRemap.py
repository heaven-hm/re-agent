"""Dedicated differential test for GOInRemap (retail VA 0x004037C0).

Retail reads the profile key count, derives the key index, stores the two byte fields and the masked dword of the remap entry, and bumps the counter.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.script_handler_fixtures import (
    ARGS,
    DATA,
    OUT,
    handler_memory,
)


def test_GOInRemap(h) -> None:
    mem = handler_memory([1, 2, 4660])
    mem[0x00BC2380] = u32(1)
    mem[0x00BC28BC] = u32(0x100)
    h.check("GOInRemap", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00BC31BC: 0xC, 0x00BC28BC: 0x4})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
