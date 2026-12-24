"""Ported from IGI-RE: Weapon_InitEvents / Weapon_FreeEvents, the weapon event
getters, and the weapon-slot accessors (0x004F1EE0-0x004F2140).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_param_weapon.py, tests/test_menu_util.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address was taken through ``docs/igire_port_map.json``, which
  corroborates the EU symbol against the US retail function by name, address,
  a decompiled US block and a radare2 CFG whose ordered call targets match the
  call sequence of IGI-RE's recovered C body. In this file every target sits at
  the identical US address (0x004F1EE0-0x004F2140), corroborated per row.
* ``compare(emu, addr, name, setup)`` became ``h.check(name, setup=...)``: the
  US retail side runs in the Unicorn oracle and the C11 side in ``igi1``, so the
  comparison is against the original US machine code rather than a hooked DLL.
* The scenario file's helpers are imported from ``tests/test_menu_util.py``
  (there is no ``test_param_util.py`` in IGI-RE at this commit). The only helper
  the active cases use is ``u32``, which ``tests/igire/support.py`` already
  provides; the handler table, ``trap``, ``handler`` and ``set_handler`` were
  only needed by the two targets that are inactive here, so they were not
  ported.
* IGI-RE initialised memory, script and task systems once at module import.
  This harness resets guest state before every case, so the state each case
  needs is seeded explicitly. The event getters read the nine US globals named
  by their C11 bodies (``src/weapon/Weapon_Get*Event.c``, 0x00A76BFC-0x00A76C10);
  the getter matrix keeps IGI-RE's 0xA1..0xB8 seed written across that range.
* ``Weapon_InitEvents`` calls the real ``TaskEvent_Alloc``/``TaskEvent_Alloc2``
  on the C11 side, and ``Weapon_FreeEvents`` calls the real
  ``TaskEvent_Free``/``TaskEvent_Free2``. Both operate on the task-event table
  at 0x0054F930 (``GuestTaskEvent``: 6 bytes per slot, ``used`` at +2, per
  ``src/us_guest_types.h``), so those cases seed the table through ``mem=``.
  ``Weapon_FreeEvents`` used to call ``Weapon_InitEvents`` in its fixture;
  here it starts from the equivalent post-init state instead: the slot values
  0x20-0x28 that nine clean allocations produce, and those nine table slots
  marked used so the frees have an observable write to compare.
* The nine getter masks are unchanged; they are the masks the active table
  itself declares (0xFF for the byte getters, 0xFFFFFFFF for the 32-bit ones),
  so the harness checks the same scope without any override.
* ``test_slots_set`` (5 matrix points), ``test_select_next`` (15 matrix points)
  and ``test_select_next_no_children`` are BLOCKED markers, not dropped:
  ``WeaponSlots_Set`` 0x004F2070 and ``WeaponSlots_SelectNext`` 0x004F2140 are
  rejected by the bridge (``uses-CodePointer`` - they call handlers through the
  indirect table at 0x00A96AE0), so they are not active natives in this build
  and would compare against guest fallback. Their parametrised matrices are
  kept intact and each case names itself in the skip.
* Every active target was checked against the US retail disassembly
  (0x004F1EE0-0x004F206C): the getters are ``mov al,[0x00A76Cxx]; ret`` or
  ``mov eax,[0x00A76BFC/04]; ret``, ``WeaponSlots_Init`` zeroes the three dwords
  at ``[esp+4]``, ``WeaponSlots_Get`` returns ``[arg0 + arg1*4]``,
  ``Weapon_InitEvents`` stores the nine allocator returns in the same order,
  and ``Weapon_FreeEvents`` frees the same nine slots in order. One body
  disagreement was found: retail stores the allocation at 0x00A76C10 with a
  one-byte ``MOV [0x00A76C10], AL`` (0x004F1F25), while the C11 body assigns
  through the ``uint32_t``-typed ``globalData_00a76c10`` and stores four bytes,
  zeroing the adjacent 0x00A76C11-0x00A76C13 padding. That case is a strict
  xfail with the padding seeded non-zero so the wider store shows.

Ported scenario cases: 13 executed across 5 test functions (1 xfail), plus 21
BLOCKED case markers (3 test functions: 5 for WeaponSlots_Set, 15 for
WeaponSlots_SelectNext, 1 for its no-children case).
"""
from __future__ import annotations

import struct

import pytest

from tests.igire.support import u32

# US retail globals named by the C11 bodies under test
# (src/weapon/Weapon_Get*Event.c, src/weapon/Weapon_InitEvents.c,
# src/weapon/Weapon_FreeEvents.c): the event ids sit in one 24-byte block.
WEAPON_EVENTS = 0x00A76BFC
WEAPON_EVENT_BYTES = 0x18

# Task-event table walked by the real TaskEvent_Alloc / TaskEvent_Free callees
# (src/qtask/TaskEvent_Alloc.c, src/qtask/TaskEvent_Free.c; GuestTaskEvent in
# src/us_guest_types.h is 6 bytes with `used` at +2).
TASK_EVENT_TABLE = 0x0054F930
TASK_EVENT_TABLE_BYTES = 0x600

# Slot values Weapon_InitEvents assigns in call order on a clean table: the
# allocator starts at slot 0x20 and takes the first nine free slots.
INIT_EVENT_SLOTS = (0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28)

GETTER_SEED = bytes(range(0xA1, 0xA1 + 0x18))

# Task types referenced by IGI-RE's WeaponSlots_Set / SelectNext matrices.
GUN, PISTOL = 5, 6


def events_after_init() -> bytes:
    """The weapon event globals as Weapon_InitEvents leaves them.

    Allocation order in src/weapon/Weapon_InitEvents.c: Slots, State, Move,
    Trigger, Event3, Event4, Select (32-bit), Deselect (32-bit), Event7.
    """
    data = bytearray(WEAPON_EVENT_BYTES)
    data[0x00:0x04] = struct.pack("<I", INIT_EVENT_SLOTS[6])  # 0x00A76BFC select
    data[0x04] = INIT_EVENT_SLOTS[3]                          # 0x00A76C00 trigger
    data[0x05] = INIT_EVENT_SLOTS[4]                          # 0x00A76C01 event 3
    data[0x06] = INIT_EVENT_SLOTS[0]                          # 0x00A76C02 slots
    data[0x07] = INIT_EVENT_SLOTS[1]                          # 0x00A76C03 state
    data[0x08:0x0C] = struct.pack("<I", INIT_EVENT_SLOTS[7])  # 0x00A76C04 deselect
    data[0x0C] = INIT_EVENT_SLOTS[8]                          # 0x00A76C08 event 7
    data[0x0D] = INIT_EVENT_SLOTS[2]                          # 0x00A76C09 move
    data[0x10] = INIT_EVENT_SLOTS[5]                          # 0x00A76C10 event 4
    return bytes(data)


def task_event_table_in_use() -> bytes:
    """A task-event table whose INIT_EVENT_SLOTS entries are marked used."""
    table = bytearray(TASK_EVENT_TABLE_BYTES)
    for slot in INIT_EVENT_SLOTS:
        table[slot * 6 + 2] = 1
    return bytes(table)


@pytest.mark.xfail(
    strict=True,
    reason="C11 body defect: retail 0x004F1F25 is "
    "`a2 10 6c a7 00  MOV [0x00A76C10], AL`, a one-byte store of the sixth allocation. "
    "src/weapon/Weapon_InitEvents.c assigns through globalData_00a76c10, declared "
    "uint32_t in src/globals.h (0x00A76C10), so the C11 body stores four bytes and "
    "zeroes 0x00A76C11-0x00A76C13, which retail leaves untouched. The fixture seeds "
    "those padding bytes 0xEE so the wider store is visible in the compared region. "
    "The case goes green the moment the body uses a byte store, and strict=True then "
    "fails until this marker is removed.",
)
def test_init_events(h) -> None:
    seed = bytearray(WEAPON_EVENT_BYTES)
    seed[0x15:0x18] = b"\xee\xee\xee"  # 0x00A76C11-0x00A76C13 (after 0x00A76C10)
    h.check(
        "Weapon_InitEvents",
        mem={
            WEAPON_EVENTS: bytes(seed),
            TASK_EVENT_TABLE: bytes(TASK_EVENT_TABLE_BYTES),
        },
    )


def test_free_events(h) -> None:
    h.check(
        "Weapon_FreeEvents",
        mem={
            WEAPON_EVENTS: events_after_init(),
            TASK_EVENT_TABLE: task_event_table_in_use(),
        },
    )


@pytest.mark.parametrize("addr,name,mask", [
    (0x4F1FC0, "Weapon_GetSlotsEvent", 0xFF), (0x4F1FD0, "Weapon_GetStateEvent", 0xFF),
    (0x4F1FE0, "Weapon_GetMoveEvent", 0xFF), (0x4F1FF0, "Weapon_GetTriggerEvent", 0xFF),
    (0x4F2000, "Weapon_GetEvent3", 0xFF), (0x4F2010, "Weapon_GetEvent4", 0xFF),
    (0x4F2020, "Weapon_GetSelectEvent", 0xFFFFFFFF), (0x4F2030, "Weapon_GetDeselectEvent", 0xFFFFFFFF),
    (0x4F2040, "Weapon_GetEvent7", 0xFF)])
def test_getters(h, addr: int, name: str, mask: int) -> None:
    assert h.emu.by_name(name).ret_mask == mask
    h.check(name, mem={WEAPON_EVENTS: GETTER_SEED})


def test_slots_init(h) -> None:
    def setup(harness):
        slots = harness.alloc(16)
        u32(harness, slots, 1, 2, 3, 4)
        return [slots]

    h.check("WeaponSlots_Init", setup=setup)


def test_slots_get(h) -> None:
    def setup(harness):
        slots = harness.alloc(12)
        u32(harness, slots, 0x11, 0x22, 0x33)
        return [slots, 2]

    h.check("WeaponSlots_Get", setup=setup)


@pytest.mark.parametrize("old,new", [(None, None), (GUN, None), (PISTOL, None), (None, GUN), (GUN, PISTOL)])
def test_slots_set(old, new) -> None:
    pytest.skip(
        f"BLOCKED: WeaponSlots_Set 0x004F2070 is not an active native in this build "
        f"(rejected by the bridge: uses-CodePointer), so case old={old} new={new} would "
        f"compare against guest fallback and prove nothing."
    )


@pytest.mark.parametrize("cur", [None, 1, 3, 4, 6])
@pytest.mark.parametrize("slot", [1, 2, 3])
def test_select_next(cur, slot) -> None:
    pytest.skip(
        f"BLOCKED: WeaponSlots_SelectNext 0x004F2140 is not an active native in this build "
        f"(rejected by the bridge: uses-CodePointer), so case cur={cur} slot={slot} would "
        f"compare against guest fallback and prove nothing."
    )


def test_select_next_no_children() -> None:
    pytest.skip(
        "BLOCKED: WeaponSlots_SelectNext 0x004F2140 is not an active native in this build "
        "(rejected by the bridge: uses-CodePointer), so the no-children case would compare "
        "against guest fallback and prove nothing."
    )
