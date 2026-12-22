/*
 * Project I.G.I. (2000) - decompiled function 0044FBA0
 *
 * Name      : HumanAI_FindWeapons
 * Module    : human
 * Signature : void HumanAI_FindWeapons(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_FindWeapons(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  float floatValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  char charValue4;
  uint32_t type;
  uint32_t * type2;
  int32_t find;
  uint32_t localVar_8;

  intValue2 = *(int32_t *)(aiState + 0x14);
  ptrVal3 = *(int32_t **)(intValue2 + 8);
  if (*ptrVal3 != 0) {
    while (ptrVal3 != (int32_t *)0x0) {
      type = Gun_GetType();
      charValue4 = TaskType_IsA((uint16_t)((int16_t)ptrVal3[7]), (uint16_t)(type));
      if (charValue4 != '\0') {
        type2 = (uint32_t *)Weapon_GetType((void *)(uintptr_t)(ptrVal3));
        if (type2 == (uint32_t *)0x0) {
          type = Task_GetId((Task *)(uintptr_t)(intValue2));
          Warning_Show((const char *)(uintptr_t)(string_Weapon_not_initialized_human_0053ddb0), type);
        }
        else {
          find = type2[0x184];
          if (-1 < find) {
            if (find < 3) {
              *(uint8_t *)(aiState + 0x3dfc) = 1;
              *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e00)) = *type2;
              WeaponSlots_Set((Task **)(uintptr_t)(intValue2 + 0x4c4), (int)(0), (Task *)(uintptr_t)(ptrVal3));
            }
            else if (find == 4) {
              find = PhysicsObjType_Find((const char *)(uintptr_t)(type2 + 0x187));
              floatValue1 = **(float **)(find + 0x2d4);
              *(uint8_t *)(aiState + 0x3dfd) = 1;
              localVar_8 = (uint32_t)(int64_t)ROUND(floatValue1 * 30.0);
              *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e08)) = localVar_8;
              *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e04)) = *type2;
            }
          }
        }
      }
      ptrVal3 = (int32_t *)*ptrVal3;
      if (ptrVal3 == (int32_t *)0x0) {
        return;
      }
      if (*ptrVal3 == 0) {
        return;
      }
    }
  }
  return;

}
