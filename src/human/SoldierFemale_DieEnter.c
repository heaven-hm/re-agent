/*
 * Project I.G.I. (2000) - decompiled function 004546C0
 *
 * Name      : SoldierFemale_DieEnter
 * Module    : human
 * Signature : uint32_t SoldierFemale_DieEnter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierFemale_DieEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal2 = *(int32_t *)(arg2 + 0x800);
  iVal1 = WeaponSlots_Get(arg2 + 0x4c4,0);
  if (iVal1 != 0) {
    Weapon_Drop(iVal1);
    WeaponSlots_Set(arg2 + 0x4c4,0,0);
  }
  Weapon_DeleteAll(arg2);
  *(uint8_t *)(arg2 + 0x33d) = 0;
  *(uint8_t *)(arg2 + 0x696) = 1;
  iVal1 = HumanDamage_GetZone(arg2 + 0x254,*(uint32_t *)(uintptr_t)(int64_t)((arg2 + 0x2e8)));
  if (((iVal2 == 0) || (iVal2 = *(int32_t *)(iVal2 + 0x3ad0), iVal2 == -1)) || (iVal2 == -1)) {
    iVal2 = *(int32_t *)(iVal1 + 8);
  }
  Anim_Play(arg2 + 0x68,0,iVal2,0,0);
  Soldier_GetDeathVelocity(arg2 + 0xd38,arg2,*(uint32_t *)(arg2 + 0xcf8),iVal2);
  HumanViewCam(arg2,3);
  HumanView_LockPitch(*(uint32_t *)(arg2 + 0x4ec));
  Human_FreezeView(arg2);
  Human_Say(arg2,string_ai_death_0053e640,4);
  Human_DisableLook(arg2);
  *(CodePointer **)(arg1 + 0x14) = SoldierFemale_DieUpdate;
  return;
}
