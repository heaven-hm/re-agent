/*
 * Project I.G.I. (2000) - decompiled function 004593C0
 *
 * Name      : SoldierPistol_DieEnter
 * Module    : human
 * Signature : uint32_t SoldierPistol_DieEnter(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.267, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierPistol_DieEnter(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  char cVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t aiStack_8 [2];

  iVal3 = arg2;
  iVal2 = *(int32_t *)(arg2 + 0x800);
  iVal1 = arg2 + 0x4c4;
  iVal6 = arg2 + 0x254;
  aiStack_8[0] = 0x1a;
  aiStack_8[1] = 0x18;
  arg2 = -1;
  iVal5 = WeaponSlots_Get(iVal1,0);
  if (iVal5 != 0) {
    Weapon_Drop(iVal5);
    WeaponSlots_Set(iVal1,0,0);
  }
  Weapon_DeleteAll(iVal3);
  *(uint8_t *)(iVal3 + 0x33d) = 0;
  *(uint8_t *)(iVal3 + 0x696) = 1;
  iVal1 = *(int32_t *)(uintptr_t)(int64_t)((iVal3 + 0x2e8));
  iVal6 = HumanDamage_GetZone(iVal6,iVal1);
  if ((iVal2 == 0) || (iVal2 = *(int32_t *)(iVal2 + 0x3ad0), iVal2 == -1)) {
    uVal7 = Game_GetRandom(2);
    iVal5 = Random_Int(uVal7);
    iVal2 = *(int32_t *)(iVal3 + 0xd1c);
    if (-1 < iVal2) {
      if (iVal2 < 2) {
        cVal4 = Soldier_TurnToHit(iVal3,iVal3 + 0xd20);
        arg2 = 0x1c - (uint32_t)(cVal4 != '\0');
      }
      else if (iVal2 == 2) {
        if ((iVal1 == 0xf) || (iVal1 == 0x10)) {
          arg2 = *(int32_t *)(iVal6 + 8 + iVal5 * 4);
        }
        else {
          arg2 = aiStack_8[iVal5];
        }
      }
    }
  }
  else {
    arg2 = iVal2;
  }
  Anim_Play(iVal3 + 0x68,0,arg2,0,0);
  Soldier_GetDeathVelocity(iVal3 + 0xd38,iVal3,*(uint32_t *)(iVal3 + 0xcf8),arg2);
  HumanViewCam(iVal3,3);
  HumanView_LockPitch(*(uint32_t *)(iVal3 + 0x4ec));
  Human_FreezeView(iVal3);
  Human_Say(iVal3,string_ai_death_0053e640,4);
  Human_DisableLook(iVal3);
  *(CodePointer **)(arg1 + 0x14) = SoldierPistol_DieUpdate;
  return;
}
