/*
 * Project I.G.I. (2000) - decompiled function 00419D30
 *
 * Name      : DialogWindow_DrawFrame
 * Module    : menu
 * Signature : void DialogWindow_DrawFrame(DialogWindow * dialogWindow, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void DialogWindow_DrawFrame(DialogWindow * dialogWindow, float floatValue)
{
  int32_t dwordValue = (int32_t)igi_guest_addr((const void *)(dialogWindow));
  double alpha = (double)(floatValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t mode;
  uint32_t * uintPtr8;
  int32_t intValue9;
  float * floatPtr10;
  float * floatPtr11;
  uint32_t localVar_c8;
  uint32_t localVar_c4;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  float * localVar_b8;
  float localVar_b4 [6];
  uint32_t localVar_9c;
  uint32_t localVar_98;
  uint32_t localVar_94;
  float localVar_90;
  float localVar_8c;
  uint32_t stackUint_88;
  uint32_t stackUint_84;
  uint32_t stackUint_80;
  float stackFloat_7c;
  uint32_t stackUint_78;
  uint32_t stackUint_74;
  uint32_t stackUint_70;
  float localVar_6c;
  float localVar_68;
  uint32_t stackUint_64;
  uint32_t stackUint_60;
  uint32_t stackUint_5c;
  float stackFloat_58;
  uint32_t stackUint_54;
  uint32_t stackUint_50;
  uint32_t stackUint_4c;
  float localVar_48;
  float localVar_44;
  uint32_t stackUint_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  float stackFloat_34;
  uint32_t stackUint_30;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  float localVar_24 [9];

  mode = Display_GetMode();
  floatValue1 = (float)((*(int32_t *)(mode + 4) >> 1) + -0x140) + (float)*(int32_t *)(dwordValue + 0x20);
  mode = Display_GetMode();
  uintPtr8 = &localVar_98;
  intValue9 = 4;
  floatValue5 = (float)((*(int32_t *)(mode + 8) >> 1) + -0xf0) + (float)*(int32_t *)(dwordValue + 0x24);
  floatValue2 = (float)*(int32_t *)(dwordValue + 0x28) + floatValue1;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  floatValue4 = (float)*(int32_t *)(dwordValue + 0x2c) + floatValue5;
  floatValue3 = (floatValue2 + floatValue1) * 0.5;
  floatValue6 = (floatValue4 + floatValue5) * 0.5;
  floatValue1 = (floatValue1 - floatValue3) * alpha + floatValue3;
  floatValue3 = (floatValue2 - floatValue3) * alpha + floatValue3;
  floatValue2 = (floatValue5 - floatValue6) * alpha + floatValue6;
  floatValue4 = (floatValue4 - floatValue6) * alpha + floatValue6;
  floatValue6 = ((floatValue5 + 20.0) - floatValue6) * alpha + floatValue6;
  do {
    uintPtr8[-1] = 0;
    *uintPtr8 = 0x3f400000;
    uintPtr8[1] = 0;
    uintPtr8[-2] = alpha;
    uintPtr8[-4] = 0;
    uintPtr8[-3] = 0;
    uintPtr8[-5] = 0x3f800000;
    uintPtr8 = uintPtr8 + 9;
    intValue9 = intValue9 + -1;
  } while (intValue9 != 0);
  localVar_b4[1] = floatValue2;
  localVar_8c = floatValue2;
  localVar_b4[0] = floatValue1;
  localVar_90 = floatValue3;
  localVar_6c = floatValue3;
  localVar_48 = floatValue1;
  localVar_68 = floatValue4;
  localVar_44 = floatValue4;
  floatPtr10 = localVar_b4;
  floatPtr11 = localVar_24;
  for (mode = 9; mode != 0; mode = mode + -1) {
    *floatPtr11 = *floatPtr10;
    floatPtr10 = floatPtr10 + 1;
    floatPtr11 = floatPtr11 + 1;
  }
  localVar_b8 = localVar_b4;
  localVar_c4 = 0x80000;
  localVar_c8 = 1;
  localVar_c0 = 0;
  localVar_bc = 5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  localVar_bc = 2;
  localVar_b4[0] = floatValue1;
  localVar_b4[1] = floatValue6;
  localVar_90 = floatValue3;
  localVar_8c = floatValue6;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  localVar_9c = 0;
  localVar_98 = 0x3f800000;
  localVar_94 = 0;
  localVar_b4[3] = 0.0;
  localVar_b4[4] = 0.0;
  localVar_b4[2] = 1.0;
  stackUint_78 = 0;
  stackUint_74 = 0x3f800000;
  stackUint_70 = 0;
  stackUint_84 = 0;
  stackUint_80 = 0;
  stackUint_88 = 0x3f800000;
  stackUint_54 = 0;
  stackUint_50 = 0;
  stackUint_4c = 0;
  stackUint_60 = 0;
  stackUint_5c = 0;
  stackUint_64 = 0x3f800000;
  stackUint_30 = 0;
  stackUint_2c = 0;
  stackUint_28 = 0;
  localVar_b8 = localVar_b4;
  stackUint_3c = 0;
  stackUint_38 = 0;
  stackUint_40 = 0x3f800000;
  localVar_c8 = 0;
  localVar_c0 = 0;
  localVar_bc = 4;
  localVar_b4[0] = floatValue1;
  localVar_b4[1] = floatValue2;
  localVar_b4[5] = alpha * 0.2;
  localVar_90 = floatValue3;
  localVar_8c = floatValue2;
  stackFloat_7c = alpha * 0.2;
  localVar_6c = floatValue1;
  localVar_68 = floatValue4;
  stackFloat_58 = alpha * 0.05;
  localVar_48 = floatValue3;
  localVar_44 = floatValue4;
  stackFloat_34 = alpha * 0.05;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  Draw_RectAZ((float)(floatValue1), (float)(floatValue2), (float)(floatValue3 - floatValue1), (float)(floatValue4 - floatValue2), (float)(0), (float)(0), (float)(0), (float)(alpha * 0.9), (float)(0x3f800000), (int)(0x80000), (int)(0));
  return;

}
