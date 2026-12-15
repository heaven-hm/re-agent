/*
 * Project I.G.I. (2000) - decompiled function 004798C0
 *
 * Name      : Gun_Reload
 * Module    : weapon
 * Signature : uint32_t Gun_Reload(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_Reload(int32_t arg1, char *arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;

  iVal3 = arg1;
  iVal6 = *(int32_t *)(arg1 + 0x128);
  uPtr1 = *(uint32_t **)(arg1 + 300);
  arg1 = 0;
  if (*arg2 != '\0') {
    *(uint32_t *)(iVal3 + 0x144) = *(uint32_t *)(iVal6 + 0x648);
    return;
  }
  iVal5 = *(int32_t *)(iVal3 + 0x14);
  uVal4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal5 + 0x1c)])
              (iVal5,&arg1);
  }
  iVal5 = AmmoList_Find(arg1,*uPtr1);
  if ((iVal5 != 0) && (iVal2 = *(int32_t *)(iVal5 + 4), iVal2 != 0)) {
    iVal6 = *(int32_t *)(iVal6 + 0x648) - *(int32_t *)(iVal3 + 0x144);
    if (iVal6 != 0) {
      if (iVal6 <= iVal2) {
        *(int32_t *)(iVal5 + 4) = iVal2 - iVal6;
        *(int32_t *)(iVal3 + 0x144) = *(int32_t *)(iVal3 + 0x144) + iVal6;
        return;
      }
      *(int32_t *)(iVal3 + 0x144) = *(int32_t *)(iVal3 + 0x144) + iVal2;
      *(uint32_t *)(iVal5 + 4) = 0;
    }
  }
  return;
}
