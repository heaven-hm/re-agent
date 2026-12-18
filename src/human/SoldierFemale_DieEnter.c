/*
 * Project I.G.I. (2000) - decompiled function 004546C0
 *
 * Name      : SoldierFemale_DieEnter
 * Module    : human
 * Signature : void SoldierFemale_DieEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierFemale_DieEnter(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t get;
  int32_t intValue2;

  intValue2 = *(int32_t *)(human + 0x800);
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  if (get != 0) {
    Weapon_Drop(get);
    WeaponSlots_Set((Task **)(uintptr_t)(human + 0x4c4), (int)(0), (Task *)(uintptr_t)(0));
  }
  Weapon_DeleteAll((Task *)(uintptr_t)(human));
  *(uint8_t *)(human + 0x33d) = 0;
  *(uint8_t *)(human + 0x696) = 1;
  get = HumanDamage_GetZone(human + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)));
  if (((intValue2 == 0) || (intValue2 = *(int32_t *)(intValue2 + 0x3ad0), intValue2 == -1)) || (intValue2 == -1)) {
    intValue2 = *(int32_t *)(get + 8);
  }
  Anim_Play(human + 0x68,0,intValue2,0,0);
  Soldier_GetDeathVelocity((double *)(uintptr_t)(human + 0xd38), (Human *)(uintptr_t)(human), (int)(*(uint32_t *)(human + 0xcf8)), (int)(intValue2));
  HumanViewCam((Human *)(uintptr_t)(human), (int)(3));
  HumanView_LockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  Human_FreezeView((Human *)(uintptr_t)(human));
  Human_Say((Human *)(uintptr_t)(human), (const char *)(uintptr_t)(string_ai_death_0053e640), (int)(4));
  Human_DisableLook((Human *)(uintptr_t)(human));
  *(CodePointer **)(stateMachine + 0x14) = SoldierFemale_DieUpdate;
  return;

}
