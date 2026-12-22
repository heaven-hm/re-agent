/*
 * Project I.G.I. (2000) - decompiled function 0040F760
 *
 * Name      : HumanPlayer_CycleWeapon
 * Module    : human
 * Signature : void HumanPlayer_CycleWeapon(HumanPlayer * humanPlayer, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_CycleWeapon(HumanPlayer * humanPlayer, int intValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t force = (int32_t)(intValue);
  int32_t intValue1;
  int32_t get;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t weapon;
  int32_t localVar_8;

  intValue1 = human;
  intValue4 = 0;
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  if (get == 0) {
    human = -1;
  }
  else {
    ptrVal3 = (int32_t *)Weapon_GetType((void *)(uintptr_t)(get));
    human = *ptrVal3;
  }
  if (((*(int32_t *)(intValue1 + 0xd48) == -1) || (force != 0)) ||
     ((*(float *)(intValue1 + 0x204) != 0.0 && (*(float *)(intValue1 + 0x164) == 0.0)))) {
    intValue4 = 1;
  }
  if ((*(float *)(intValue1 + 0x208) == 0.0) || (*(float *)(intValue1 + 0x168) != 0.0)) {
    if (intValue4 != 0) goto label_0040f805;
  }
  else {
    intValue4 = -1;
label_0040f805:
    get = globalData_0056df18;
    if (*(int32_t *)(intValue1 + 0xde4) == 0) {
      do {
        if (get == 0) goto label_0040f82d;
        get = get + -1;
        weapon = *(int32_t *)(intValue1 + 0xd48) + intValue4;
        *(int32_t *)(intValue1 + 0xd48) = weapon;
        if (weapon < globalData_0056df18) {
          if (weapon < 0) {
            *(int32_t *)(intValue1 + 0xd48) = globalData_0056df18 + -1;
          }
        }
        else {
          *(uint32_t *)(intValue1 + 0xd48) = 0;
        }
        localVar_8 = (&globalData_0056df1c)[*(int32_t *)(intValue1 + 0xd48)];
        weapon = Task_FindWeapon((void *)(uintptr_t)(intValue1), (int)(localVar_8));
      } while ((weapon == 0) || (weapon = Weapon_HasAmmo((void *)(uintptr_t)(weapon)), weapon == 0));
    }
    else {
      ptrVal3 = (int32_t *)Weapon_GetType((void *)(uintptr_t)(*(int32_t *)(intValue1 + 0xde4)));
      localVar_8 = *ptrVal3;
      *(uint32_t *)(intValue1 + 0xde4) = 0;
    }
    if (localVar_8 != -1) goto label_0040f901;
  }
label_0040f82d:
  localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(uintptr_t)(int64_t)((intValue1 + 0x1e4)));
  get = Task_FindWeapon((void *)(uintptr_t)(intValue1), (int)(localVar_8));
  if (get != 0) {
    get = Weapon_HasAmmo((void *)(uintptr_t)(get));
    if (get == 0) {
      localVar_8 = -1;
    }
    else {
      get = 0;
      if (0 < globalData_0056df18) {
        ptrVal3 = &globalData_0056df1c;
        do {
          if (*ptrVal3 == localVar_8) {
            *(int32_t *)(intValue1 + 0xd48) = get;
          }
          get = get + 1;
          ptrVal3 = ptrVal3 + 1;
        } while (get < globalData_0056df18);
      }
    }
  }
label_0040f901:
  if ((localVar_8 != human) && (get = Task_FindWeapon((void *)(uintptr_t)(intValue1), (int)(localVar_8)), get != 0)) {
    *(int32_t *)(intValue1 + 0xd4c) = localVar_8;
  }
  return;

}
