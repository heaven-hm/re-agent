/*
 * Project I.G.I. (2000) - decompiled function 0047A260
 *
 * Name      : Gun_DrawAmmoCount
 * Module    : weapon
 * Signature : void Gun_DrawAmmoCount(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoCount(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint8_t stackArray_10 [16];

  integerValue5 = parameter1;
  unsignedValue6 = 0;
  parameter1 = 0;
  unsignedPointer1 = *(uint32_t **)(integerValue5 + 300);
  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 4);
  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 8);
  integerValue5 = *(int32_t *)(integerValue5 + 0x14);
  unsignedValue4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])
              (integerValue5,&parameter1);
  }
  integerValue5 = AmmoList_Find(parameter1,*unsignedPointer1);
  if (integerValue5 != 0) {
    unsignedValue6 = *(uint32_t *)(integerValue5 + 4);
  }
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,unsignedValue6);
  integerValue5 = parameter2;
  Text_SetString(*(uint32_t *)(parameter2 + 0x4e0),stackArray_10);
  parameter2 = Text_GetWidth(*(uint32_t *)(integerValue5 + 0x4e0));
  *(float *)(*(int32_t *)(integerValue5 + 0x4e0) + 4) = ((float)integerValue2 * 0.984375 - 4.0) - (float)parameter2;
  *(float *)(*(int32_t *)(integerValue5 + 0x4e0) + 8) = (float)integerValue3 * 0.8958333 + 4.0;
  Text_DrawAlt(*(uint32_t *)(integerValue5 + 0x4e0));
  return;
}
