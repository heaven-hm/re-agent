/*
 * Project I.G.I. (2000) - decompiled function 0047AAB0
 *
 * Name      : Gun_GetAmmoTextPos
 * Module    : weapon
 * Signature : void Gun_GetAmmoTextPos(float *parameter1,float *parameter2,int32_t parameter3,int32_t parameter4)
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

void Gun_GetAmmoTextPos(float *parameter1,float *parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint8_t stackArray_10 [16];

  integerValue7 = parameter3;
  unsignedValue8 = 0;
  pointerValue1 = *(int32_t **)(parameter3 + 0x128);
  unsignedPointer2 = *(uint32_t **)(parameter3 + 300);
  parameter3 = 0;
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 8);
  integerValue7 = *(int32_t *)(integerValue7 + 0x14);
  unsignedValue6 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])
              (integerValue7,&parameter3);
  }
  integerValue7 = AmmoList_Find(parameter3,*unsignedPointer2);
  if (integerValue7 != 0) {
    unsignedValue8 = *(uint32_t *)(integerValue7 + 4);
  }
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,unsignedValue8);
  integerValue3 = parameter4;
  Text_SetString(*(uint32_t *)(parameter4 + 0x4e0),stackArray_10);
  integerValue7 = integerValue3 + 0x14c;
  if (*pointerValue1 != 0xc) {
    integerValue7 = integerValue3 + 0xec;
  }
  *parameter1 = ((float)integerValue4 * 0.984375 - 4.0) - 8.0;
  *parameter2 = (float)integerValue5 * 0.8958333 + 4.0;
  parameter4 = Sprite_Width(integerValue7);
  *parameter1 = *parameter1 - (float)parameter4;
  integerValue4 = Text_GetWidth(*(uint32_t *)(integerValue3 + 0x4e0));
  *parameter1 = *parameter1 - (float)integerValue4;
  return;
}
