/*
 * Project I.G.I. (2000) - decompiled function 00486210
 *
 * Name      : StatusMessageScreen_DrawBox
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawBox(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue6, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_DrawBox(StatusMessageScreen * statusMessageScreen, int intValue, float floatValue, float floatValue6, int intValue2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(statusMessageScreen));
  int32_t index = (int32_t)(intValue);
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue6);
  uint32_t flags = (uint32_t)(intValue2);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  float * floatPtr8;
  float * floatPtr9;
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
  uint32_t localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  float localVar_7c;
  uint32_t localVar_78;
  uint32_t localVar_74;
  uint32_t localVar_70;
  float localVar_6c;
  float localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  float localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  uint32_t localVar_4c;
  float localVar_48;
  float localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  float localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  float afStack_24 [9];

  Display_GetMode();
  Display_GetMode();
  floatValue1 = *(float *)(text + 0x44 + index * 0x102c);
  text = text + index * 0x102c;
  floatValue2 = *(float *)(text + 0x48);
  floatValue3 = (float)((9 - *(int32_t *)(text + 0x24)) / 9);
  if (floatValue3 <= 0.0) {
    floatValue3 = 0.0;
  }
  floatValue3 = floatValue3 * 0.6 + 0.15;
  if (*(int32_t *)(text + 0x3c) == 0) {
    floatValue4 = 37.0;
  }
  else {
    intValue6 = Sprite_Height((Sprite *)(uintptr_t)(*(int32_t *)(text + 0x3c)));
    floatValue4 = (float)intValue6;
  }
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  coordY = floatValue4 * 0.5 + coordY;
  floatValue1 = floatValue1 * 117.5;
  floatValue5 = (coordX + 117.5) - floatValue1;
  floatValue2 = floatValue4 * 0.5 * floatValue2;
  floatValue4 = coordY - floatValue2;
  floatValue1 = floatValue1 + coordX + 117.5;
  floatValue2 = floatValue2 + coordY;
  Draw_RectAZ((float)(floatValue5), (float)(floatValue4), (float)(floatValue1 - floatValue5), (float)(floatValue2 - floatValue4), (float)(0), (float)(0), (float)(0), (float)(0x3ea8f5c3), (float)(0x3f800000), (int)(0x80000), (int)(flags));
  localVar_9c = 0;
  localVar_98 = 0x3f000000;
  localVar_94 = 0;
  localVar_b4[3] = 0.0;
  localVar_b4[4] = 0.0;
  localVar_b4[2] = 1.0;
  localVar_78 = 0;
  localVar_74 = 0x3f000000;
  localVar_70 = 0;
  localVar_84 = 0;
  localVar_80 = 0;
  localVar_88 = 0x3f800000;
  localVar_54 = 0;
  localVar_50 = 0x3f000000;
  localVar_4c = 0;
  localVar_60 = 0;
  localVar_5c = 0;
  localVar_64 = 0x3f800000;
  localVar_b8 = localVar_b4;
  localVar_30 = 0;
  localVar_2c = 0x3f800000;
  localVar_28 = 0;
  localVar_3c = 0;
  localVar_38 = 0;
  localVar_40 = 0x3f800000;
  localVar_c4 = 0x80000;
  localVar_c8 = 0;
  localVar_c0 = flags;
  localVar_bc = 4;
  localVar_b4[0] = floatValue5;
  localVar_b4[1] = floatValue4;
  localVar_b4[5] = floatValue3;
  localVar_90 = floatValue1;
  localVar_8c = floatValue4;
  localVar_7c = floatValue3;
  localVar_6c = floatValue5;
  localVar_68 = floatValue2;
  localVar_58 = floatValue3;
  localVar_48 = floatValue1;
  localVar_44 = floatValue2;
  localVar_34 = floatValue3;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  uintPtr7 = &localVar_98;
  intValue6 = 4;
  do {
    uintPtr7[-1] = 0;
    *uintPtr7 = 0x3f666666;
    uintPtr7[1] = 0;
    uintPtr7[-2] = 0x3f000000;
    uintPtr7[-4] = 0;
    uintPtr7[-3] = 0;
    uintPtr7[-5] = 0x3f800000;
    uintPtr7 = uintPtr7 + 9;
    intValue6 = intValue6 + -1;
  } while (intValue6 != 0);
  localVar_b4[0] = floatValue5;
  localVar_b4[1] = floatValue4;
  localVar_90 = floatValue1;
  localVar_6c = floatValue1;
  localVar_8c = floatValue4;
  localVar_44 = floatValue2;
  localVar_68 = floatValue2;
  localVar_48 = floatValue5;
  floatPtr8 = localVar_b4;
  floatPtr9 = afStack_24;
  for (intValue6 = 9; intValue6 != 0; intValue6 = intValue6 + -1) {
    *floatPtr9 = *floatPtr8;
    floatPtr8 = floatPtr8 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  localVar_b8 = localVar_b4;
  localVar_c8 = 1;
  localVar_c0 = flags;
  localVar_bc = 5;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  return;

}
