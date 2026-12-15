/*
 * Project I.G.I. (2000) - decompiled function 0040F760
 *
 * Name      : HumanPlayer_CycleWeapon
 * Module    : human
 * Signature : uint32_t HumanPlayer_CycleWeapon(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_CycleWeapon(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t local_8;

  iVal1 = arg1;
  iVal4 = 0;
  iVal2 = WeaponSlots_Get(arg1 + 0x4c4,0);
  if (iVal2 == 0) {
    arg1 = -1;
  }
  else {
    ptrVal3 = (int32_t *)Weapon_GetType(iVal2);
    arg1 = *ptrVal3;
  }
  if (((*(int32_t *)(iVal1 + 0xd48) == -1) || (arg2 != 0)) ||
     ((*(float *)(iVal1 + 0x204) != 0.0 && (*(float *)(iVal1 + 0x164) == 0.0)))) {
    iVal4 = 1;
  }
  if ((*(float *)(iVal1 + 0x208) == 0.0) || (*(float *)(iVal1 + 0x168) != 0.0)) {
    if (iVal4 != 0) goto label_0040f805;
  }
  else {
    iVal4 = -1;
label_0040f805:
    iVal2 = globalData_0056df18;
    if (*(int32_t *)(iVal1 + 0xde4) == 0) {
      do {
        if (iVal2 == 0) goto label_0040f82d;
        iVal2 = iVal2 + -1;
        iVal5 = *(int32_t *)(iVal1 + 0xd48) + iVal4;
        *(int32_t *)(iVal1 + 0xd48) = iVal5;
        if (iVal5 < globalData_0056df18) {
          if (iVal5 < 0) {
            *(int32_t *)(iVal1 + 0xd48) = globalData_0056df18 + -1;
          }
        }
        else {
          *(uint32_t *)(iVal1 + 0xd48) = 0;
        }
        local_8 = (&globalData_0056df1c)[*(int32_t *)(iVal1 + 0xd48)];
        iVal5 = Task_FindWeapon(iVal1,local_8);
      } while ((iVal5 == 0) || (iVal5 = Weapon_HasAmmo(iVal5), iVal5 == 0));
    }
    else {
      ptrVal3 = (int32_t *)Weapon_GetType(*(int32_t *)(iVal1 + 0xde4));
      local_8 = *ptrVal3;
      *(uint32_t *)(iVal1 + 0xde4) = 0;
    }
    if (local_8 != -1) goto label_0040f901;
  }
label_0040f82d:
  local_8 = (int32_t)(int64_t)ROUND(*(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e4)));
  iVal2 = Task_FindWeapon(iVal1,local_8);
  if (iVal2 != 0) {
    iVal2 = Weapon_HasAmmo(iVal2);
    if (iVal2 == 0) {
      local_8 = -1;
    }
    else {
      iVal2 = 0;
      if (0 < globalData_0056df18) {
        ptrVal3 = &globalData_0056df1c;
        do {
          if (*ptrVal3 == local_8) {
            *(int32_t *)(iVal1 + 0xd48) = iVal2;
          }
          iVal2 = iVal2 + 1;
          ptrVal3 = ptrVal3 + 1;
        } while (iVal2 < globalData_0056df18);
      }
    }
  }
label_0040f901:
  if ((local_8 != arg1) && (iVal2 = Task_FindWeapon(iVal1,local_8), iVal2 != 0)) {
    *(int32_t *)(iVal1 + 0xd4c) = local_8;
  }
  return;
}
