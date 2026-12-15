/*
 * Project I.G.I. (2000) - decompiled function 0040F760
 *
 * Name      : HumanPlayer_CycleWeapon
 * Module    : human
 * Signature : void HumanPlayer_CycleWeapon(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_CycleWeapon(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t localValue_8;

  integerValue1 = parameter1;
  integerValue4 = 0;
  integerValue2 = Table_GetAt(parameter1 + 0x4c4,0);
  if (integerValue2 == 0) {
    parameter1 = -1;
  }
  else {
    pointerValue3 = (int32_t *)Weapon_GetType(integerValue2);
    parameter1 = *pointerValue3;
  }
  if (((*(int32_t *)(integerValue1 + 0xd48) == -1) || (parameter2 != 0)) ||
     ((*(float *)(integerValue1 + 0x204) != 0.0 && (*(float *)(integerValue1 + 0x164) == 0.0)))) {
    integerValue4 = 1;
  }
  if ((*(float *)(integerValue1 + 0x208) == 0.0) || (*(float *)(integerValue1 + 0x168) != 0.0)) {
    if (integerValue4 != 0) goto label_0040f805;
  }
  else {
    integerValue4 = -1;
label_0040f805:
    integerValue2 = globalData_0056df18;
    if (*(int32_t *)(integerValue1 + 0xde4) == 0) {
      do {
        if (integerValue2 == 0) goto label_0040f82d;
        integerValue2 = integerValue2 + -1;
        integerValue5 = *(int32_t *)(integerValue1 + 0xd48) + integerValue4;
        *(int32_t *)(integerValue1 + 0xd48) = integerValue5;
        if (integerValue5 < globalData_0056df18) {
          if (integerValue5 < 0) {
            *(int32_t *)(integerValue1 + 0xd48) = globalData_0056df18 + -1;
          }
        }
        else {
          *(uint32_t *)(integerValue1 + 0xd48) = 0;
        }
        localValue_8 = (&globalData_0056df1c)[*(int32_t *)(integerValue1 + 0xd48)];
        integerValue5 = Task_FindWeapon(integerValue1,localValue_8);
      } while ((integerValue5 == 0) || (integerValue5 = HumanPlayer_PlayFootstep(integerValue5), integerValue5 == 0));
    }
    else {
      pointerValue3 = (int32_t *)Weapon_GetType(*(int32_t *)(integerValue1 + 0xde4));
      localValue_8 = *pointerValue3;
      *(uint32_t *)(integerValue1 + 0xde4) = 0;
    }
    if (localValue_8 != -1) goto label_0040f901;
  }
label_0040f82d:
  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue1 + 0x1e4));
  integerValue2 = Task_FindWeapon(integerValue1,localValue_8);
  if (integerValue2 != 0) {
    integerValue2 = HumanPlayer_PlayFootstep(integerValue2);
    if (integerValue2 == 0) {
      localValue_8 = -1;
    }
    else {
      integerValue2 = 0;
      if (0 < globalData_0056df18) {
        pointerValue3 = &globalData_0056df1c;
        do {
          if (*pointerValue3 == localValue_8) {
            *(int32_t *)(integerValue1 + 0xd48) = integerValue2;
          }
          integerValue2 = integerValue2 + 1;
          pointerValue3 = pointerValue3 + 1;
        } while (integerValue2 < globalData_0056df18);
      }
    }
  }
label_0040f901:
  if ((localValue_8 != parameter1) && (integerValue2 = Task_FindWeapon(integerValue1,localValue_8), integerValue2 != 0)) {
    *(int32_t *)(integerValue1 + 0xd4c) = localValue_8;
  }
  return;
}
