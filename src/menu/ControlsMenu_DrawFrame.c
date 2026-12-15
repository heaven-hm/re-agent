/*
 * Project I.G.I. (2000) - decompiled function 00423930
 *
 * Name      : ControlsMenu_DrawFrame
 * Module    : menu
 * Signature : void ControlsMenu_DrawFrame(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_DrawFrame(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  float *floatPointer9;
  float *floatPointer10;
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

  integerValue5 = Display_GetActiveMode();
  integerValue5 = (*(int32_t *)(integerValue5 + 4) >> 1) + -0x140 + *(int32_t *)(parameter1 + 0x20);
  integerValue6 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(parameter1 + 0x2c);
  integerValue2 = *(int32_t *)(parameter1 + 0x28);
  integerValue8 = 4;
  integerValue6 = (*(int32_t *)(integerValue6 + 8) >> 1) + *(int32_t *)(parameter1 + 0x24) + -0xef;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  unsignedPointer7 = localValue_98;
  do {
    unsignedPointer7[-1] = 0;
    *unsignedPointer7 = 0x3f800000;
    unsignedPointer7[1] = 0;
    unsignedPointer7[-2] = parameter2;
    unsignedPointer7[-4] = 0;
    unsignedPointer7[-3] = 0;
    unsignedPointer7[-5] = 0x3f800000;
    unsignedPointer7 = unsignedPointer7 + 9;
    integerValue8 = integerValue8 + -1;
  } while (integerValue8 != 0);
  floatValue3 = (float)(integerValue5 + 1);
  localValue_b4[0] = floatValue3;
  floatValue4 = (float)integerValue6;
  localValue_c0 = 0;
  localValue_b4[1] = floatValue4;
  localValue_90 = (float)(integerValue5 + integerValue2);
  localValue_c4 = 0x80000;
  localValue_8c = floatValue4;
  localValue_c8 = 1;
  localValue_6c = localValue_90;
  localValue_68 = (float)(integerValue1 + -1 + integerValue6);
  localValue_bc = 5;
  localValue_48 = floatValue3;
  localValue_44 = localValue_68;
  floatPointer9 = localValue_b4;
  floatPointer10 = localValue_24;
  for (integerValue5 = 9; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer10 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  localValue_b8 = localValue_b4;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  localValue_b4[0] = floatValue3 + 210.0;
  localValue_b8 = localValue_b4;
  localValue_bc = 2;
  localValue_8c = ((float)integerValue1 + floatValue4) - 1.0;
  localValue_b4[1] = floatValue4;
  localValue_90 = localValue_b4[0];
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_c8);
  return;
}
