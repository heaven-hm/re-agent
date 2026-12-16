/*
 * Project I.G.I. (2000) - decompiled function 004798C0
 *
 * Name      : Gun_Reload
 * Module    : weapon
 * Signature : uint32_t Gun_Reload(int32_t param1, char * param2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_Reload(int32_t param1, char * param2)
{
  uint32_t * uintPtr1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t event;
  int32_t find;
  int32_t intValue6;

  intValue3 = param1;
  intValue6 = *(int32_t *)(param1 + 0x128);
  uintPtr1 = *(uint32_t **)(param1 + 300);
  param1 = 0;
  if (*param2 != '\0') {
    *(uint32_t *)(intValue3 + 0x144) = *(uint32_t *)(intValue6 + 0x648);
    return 0;
  }
  find = *(int32_t *)(intValue3 + 0x14);
  event = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(find + 0x1c)])
              (find,&param1);
  }
  find = AmmoList_Find((AmmoList *)(uintptr_t)(param1), (int)(*uintPtr1));
  if ((find != 0) && (intValue2 = *(int32_t *)(find + 4), intValue2 != 0)) {
    intValue6 = *(int32_t *)(intValue6 + 0x648) - *(int32_t *)(intValue3 + 0x144);
    if (intValue6 != 0) {
      if (intValue6 <= intValue2) {
        *(int32_t *)(find + 4) = intValue2 - intValue6;
        *(int32_t *)(intValue3 + 0x144) = *(int32_t *)(intValue3 + 0x144) + intValue6;
        return 0;
      }
      *(int32_t *)(intValue3 + 0x144) = *(int32_t *)(intValue3 + 0x144) + intValue2;
      *(uint32_t *)(find + 4) = 0;
    }
  }
  return 0;
}
