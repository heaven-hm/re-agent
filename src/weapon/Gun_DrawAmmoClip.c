/*
 * Project I.G.I. (2000) - decompiled function 0047A360
 *
 * Name      : Gun_DrawAmmoClip
 * Module    : weapon
 * Signature : void Gun_DrawAmmoClip(int32_t parameter1,int32_t parameter2)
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

void Gun_DrawAmmoClip(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t localValue_24;
  int32_t *localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;
  float localValue_14;
  uint8_t stackArray_10 [16];

  integerValue6 = parameter1;
  localValue_20 = *(int32_t **)(parameter1 + 0x128);
  unsignedPointer1 = *(uint32_t **)(parameter1 + 300);
  localValue_24 = 0;
  parameter1 = 0;
  integerValue3 = Display_GetActiveMode();
  localValue_18 = *(int32_t *)(integerValue3 + 4);
  integerValue3 = Display_GetActiveMode();
  localValue_14 = *(float *)(integerValue3 + 8);
  integerValue3 = *(int32_t *)(integerValue6 + 0x144);
  integerValue5 = *(int32_t *)(integerValue6 + 0x14);
  localValue_1c = integerValue3;
  unsignedValue4 = AmmoList_GetEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])
              (integerValue5,&localValue_24);
  }
  integerValue5 = AmmoList_Find(localValue_24,*unsignedPointer1);
  if (integerValue5 != 0) {
    parameter1 = *(int32_t *)(integerValue5 + 4);
  }
  integerValue3 = 0x3c - (integerValue3 * 0x3c) / localValue_20[0x192];
  if (integerValue3 < 0) {
    integerValue3 = 0;
  }
  if (*localValue_20 == 0xc) {
    integerValue3 = 0;
    integerValue5 = parameter2 + 0xd4;
    if (localValue_1c == 0) {
      integerValue5 = 0;
    }
    if (*(int32_t *)(integerValue6 + 0x144) != 0) {
      parameter1 = parameter1 + 1;
    }
  }
  else {
    integerValue5 = parameter2 + 0xec;
  }
  Game_DataSymbolLoad(stackArray_10,&globalData_00540464,parameter1);
  Text_SetString(*(uint32_t *)(parameter2 + 0x4e0),stackArray_10);
  floatValue2 = (float)localValue_18 * 0.984375 - 4.0;
  integerValue6 = Text_GetWidth(*(uint32_t *)(parameter2 + 0x4e0));
  *(float *)(*(int32_t *)(parameter2 + 0x4e0) + 4) = floatValue2 - (float)integerValue6;
  localValue_14 = (float)(int32_t)localValue_14 * 0.8958333 + 4.0;
  *(float *)(*(int32_t *)(parameter2 + 0x4e0) + 8) = localValue_14;
  Text_DrawAlt(*(uint32_t *)(parameter2 + 0x4e0));
  if (integerValue5 != 0) {
    integerValue6 = Sprite_Width(integerValue5);
    integerValue7 = Text_GetWidth(*(uint32_t *)(parameter2 + 0x4e0));
    Draw_Sprite(integerValue5,((floatValue2 - 8.0) - (float)integerValue6) - (float)integerValue7,localValue_14,0x43000000,0x43000000,
                0x43000000,integerValue3,0,0);
  }
  return;
}
