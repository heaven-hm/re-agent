/*
 * Project I.G.I. (2000) - decompiled function 00421CD0
 *
 * Name      : MenuScreen_DrawFrame
 * Module    : menu
 * Signature : void MenuScreen_DrawFrame(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_DrawFrame(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  float *floatPointer10;
  float localValue_e4;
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
  uint32_t stackUnsignedValue_88;
  uint32_t stackUnsignedValue_84;
  uint32_t stackUnsignedValue_80;
  float stackFloatValue_7c;
  uint32_t stackUnsignedValue_78;
  uint32_t stackUnsignedValue_74;
  uint32_t stackUnsignedValue_70;
  float localValue_6c;
  float localValue_68;
  uint32_t stackUnsignedValue_64;
  uint32_t stackUnsignedValue_60;
  uint32_t stackUnsignedValue_5c;
  float stackFloatValue_58;
  uint32_t stackUnsignedValue_54;
  uint32_t stackUnsignedValue_50;
  uint32_t stackUnsignedValue_4c;
  float localValue_48;
  float localValue_44;
  uint32_t stackUnsignedValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  float stackFloatValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  float localValue_24 [9];

  integerValue7 = *(int32_t *)(parameter1 + 0x9c);
  integerValue5 = Display_GetActiveMode();
  floatValue1 = (float)((*(int32_t *)(integerValue5 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(parameter1 + 0xa4) + 1.0;
  integerValue5 = *(int32_t *)(parameter1 + 0xa0);
  integerValue6 = Display_GetActiveMode();
  floatValue2 = (float)((*(int32_t *)(integerValue6 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(parameter1 + 0xa8) + 1.0;
  integerValue6 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
  if (1.0 <= (float)integerValue6 * 0.125) {
    localValue_e4 = 1.0;
  }
  else {
    integerValue6 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
    localValue_e4 = (float)integerValue6 * 0.125;
  }
  integerValue6 = Display_GetActiveMode();
  floatValue3 = (((float)integerValue7 + 1.0) - 320.0) * localValue_e4 + (float)((*(int32_t *)(integerValue6 + 4) >> 1) + -0x140) +
          320.0;
  integerValue7 = Display_GetActiveMode();
  unsignedPointer8 = &localValue_98;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  integerValue6 = 4;
  floatValue4 = (((float)integerValue5 + 1.0) - 320.0) * localValue_e4 + (float)((*(int32_t *)(integerValue7 + 4) >> 1) + -0x140) +
          320.0;
  do {
    unsignedPointer8[-1] = 0;
    *unsignedPointer8 = 0x3f400000;
    unsignedPointer8[1] = 0;
    unsignedPointer8[-2] = localValue_e4;
    unsignedPointer8[-4] = 0;
    unsignedPointer8[-3] = 0;
    unsignedPointer8[-5] = 0x3f800000;
    unsignedPointer8 = unsignedPointer8 + 9;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  localValue_90 = floatValue4;
  localValue_6c = floatValue4;
  localValue_b4[0] = floatValue3;
  localValue_b4[1] = floatValue1;
  localValue_8c = floatValue1;
  localValue_48 = floatValue3;
  localValue_68 = floatValue2;
  localValue_44 = floatValue2;
  floatPointer9 = localValue_b4;
  floatPointer10 = localValue_24;
  for (integerValue7 = 9; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer10 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  localValue_b8 = localValue_b4;
  localValue_c4 = 0x80000;
  localValue_c8 = 1;
  localValue_c0 = 0;
  localValue_bc = 5;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  localValue_bc = 2;
  localValue_b4[0] = floatValue3;
  localValue_b4[1] = floatValue1 + 20.0;
  localValue_90 = floatValue4;
  localValue_8c = floatValue1 + 20.0;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  localValue_9c = 0;
  localValue_98 = 0x3f800000;
  localValue_94 = 0;
  localValue_b4[3] = 0.0;
  localValue_b4[4] = 0.0;
  localValue_b4[2] = 1.0;
  stackUnsignedValue_78 = 0;
  stackUnsignedValue_74 = 0x3f800000;
  stackUnsignedValue_70 = 0;
  stackUnsignedValue_84 = 0;
  stackUnsignedValue_80 = 0;
  stackUnsignedValue_88 = 0x3f800000;
  stackUnsignedValue_54 = 0;
  stackUnsignedValue_50 = 0;
  stackUnsignedValue_4c = 0;
  stackUnsignedValue_60 = 0;
  stackUnsignedValue_5c = 0;
  stackUnsignedValue_64 = 0x3f800000;
  stackUnsignedValue_30 = 0;
  localValue_b8 = localValue_b4;
  stackUnsignedValue_2c = 0;
  stackUnsignedValue_28 = 0;
  stackUnsignedValue_3c = 0;
  stackUnsignedValue_38 = 0;
  stackUnsignedValue_40 = 0x3f800000;
  localValue_c8 = 0;
  localValue_c0 = 0;
  localValue_bc = 4;
  localValue_b4[0] = floatValue3;
  localValue_b4[1] = floatValue1;
  localValue_b4[5] = localValue_e4 * 0.2;
  localValue_90 = floatValue4;
  localValue_8c = floatValue1;
  stackFloatValue_7c = localValue_e4 * 0.2;
  localValue_6c = floatValue3;
  localValue_68 = floatValue2;
  stackFloatValue_58 = localValue_e4 * 0.05;
  localValue_48 = floatValue4;
  localValue_44 = floatValue2;
  stackFloatValue_34 = localValue_e4 * 0.05;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  if (*(int32_t *)(parameter1 + 0x94) == 0) {
    Draw_RectAZ(floatValue3,floatValue1,floatValue4 - floatValue3,floatValue2 - floatValue1,0,0,0,localValue_e4 * 0.66,0x3f800000,0x80000,0);
  }
  return;
}
