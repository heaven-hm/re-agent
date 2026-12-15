/*
 * Project I.G.I. (2000) - decompiled function 00486210
 *
 * Name      : StatusMessageScreen_DrawBox
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawBox (int32_t parameter1,int32_t parameter2,float parameter3,float parameter4,uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_DrawBox (int32_t parameter1,int32_t parameter2,float parameter3,float parameter4,uint32_t parameter5)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  float *floatPointer8;
  float *floatPointer9;
  uint32_t localValue_c8;
  uint32_t localValue_c4;
  uint32_t localValue_c0;
  uint32_t localValue_bc;
  float *localValue_b8;
  float localValue_b4 [6];
  uint32_t localValue_9c;
  uint32_t localValue_98;
  uint32_t localValue_94;
  float localValue_90;
  float localValue_8c;
  uint32_t localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  float localValue_7c;
  uint32_t localValue_78;
  uint32_t localValue_74;
  uint32_t localValue_70;
  float localValue_6c;
  float localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  float localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  uint32_t localValue_4c;
  float localValue_48;
  float localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  float localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  float afStack_24 [9];

  Display_GetActiveMode();
  Display_GetActiveMode();
  floatValue1 = *(float *)(parameter1 + 0x44 + parameter2 * 0x102c);
  parameter1 = parameter1 + parameter2 * 0x102c;
  floatValue2 = *(float *)(parameter1 + 0x48);
  floatValue3 = (float)((9 - *(int32_t *)(parameter1 + 0x24)) / 9);
  if (floatValue3 <= 0.0) {
    floatValue3 = 0.0;
  }
  floatValue3 = floatValue3 * 0.6 + 0.15;
  if (*(int32_t *)(parameter1 + 0x3c) == 0) {
    floatValue4 = 37.0;
  }
  else {
    integerValue6 = Sprite_Height(*(int32_t *)(parameter1 + 0x3c));
    floatValue4 = (float)integerValue6;
  }
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  parameter4 = floatValue4 * 0.5 + parameter4;
  floatValue1 = floatValue1 * 117.5;
  floatValue5 = (parameter3 + 117.5) - floatValue1;
  floatValue2 = floatValue4 * 0.5 * floatValue2;
  floatValue4 = parameter4 - floatValue2;
  floatValue1 = floatValue1 + parameter3 + 117.5;
  floatValue2 = floatValue2 + parameter4;
  Draw_RectAZ(floatValue5,floatValue4,floatValue1 - floatValue5,floatValue2 - floatValue4,0,0,0,0x3ea8f5c3,0x3f800000,0x80000,parameter5);
  localValue_9c = 0;
  localValue_98 = 0x3f000000;
  localValue_94 = 0;
  localValue_b4[3] = 0.0;
  localValue_b4[4] = 0.0;
  localValue_b4[2] = 1.0;
  localValue_78 = 0;
  localValue_74 = 0x3f000000;
  localValue_70 = 0;
  localValue_84 = 0;
  localValue_80 = 0;
  localValue_88 = 0x3f800000;
  localValue_54 = 0;
  localValue_50 = 0x3f000000;
  localValue_4c = 0;
  localValue_60 = 0;
  localValue_5c = 0;
  localValue_64 = 0x3f800000;
  localValue_b8 = localValue_b4;
  localValue_30 = 0;
  localValue_2c = 0x3f800000;
  localValue_28 = 0;
  localValue_3c = 0;
  localValue_38 = 0;
  localValue_40 = 0x3f800000;
  localValue_c4 = 0x80000;
  localValue_c8 = 0;
  localValue_c0 = parameter5;
  localValue_bc = 4;
  localValue_b4[0] = floatValue5;
  localValue_b4[1] = floatValue4;
  localValue_b4[5] = floatValue3;
  localValue_90 = floatValue1;
  localValue_8c = floatValue4;
  localValue_7c = floatValue3;
  localValue_6c = floatValue5;
  localValue_68 = floatValue2;
  localValue_58 = floatValue3;
  localValue_48 = floatValue1;
  localValue_44 = floatValue2;
  localValue_34 = floatValue3;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  unsignedPointer7 = &localValue_98;
  integerValue6 = 4;
  do {
    unsignedPointer7[-1] = 0;
    *unsignedPointer7 = 0x3f666666;
    unsignedPointer7[1] = 0;
    unsignedPointer7[-2] = 0x3f000000;
    unsignedPointer7[-4] = 0;
    unsignedPointer7[-3] = 0;
    unsignedPointer7[-5] = 0x3f800000;
    unsignedPointer7 = unsignedPointer7 + 9;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  localValue_b4[0] = floatValue5;
  localValue_b4[1] = floatValue4;
  localValue_90 = floatValue1;
  localValue_6c = floatValue1;
  localValue_8c = floatValue4;
  localValue_44 = floatValue2;
  localValue_68 = floatValue2;
  localValue_48 = floatValue5;
  floatPointer8 = localValue_b4;
  floatPointer9 = afStack_24;
  for (integerValue6 = 9; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer9 = *floatPointer8;
    floatPointer8 = floatPointer8 + 1;
    floatPointer9 = floatPointer9 + 1;
  }
  localValue_b8 = localValue_b4;
  localValue_c8 = 1;
  localValue_c0 = parameter5;
  localValue_bc = 5;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  return;
}
