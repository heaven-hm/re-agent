"""Dedicated differential test for Gun_CollFilter (US retail VA 0x0047A8E0).

Exactly one src function under test: ``Gun_CollFilter`` (src/weapon/Gun_CollFilter.c). Retail
checks the collision message's ids at +8 and +0xC against the gun's address and the magic object
the gun points at (+0x14); otherwise, when that magic object exists, it asks ``TaskType_IsA``
whether the object's int16 type descends to the MagicObj type global and whether the message's +8
id equals the object's +0x130 field. The decompiler's pseudo high half is truncated away by the
enclosing ``(uint16_t)`` cast, so the type argument is the low word of ``*(uint16_t *)(magic +
0x1C)``. Every callee runs for real on both sides: this case lays out the gun, message and magic
object in guest memory and covers every branch against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_STRIDE = 0x30
PARENT_OFFSET = 0x08
PARENT_END = 0x181
MAGIC_TYPE_GLOBAL = 0x00548648
GUN_MAGIC_OFFSET = 0x14
MAGIC_TYPE_OFFSET = 0x1C
MAGIC_ID_OFFSET = 0x130
MESSAGE_FIRST_ID = 0x08
MESSAGE_SECOND_ID = 0x0C
BASE_TYPE = 0x0042
DESCENDANT_TYPE = 0x0077
STOP_TYPE = 0x0099


def _check(h, first, second, *, magic_type=BASE_TYPE, magic_id=0, with_magic=True):
    holder = {}

    def setup(harness):
        gun = harness.alloc(bytes([0x11]) * 0x40)
        message = harness.alloc(bytes([0xAA]) * 0x20)
        magic = harness.alloc(bytes(0x140))
        if with_magic:
            harness.write(gun + GUN_MAGIC_OFFSET, struct.pack("<I", magic))
            harness.write(magic + MAGIC_TYPE_OFFSET, struct.pack("<h", magic_type))
            harness.write(magic + MAGIC_ID_OFFSET, struct.pack("<I", magic_id))
        else:
            harness.write(gun + GUN_MAGIC_OFFSET, struct.pack("<I", 0))
        harness.write(MAGIC_TYPE_GLOBAL, struct.pack("<I", BASE_TYPE))
        # DESCENDANT_TYPE's parent is BASE_TYPE, STOP_TYPE's parent ends the walk at 0x181.
        harness.write(TASK_TYPE_BASE + DESCENDANT_TYPE * ENTRY_STRIDE + PARENT_OFFSET,
                      struct.pack("<H", BASE_TYPE))
        harness.write(TASK_TYPE_BASE + STOP_TYPE * ENTRY_STRIDE + PARENT_OFFSET,
                      struct.pack("<H", PARENT_END))
        harness.write(message + MESSAGE_FIRST_ID, struct.pack("<I", first(gun, magic)))
        harness.write(message + MESSAGE_SECOND_ID, struct.pack("<I", second(gun, magic)))
        holder["message"] = message
        return gun, message

    h.check("Gun_CollFilter", setup=setup)
    return h.emu.read(holder["message"], 1)[0]


def test_Gun_CollFilter(h) -> None:
    gun_id = lambda gun, magic: gun
    magic_id = lambda gun, magic: magic
    unrelated = lambda gun, magic: 0x1111
    other = lambda gun, magic: 0x2222

    assert _check(h, gun_id, other) == 0, "message +8 equals the gun address"
    assert _check(h, magic_id, other) == 0, "message +8 equals the gun's magic object"
    assert _check(h, unrelated, gun_id) == 0, "message +0xC equals the gun address"
    assert _check(h, unrelated, magic_id) == 0, "message +0xC equals the gun's magic object"
    assert _check(h, gun_id, other, with_magic=False) == 0, "no magic object, gun id"
    assert _check(h, unrelated, other, with_magic=False) == 1, "no magic object: kept"
    assert _check(h, unrelated, other, magic_type=STOP_TYPE) == 1, "type does not descend"
    assert _check(h, unrelated, other, magic_type=DESCENDANT_TYPE, magic_id=0x5151) == 1, (
        "type descends but the +8 id does not match +0x130"
    )
    assert _check(h, unrelated, other, magic_type=DESCENDANT_TYPE, magic_id=0x1111) == 0, (
        "type descends and the +8 id matches +0x130"
    )
    assert _check(h, lambda g, m: 0x5151, other, magic_type=BASE_TYPE, magic_id=0x5151) == 0, (
        "type equals the base type and the +8 id matches +0x130"
    )
