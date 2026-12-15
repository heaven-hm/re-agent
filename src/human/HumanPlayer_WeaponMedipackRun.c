/*
 * Project I.G.I. (2000) - decompiled function 0040FBE0
 *
 * Name      : HumanPlayer_WeaponMedipackRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponMedipackRun(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_WeaponMedipackRun(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  float * fPtr2;
  float fVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t stackU_8;

  iVal1 = *(int32_t *)(arg2 + 0x4ec);
  iVal7 = arg2 + 0x4c4;
  uVal4 = WeaponSlots_Get(iVal7,0);
  iVal5 = Weapon_GetType(uVal4);
  if (*(float *)(arg2 + 0x1c8) == 0.0) {
    uVal4 = WeaponSlots_Get(iVal7,0);
    iVal6 = Weapon_GetType(uVal4);
    Anim_Play(iVal1 + 0x68,0,*(uint32_t *)(iVal6 + 0x68c),0,0);
    *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponWaitRun;
  }
  if (*(int32_t *)(arg2 + 0xd6c) == 0) {
    uVal4 = Script_EvalConst(string_AMMO_ID_MEDIPACK_00538e2c);
    iVal6 = AmmoList_Find(arg2 + 0x340,uVal4);
    if (iVal6 != 0) {
      if ((*(int32_t *)(iVal6 + 4) == 0) || (*(float *)(arg2 + 0x254) == 0.0)) {
        uVal4 = WeaponSlots_Get(iVal7,0);
        iVal7 = Weapon_GetType(uVal4);
        Anim_Play(iVal1 + 0x68,0,*(uint32_t *)(iVal7 + 0x68c),0,0);
        *(CodePointer **)(arg1 + 0x14) = HumanPlayer_WeaponWaitRun;
        return;
      }
      fPtr2 = *(float **)(uintptr_t)(int64_t)((iVal5 + 0x6e4));
      *(int32_t *)(iVal6 + 4) = *(int32_t *)(iVal6 + 4) + -1;
      fVal3 = *(float *)(arg2 + 0x254) - *(float *)(arg2 + 600) * *fPtr2;
      *(float *)(arg2 + 0x254) = fVal3;
      if (0.0 <= fVal3) {
        if (*(float *)(arg2 + 600) < fVal3) {
          *(uint32_t *)(arg2 + 0x254) = *(uint32_t *)(arg2 + 600);
        }
      }
      else {
        *(uint32_t *)(arg2 + 0x254) = 0;
      }
      stackU_8 = (uint32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(iVal5 + 0x644)) * 30.0);
      *(uint32_t *)(arg2 + 0xd6c) = stackU_8;
      return;
    }
  }
  else {
    *(int32_t *)(arg2 + 0xd6c) = *(int32_t *)(arg2 + 0xd6c) + -1;
  }
  return;
}
