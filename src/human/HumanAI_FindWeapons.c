/*
 * Project I.G.I. (2000) - decompiled function 0044FBA0
 *
 * Name      : HumanAI_FindWeapons
 * Module    : human
 * Signature : uint32_t HumanAI_FindWeapons(int32_t arg1)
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

uint32_t HumanAI_FindWeapons(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  char cVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  uint32_t local_8;

  iVal2 = *(int32_t *)(arg1 + 0x14);
  ptrVal3 = *(int32_t **)(iVal2 + 8);
  if (*ptrVal3 != 0) {
    while (ptrVal3 != (int32_t *)0x0) {
      uVal5 = Gun_GetType();
      cVal4 = TaskType_IsA((int16_t)ptrVal3[7],uVal5);
      if (cVal4 != '\0') {
        uPtr6 = (uint32_t *)Weapon_GetType(ptrVal3);
        if (uPtr6 == (uint32_t *)0x0) {
          uVal5 = Task_GetId(iVal2);
          Warning_Show(string_Weapon_not_initialized_human_0053ddb0,uVal5);
        }
        else {
          iVal7 = uPtr6[0x184];
          if (-1 < iVal7) {
            if (iVal7 < 3) {
              *(uint8_t *)(arg1 + 0x3dfc) = 1;
              *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e00)) = *uPtr6;
              WeaponSlots_Set(iVal2 + 0x4c4,0,ptrVal3);
            }
            else if (iVal7 == 4) {
              iVal7 = PhysicsObjType_Find(uPtr6 + 0x187);
              fVal1 = **(float **)(iVal7 + 0x2d4);
              *(uint8_t *)(arg1 + 0x3dfd) = 1;
              local_8 = (uint32_t)(int64_t)ROUND(fVal1 * 30.0);
              *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e08)) = local_8;
              *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e04)) = *uPtr6;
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
