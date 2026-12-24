"""Fixture primitives shared by the ported IGI-RE scenario files.

These mirror the helpers IGI-RE's own suite builds on (``test_menu_util.task``,
``u32``, the ``noisy`` buffer pattern used by its ``test_computer_*`` files), but
they act on a :class:`tests.harness.Harness`, which writes to both the C11 side
and the US retail oracle instead of to a single Unicorn image.
"""
from __future__ import annotations

import struct


def pack32(*values: int) -> bytes:
    """Little-endian uint32 bytes, for a ``mem=`` seed the harness writes itself."""
    return struct.pack("<%dI" % len(values), *[v & 0xFFFFFFFF for v in values])


def u32(harness, addr: int, *values: int) -> None:
    harness.write(addr, struct.pack("<%dI" % len(values), *[v & 0xFFFFFFFF for v in values]))


def u16(harness, addr: int, *values: int) -> None:
    harness.write(addr, struct.pack("<%dH" % len(values), *[v & 0xFFFF for v in values]))


def f32(harness, addr: int, *values: float) -> None:
    harness.write(addr, struct.pack("<%df" % len(values), *values))


def task(harness, size: int, type_: int = 0, parent: int = 0) -> int:
    """A task with an empty child list, at the same offsets IGI-RE seeds.

    ``+8``/``+0xC``/``+0x10`` are the child-list ring's head/tail/self links,
    ``+0x14`` the parent and ``+0x1C`` the task type.
    """
    t = harness.alloc(size)
    u32(harness, t + 8, t + 0xC, 0, t + 8, parent)
    u16(harness, t + 0x1C, type_)
    return t


def blank_task(harness, size: int, type_: int = 0x50) -> int:
    """A task whose embedded records are in their post-constructor (zero) state.

    IGI-RE's Delete/Changed cases could use a garbage-filled buffer because both
    ``VarString_Free`` and ``VarString_Bind`` were faked there. Here the real
    callees run on the C11 side, so the string records they walk must look like
    the initialised records the game's own constructor leaves behind.
    """
    return task(harness, size, type_)


# Offsets of the 13 VarString records a ComputerObjective embeds: one at +0x20,
# then a pair per objective, stride 0xCC (src/menu/ComputerObjective_Create.c).
OBJECTIVE_STRING_OFFSETS = (0x20,) + tuple(
    offset for k in range(6) for offset in (0x94 + 0xCC * k, 0xE4 + 0xCC * k))


def bound_task(harness, size: int, type_: int = 0x50) -> int:
    """A task whose embedded VarStrings hold the empty string.

    ``VarString_Bind`` parses whatever the record's ``text`` points at; retail
    spins on a null text, and no game path binds an uninitialised string, so the
    records start at the state the parser terminates on.
    """
    t = task(harness, size, type_)
    empty = harness.alloc(1)
    harness.write(empty, b"\x00")
    for offset in OBJECTIVE_STRING_OFFSETS:
        u32(harness, t + offset, empty)
    return t


def noisy(harness, size: int, type_: int = 0x50) -> int:
    """A task filled with a non-zero pattern from +0x20, so a zeroing write shows."""
    t = task(harness, size, type_)
    harness.write(t + 0x20, bytes((i * 13 + 5) & 0xFF for i in range(size - 0x20)))
    return t
