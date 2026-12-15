/*
 * Project I.G.I. (2000) - decompiled function 0044FBA0
 *
 * Name      : HumanAI_FindWeapons
 * Module    : human
 * Signature : void HumanAI_FindWeapons(int32_t parameter1)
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

void HumanAI_FindWeapons(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  uint32_t localValue_8;

  integerValue2 = *(int32_t *)(parameter1 + 0x14);
  pointerValue3 = *(int32_t **)(integerValue2 + 8);
  if (*pointerValue3 != 0) {
    while (pointerValue3 != (int32_t *)0x0) {
      unsignedValue5 = Gun_GetType();
      characterValue4 = TaskType_IsDerivedFrom((int16_t)pointerValue3[7],unsignedValue5);
      if (characterValue4 != '\0') {
        unsignedPointer6 = (uint32_t *)Weapon_GetType(pointerValue3);
        if (unsignedPointer6 == (uint32_t *)0x0) {
          unsignedValue5 = Task_GetId(integerValue2);
          Warning_Show(string_Weapon_not_initialized_human_0053ddb0,unsignedValue5);
        }
        else {
          integerValue7 = unsignedPointer6[0x184];
          if (-1 < integerValue7) {
            if (integerValue7 < 3) {
              *(uint8_t *)(parameter1 + 0x3dfc) = 1;
              *(uint32_t *)(parameter1 + 0x3e00) = *unsignedPointer6;
              WeaponSlots_Set(integerValue2 + 0x4c4,0,pointerValue3);
            }
            else if (integerValue7 == 4) {
              integerValue7 = PhysicsObjType_Find(unsignedPointer6 + 0x187);
              floatValue1 = **(float **)(integerValue7 + 0x2d4);
              *(uint8_t *)(parameter1 + 0x3dfd) = 1;
              localValue_8 = (uint32_t)(int64_t)ROUND(floatValue1 * 30.0);
              *(uint32_t *)(parameter1 + 0x3e08) = localValue_8;
              *(uint32_t *)(parameter1 + 0x3e04) = *unsignedPointer6;
            }
          }
        }
      }
      pointerValue3 = (int32_t *)*pointerValue3;
      if (pointerValue3 == (int32_t *)0x0) {
        return;
      }
      if (*pointerValue3 == 0) {
        return;
      }
    }
  }
  return;
}
