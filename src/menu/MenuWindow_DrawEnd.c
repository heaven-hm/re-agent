/*
 * Project I.G.I. (2000) - decompiled function 00424980
 *
 * Name      : MenuWindow_DrawEnd
 * Module    : menu
 * Signature : void MenuWindow_DrawEnd(int32_t parameter1,float parameter2,float parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_DrawEnd(int32_t parameter1,float parameter2,float parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  float *floatPointer8;
  float *floatPointer9;
  uint32_t localValue_c8;
  uint32_t localValue_c4;
  uint32_t localValue_c0;
  uint32_t localValue_bc;
  float *localValue_b8;
  float localValue_b4 [7];
  uint32_t localValue_98 [2];
  float localValue_90;
  float localValue_8c;
  float localValue_6c;
  float localValue_68;
  float localValue_48;
  float localValue_44;
  float localValue_24 [9];

  integerValue4 = Display_GetActiveMode();
  integerValue4 = (*(int32_t *)(integerValue4 + 4) >> 1) + -0x140 + *(int32_t *)(parameter1 + 0x20);
  integerValue5 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(parameter1 + 0x28);
  integerValue7 = 4;
  integerValue5 = (*(int32_t *)(integerValue5 + 8) >> 1) + -0xf0 + *(int32_t *)(parameter1 + 0x24);
  integerValue2 = *(int32_t *)(parameter1 + 0x2c);
  unsignedPointer6 = localValue_98;
  do {
    if (parameter4 == 0) {
      unsignedValue3 = 0;
    }
    else {
      unsignedValue3 = 0x3f000000;
    }
    unsignedPointer6[-1] = unsignedValue3;
    *unsignedPointer6 = 0x3f800000;
    if (parameter4 == 0) {
      unsignedValue3 = 0;
    }
    else {
      unsignedValue3 = 0x3f000000;
    }
    unsignedPointer6[1] = unsignedValue3;
    unsignedPointer6[-2] = parameter3;
    unsignedPointer6[-4] = 0;
    unsignedPointer6[-3] = 0;
    unsignedPointer6[-5] = 0x3f800000;
    unsignedPointer6 = unsignedPointer6 + 9;
    integerValue7 = integerValue7 + -1;
  } while (integerValue7 != 0);
  localValue_b4[0] = (float)(integerValue4 + 1);
  localValue_c4 = 0;
  localValue_b4[1] = (float)(integerValue5 + 1);
  localValue_90 = (float)(integerValue1 + integerValue4);
  localValue_8c = (float)(integerValue5 + 1);
  localValue_68 = (float)(integerValue2 + integerValue5);
  localValue_6c = localValue_90;
  localValue_48 = (float)(integerValue4 + 1);
  localValue_44 = localValue_68;
  floatPointer8 = localValue_b4;
  floatPointer9 = localValue_24;
  for (integerValue7 = 9; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *floatPointer9 = *floatPointer8;
    floatPointer8 = floatPointer8 + 1;
    floatPointer9 = floatPointer9 + 1;
  }
  if (parameter3 <= 0.99) {
    localValue_c4 = 0x80000;
  }
  localValue_b8 = localValue_b4;
  localValue_c8 = 1;
  localValue_c0 = 0;
  localValue_bc = 5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  Draw_RectA((float)integerValue4,(float)integerValue5,(float)integerValue1,(float)integerValue2,0,0,0,parameter2 * parameter3,0x80000,0);
  return;
}
