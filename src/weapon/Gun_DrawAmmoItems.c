/*
 * Project I.G.I. (2000) - decompiled function 0047A750
 *
 * Name      : Gun_DrawAmmoItems
 * Module    : weapon
 * Signature : void Gun_DrawAmmoItems(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DrawAmmoItems(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t localValue_1c;
  float stackFloatValue_18;
  int32_t localValue_14;
  uint8_t stackArray_10 [16];

  unsignedValue8 = 0;
  unsignedPointer1 = *(uint32_t **)(parameter1 + 300);
  localValue_1c = 0;
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  localValue_14 = *(int32_t *)(integerValue5 + 8);
  integerValue5 = *(int32_t *)(parameter1 + 0x144);
  integerValue7 = *(int32_t *)(parameter1 + 0x14);
  unsignedValue6 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])
              (integerValue7,&localValue_1c);
  }
  integerValue7 = AmmoList_Find(localValue_1c,*unsignedPointer1);
  if (integerValue7 != 0) {
    unsignedValue8 = *(uint32_t *)(integerValue7 + 4);
  }
  integerValue5 = 7 - integerValue5;
  if (integerValue5 < 0) {
    integerValue5 = 0;
  }
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,unsignedValue8);
  Text_SetString(*(uint32_t *)(parameter2 + 0x4e0),stackArray_10);
  floatValue2 = (float)integerValue4 * 0.984375 - 4.0;
  stackFloatValue_18 = floatValue2 - 8.0;
  integerValue4 = Sprite_Width(parameter2 + 0x11c);
  floatValue3 = stackFloatValue_18 - (float)integerValue4;
  integerValue4 = Text_GetWidth(*(uint32_t *)(parameter2 + 0x4e0));
  stackFloatValue_18 = (float)localValue_14 * 0.8958333 + 4.0;
  Draw_Sprite(parameter2 + 0x11c,floatValue3 - (float)integerValue4,stackFloatValue_18,0x43000000,0x43000000,0x43000000,integerValue5,
              0,0);
  integerValue4 = Text_GetWidth(*(uint32_t *)(parameter2 + 0x4e0));
  *(float *)(*(int32_t *)(parameter2 + 0x4e0) + 4) = floatValue2 - (float)integerValue4;
  *(float *)(*(int32_t *)(parameter2 + 0x4e0) + 8) = stackFloatValue_18;
  Text_DrawAlt(*(uint32_t *)(parameter2 + 0x4e0));
  return;
}
