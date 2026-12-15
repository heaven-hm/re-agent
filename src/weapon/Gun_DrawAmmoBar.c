/*
 * Project I.G.I. (2000) - decompiled function 0047A540
 *
 * Name      : Gun_DrawAmmoBar
 * Module    : weapon
 * Signature : void Gun_DrawAmmoBar(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoBar(int32_t parameter1,float parameter2)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint8_t stackArray_10 [16];

  integerValue4 = parameter1;
  unsignedValue10 = 0;
  unsignedPointer1 = *(uint32_t **)(parameter1 + 300);
  parameter1 = 0;
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 4);
  integerValue6 = Display_GetActiveMode();
  integerValue6 = *(int32_t *)(integerValue6 + 8);
  integerValue9 = *(int32_t *)(integerValue4 + 0x144);
  integerValue8 = *(int32_t *)(integerValue4 + 0x14);
  unsignedValue7 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
              (integerValue8,&parameter1);
  }
  integerValue8 = AmmoList_Find(parameter1,*unsignedPointer1);
  if (integerValue8 != 0) {
    unsignedValue10 = *(uint32_t *)(integerValue8 + 4);
  }
  integerValue9 = *(int32_t *)(integerValue4 + 0x19c) + (6 - integerValue9) * 10;
  if (integerValue9 < 0) {
    integerValue9 = 0;
  }
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,unsignedValue10);
  integerValue4 = (int32_t)parameter2;
  Text_SetString(*(uint32_t *)((int32_t)parameter2 + 0x4e0),stackArray_10);
  integerValue8 = integerValue4 + 0x104;
  parameter2 = (float)integerValue5 * 0.984375 - 4.0;
  floatValue2 = parameter2 - 8.0;
  floatValue3 = (float)integerValue6 * 0.8958333 + 4.0;
  integerValue5 = Sprite_Width(integerValue8);
  integerValue6 = Text_GetWidth(*(uint32_t *)(integerValue4 + 0x4e0));
  floatValue2 = (floatValue2 - (float)integerValue5) - (float)integerValue6;
  integerValue5 = Sprite_Width(integerValue8);
  integerValue6 = Sprite_Height(integerValue8);
  Qsprite_Register4Az(integerValue8,floatValue2,floatValue3,floatValue2,(float)integerValue6 + floatValue3,(float)integerValue5 + floatValue2,floatValue3,
                      (float)integerValue5 + floatValue2,(float)integerValue6 + floatValue3,0x43000000,0x43000000,0x43000000,0,0
                      ,integerValue9,0,0);
  floatValue2 = parameter2;
  parameter2 = (float)Text_GetWidth(*(uint32_t *)(integerValue4 + 0x4e0));
  *(float *)(*(int32_t *)(integerValue4 + 0x4e0) + 4) = floatValue2 - (float)(int32_t)parameter2;
  *(float *)(*(int32_t *)(integerValue4 + 0x4e0) + 8) = floatValue3;
  Text_DrawAlt(*(uint32_t *)(integerValue4 + 0x4e0));
  return;
}
