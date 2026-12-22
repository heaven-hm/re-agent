/*
 * Project I.G.I. (2000) - decompiled function 00424980
 *
 * Name      : MenuWindow_DrawEnd
 * Module    : menu
 * Signature : void MenuWindow_DrawEnd(MenuWindow * menuWindow, float floatValue, float floatValue2, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_DrawEnd(MenuWindow * menuWindow, float floatValue, float floatValue2, int intValue)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(menuWindow));
  double fill = (double)(floatValue);
  double alpha = (double)(floatValue2);
  int32_t focused = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t mode;
  int32_t mode2;
  uint32_t * uintPtr6;
  int32_t intValue7;
  float * floatPtr8;
  float * floatPtr9;
  uint32_t localVar_c8;
  uint32_t localVar_c4;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  float * localVar_b8;
  float localVar_b4 [7];
  uint32_t localVar_98 [2];
  float localVar_90;
  float localVar_8c;
  float localVar_6c;
  float localVar_68;
  float localVar_48;
  float localVar_44;
  float localVar_24 [9];

  mode = Display_GetMode();
  mode = (*(int32_t *)(mode + 4) >> 1) + -0x140 + *(int32_t *)(weight + 0x20);
  mode2 = Display_GetMode();
  intValue1 = *(int32_t *)(weight + 0x28);
  intValue7 = 4;
  mode2 = (*(int32_t *)(mode2 + 8) >> 1) + -0xf0 + *(int32_t *)(weight + 0x24);
  intValue2 = *(int32_t *)(weight + 0x2c);
  uintPtr6 = localVar_98;
  do {
    if (focused == 0) {
      uintValue3 = 0;
    }
    else {
      uintValue3 = 0x3f000000;
    }
    uintPtr6[-1] = uintValue3;
    *uintPtr6 = 0x3f800000;
    if (focused == 0) {
      uintValue3 = 0;
    }
    else {
      uintValue3 = 0x3f000000;
    }
    uintPtr6[1] = uintValue3;
    uintPtr6[-2] = alpha;
    uintPtr6[-4] = 0;
    uintPtr6[-3] = 0;
    uintPtr6[-5] = 0x3f800000;
    uintPtr6 = uintPtr6 + 9;
    intValue7 = intValue7 + -1;
  } while (intValue7 != 0);
  localVar_b4[0] = (float)(mode + 1);
  localVar_c4 = 0;
  localVar_b4[1] = (float)(mode2 + 1);
  localVar_90 = (float)(intValue1 + mode);
  localVar_8c = (float)(mode2 + 1);
  localVar_68 = (float)(intValue2 + mode2);
  localVar_6c = localVar_90;
  localVar_48 = (float)(mode + 1);
  localVar_44 = localVar_68;
  floatPtr8 = localVar_b4;
  floatPtr9 = localVar_24;
  for (intValue7 = 9; intValue7 != 0; intValue7 = intValue7 + -1) {
    *floatPtr9 = *floatPtr8;
    floatPtr8 = floatPtr8 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  if (alpha <= 0.99) {
    localVar_c4 = 0x80000;
  }
  localVar_b8 = localVar_b4;
  localVar_c8 = 1;
  localVar_c0 = 0;
  localVar_bc = 5;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  Draw_RectA((float)((float)mode), (float)((float)mode2), (float)((float)intValue1), (float)((float)intValue2), (float)(0), (float)(0), (float)(0), (float)(fill * alpha), (int)(0x80000), (int)(0));
  return;

}
