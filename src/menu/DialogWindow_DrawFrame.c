/*
 * Project I.G.I. (2000) - decompiled function 00419D30
 *
 * Name      : DialogWindow_DrawFrame
 * Module    : menu
 * Signature : void DialogWindow_DrawFrame(int32_t parameter1,float parameter2)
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

void DialogWindow_DrawFrame(int32_t parameter1,float parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  float *floatPointer10;
  float *floatPointer11;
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

  integerValue7 = Display_GetActiveMode();
  floatValue1 = (float)((*(int32_t *)(integerValue7 + 4) >> 1) + -0x140) + (float)*(int32_t *)(parameter1 + 0x20);
  integerValue7 = Display_GetActiveMode();
  unsignedPointer8 = &localValue_98;
  integerValue9 = 4;
  floatValue5 = (float)((*(int32_t *)(integerValue7 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(parameter1 + 0x24);
  floatValue2 = (float)*(int32_t *)(parameter1 + 0x28) + floatValue1;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  floatValue4 = (float)*(int32_t *)(parameter1 + 0x2c) + floatValue5;
  floatValue3 = (floatValue2 + floatValue1) * 0.5;
  floatValue6 = (floatValue4 + floatValue5) * 0.5;
  floatValue1 = (floatValue1 - floatValue3) * parameter2 + floatValue3;
  floatValue3 = (floatValue2 - floatValue3) * parameter2 + floatValue3;
  floatValue2 = (floatValue5 - floatValue6) * parameter2 + floatValue6;
  floatValue4 = (floatValue4 - floatValue6) * parameter2 + floatValue6;
  floatValue6 = ((floatValue5 + 20.0) - floatValue6) * parameter2 + floatValue6;
  do {
    unsignedPointer8[-1] = 0;
    *unsignedPointer8 = 0x3f400000;
    unsignedPointer8[1] = 0;
    unsignedPointer8[-2] = parameter2;
    unsignedPointer8[-4] = 0;
    unsignedPointer8[-3] = 0;
    unsignedPointer8[-5] = 0x3f800000;
    unsignedPointer8 = unsignedPointer8 + 9;
    integerValue9 = integerValue9 + -1;
  } while (integerValue9 != 0);
  localValue_b4[1] = floatValue2;
  localValue_8c = floatValue2;
  localValue_b4[0] = floatValue1;
  localValue_90 = floatValue3;
  localValue_6c = floatValue3;
  localValue_48 = floatValue1;
  localValue_68 = floatValue4;
  localValue_44 = floatValue4;
  floatPointer10 = localValue_b4;
  floatPointer11 = localValue_24;
  for (integerValue7 = 9; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer11 = *floatPointer10;
    floatPointer10 = floatPointer10 + 1;
    floatPointer11 = floatPointer11 + 1;
  }
  localValue_b8 = localValue_b4;
  localValue_c4 = 0x80000;
  localValue_c8 = 1;
  localValue_c0 = 0;
  localValue_bc = 5;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  localValue_bc = 2;
  localValue_b4[0] = floatValue1;
  localValue_b4[1] = floatValue6;
  localValue_90 = floatValue3;
  localValue_8c = floatValue6;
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
  stackUnsignedValue_2c = 0;
  stackUnsignedValue_28 = 0;
  localValue_b8 = localValue_b4;
  stackUnsignedValue_3c = 0;
  stackUnsignedValue_38 = 0;
  stackUnsignedValue_40 = 0x3f800000;
  localValue_c8 = 0;
  localValue_c0 = 0;
  localValue_bc = 4;
  localValue_b4[0] = floatValue1;
  localValue_b4[1] = floatValue2;
  localValue_b4[5] = parameter2 * 0.2;
  localValue_90 = floatValue3;
  localValue_8c = floatValue2;
  stackFloatValue_7c = parameter2 * 0.2;
  localValue_6c = floatValue1;
  localValue_68 = floatValue4;
  stackFloatValue_58 = parameter2 * 0.05;
  localValue_48 = floatValue3;
  localValue_44 = floatValue4;
  stackFloatValue_34 = parameter2 * 0.05;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  Draw_RectAZ(floatValue1,floatValue2,floatValue3 - floatValue1,floatValue4 - floatValue2,0,0,0,parameter2 * 0.9,0x3f800000,0x80000,0);
  return;
}
