/*
 * Project I.G.I. (2000) - decompiled function 004798C0
 *
 * Name      : Gun_Reload
 * Module    : weapon
 * Signature : void Gun_Reload(int32_t parameter1,char *parameter2)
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

void Gun_Reload(int32_t parameter1,char *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue3 = parameter1;
  integerValue6 = *(int32_t *)(parameter1 + 0x128);
  unsignedPointer1 = *(uint32_t **)(parameter1 + 300);
  parameter1 = 0;
  if (*parameter2 != '\0') {
    *(uint32_t *)(integerValue3 + 0x144) = *(uint32_t *)(integerValue6 + 0x648);
    return;
  }
  integerValue5 = *(int32_t *)(integerValue3 + 0x14);
  unsignedValue4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])
              (integerValue5,&parameter1);
  }
  integerValue5 = AmmoList_Find(parameter1,*unsignedPointer1);
  if ((integerValue5 != 0) && (integerValue2 = *(int32_t *)(integerValue5 + 4), integerValue2 != 0)) {
    integerValue6 = *(int32_t *)(integerValue6 + 0x648) - *(int32_t *)(integerValue3 + 0x144);
    if (integerValue6 != 0) {
      if (integerValue6 <= integerValue2) {
        *(int32_t *)(integerValue5 + 4) = integerValue2 - integerValue6;
        *(int32_t *)(integerValue3 + 0x144) = *(int32_t *)(integerValue3 + 0x144) + integerValue6;
        return;
      }
      *(int32_t *)(integerValue3 + 0x144) = *(int32_t *)(integerValue3 + 0x144) + integerValue2;
      *(uint32_t *)(integerValue5 + 4) = 0;
    }
  }
  return;
}
