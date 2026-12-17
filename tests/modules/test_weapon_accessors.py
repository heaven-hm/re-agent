"""Generated global-accessor scenarios for the weapon module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("AmmoList_GetEvent", 0x0047CDC0, 0x005C10E8, 1),
    ("AmmoPickup_GetEvent", 0x0046D410, 0x0053FE28, 1),
    ("Grenade_GetEvent", 0x00477030, 0x005BE3B8, 1),
    ("GunPickup_GetEvent", 0x0046C970, 0x0053FDE0, 1),
    ("GunShot_GetEvent", 0x0047B100, 0x005BE3CC, 1),
    ("Gun_GetEvent0", 0x00477C00, 0x005407B8, 1),
    ("Gun_GetEvent1", 0x00477C10, 0x005407B9, 1),
    ("Gun_GetEvent2", 0x00477C20, 0x005407BA, 1),
    ("Gun_GetEvent3", 0x00477C30, 0x005407BB, 1),
    ("Gun_GetEvent4", 0x00477C40, 0x005407BC, 1),
    ("Gun_GetType", 0x00477BF0, 0x005BE3C6, 2),
    ("WeaponConfig_GetEvent", 0x004071D0, 0x005690D8, 1),
    ("WeaponType_GetInitEvent2", 0x00413B40, 0x005391B0, 1),
    ("WeaponType_GetSizeEvent", 0x00413B00, 0x005391AC, 1),
    ("Weapon_GetDeselectEvent", 0x004F2030, 0x00A76C04, 4),
    ("Weapon_GetEvent3", 0x004F2000, 0x00A76C01, 1),
    ("Weapon_GetEvent4", 0x004F2010, 0x00A76C10, 1),
    ("Weapon_GetMoveEvent", 0x004F1FE0, 0x00A76C09, 1),
    ("Weapon_GetSelectEvent", 0x004F2020, 0x00A76BFC, 4),
    ("Weapon_GetSlotsEvent", 0x004F1FC0, 0x00A76C02, 1),
    ("Weapon_GetStateEvent", 0x004F1FD0, 0x00A76C03, 1),
    ("Weapon_GetTriggerEvent", 0x004F1FF0, 0x00A76C00, 1),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
