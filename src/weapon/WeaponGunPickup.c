/*
 * Project I.G.I. (2000) - decompiled function 0045FFC0
 *
 * Name      : WeaponGunPickup
 * Module    : weapon
 * Signature : uint32_t WeaponGunPickup(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponGunPickup(int32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;

  if (*(char *)(arg1 + 0xcf5) == '\0') {
    ptrVal1 = *(int32_t **)(arg1 + 8);
    if (*ptrVal1 != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        uVal3 = Gun_GetType();
        cVal2 = TaskType_IsA((int16_t)ptrVal1[7],uVal3);
        if (((cVal2 != '\0') && ((int32_t *)ptrVal1[0x4a] != (int32_t *)0x0)) &&
           (*(int32_t *)ptrVal1[0x4a] == *arg2)) {
          if ((uint32_t *)ptrVal1[0x4b] != (uint32_t *)0x0) {
            AmmoList_Add(arg1 + 0x340,*(uint32_t *)ptrVal1[0x4b],arg2[1]);
          }
          goto label_00460053;
        }
        ptrVal1 = (int32_t *)*ptrVal1;
        if ((ptrVal1 == (int32_t *)0x0) || (*ptrVal1 == 0)) break;
      }
    }
    Gun_New(arg1,0,*arg2,arg2[1],1);
label_00460053:
    Sound_PlayDefined(string_weaponpickup_1_0053f410,0,0);
  }
  return;
}
