/*
 * Project I.G.I. (2000) - decompiled function 00421CD0
 *
 * Name      : MenuScreen_DrawFrame
 * Module    : menu
 * Signature : void MenuScreen_DrawFrame(MenuScreen * menuScreen)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_DrawFrame(MenuScreen * menuScreen)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t mode;
  int32_t mode2;
  int32_t mode3;
  uint32_t * uintPtr8;
  float * floatPtr9;
  float * floatPtr10;
  float localVar_e4;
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

  mode3 = *(int32_t *)(milliseconds + 0x9c);
  mode = Display_GetMode();
  floatValue1 = (float)((*(int32_t *)(mode + 8) >> 1) + -0xf0) + (float)*(int32_t *)(milliseconds + 0xa4) + 1.0;
  mode = *(int32_t *)(milliseconds + 0xa0);
  mode2 = Display_GetMode();
  floatValue2 = (float)((*(int32_t *)(mode2 + 8) >> 1) + -0xf0) + (float)*(int32_t *)(milliseconds + 0xa8) + 1.0;
  mode2 = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)));
  if (1.0 <= (float)mode2 * 0.125) {
    localVar_e4 = 1.0;
  }
  else {
    mode2 = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)));
    localVar_e4 = (float)mode2 * 0.125;
  }
  mode2 = Display_GetMode();
  floatValue3 = (((float)mode3 + 1.0) - 320.0) * localVar_e4 + (float)((*(int32_t *)(mode2 + 4) >> 1) + -0x140) +
          320.0;
  mode3 = Display_GetMode();
  uintPtr8 = &localVar_98;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  mode2 = 4;
  floatValue4 = (((float)mode + 1.0) - 320.0) * localVar_e4 + (float)((*(int32_t *)(mode3 + 4) >> 1) + -0x140) +
          320.0;
  do {
    uintPtr8[-1] = 0;
    *uintPtr8 = 0x3f400000;
    uintPtr8[1] = 0;
    uintPtr8[-2] = localVar_e4;
    uintPtr8[-4] = 0;
    uintPtr8[-3] = 0;
    uintPtr8[-5] = 0x3f800000;
    uintPtr8 = uintPtr8 + 9;
    mode2 = mode2 + -1;
  } while (mode2 != 0);
  localVar_90 = floatValue4;
  localVar_6c = floatValue4;
  localVar_b4[0] = floatValue3;
  localVar_b4[1] = floatValue1;
  localVar_8c = floatValue1;
  localVar_48 = floatValue3;
  localVar_68 = floatValue2;
  localVar_44 = floatValue2;
  floatPtr9 = localVar_b4;
  floatPtr10 = localVar_24;
  for (mode3 = 9; mode3 != 0; mode3 = mode3 + -1) {
    *floatPtr10 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  localVar_b8 = localVar_b4;
  localVar_c4 = 0x80000;
  localVar_c8 = 1;
  localVar_c0 = 0;
  localVar_bc = 5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  localVar_bc = 2;
  localVar_b4[0] = floatValue3;
  localVar_b4[1] = floatValue1 + 20.0;
  localVar_90 = floatValue4;
  localVar_8c = floatValue1 + 20.0;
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
  localVar_b8 = localVar_b4;
  stackUint_2c = 0;
  stackUint_28 = 0;
  stackUint_3c = 0;
  stackUint_38 = 0;
  stackUint_40 = 0x3f800000;
  localVar_c8 = 0;
  localVar_c0 = 0;
  localVar_bc = 4;
  localVar_b4[0] = floatValue3;
  localVar_b4[1] = floatValue1;
  localVar_b4[5] = localVar_e4 * 0.2;
  localVar_90 = floatValue4;
  localVar_8c = floatValue1;
  stackFloat_7c = localVar_e4 * 0.2;
  localVar_6c = floatValue3;
  localVar_68 = floatValue2;
  stackFloat_58 = localVar_e4 * 0.05;
  localVar_48 = floatValue4;
  localVar_44 = floatValue2;
  stackFloat_34 = localVar_e4 * 0.05;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  if (*(int32_t *)(milliseconds + 0x94) == 0) {
    Draw_RectAZ((float)(floatValue3), (float)(floatValue1), (float)(floatValue4 - floatValue3), (float)(floatValue2 - floatValue1), (float)(0), (float)(0), (float)(0), (float)(localVar_e4 * 0.66), (float)(0x3f800000), (int)(0x80000), (int)(0));
  }
  return;

}
