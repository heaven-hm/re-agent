/*
 * Project I.G.I. (2000) - decompiled function 00472050
 *
 * Name      : BinocularOverlay_DrawCompass
 * Module    : camera
 * Signature : void BinocularOverlay_DrawCompass(BinocularOverlay * binocularOverlay)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_DrawCompass(BinocularOverlay * binocularOverlay)
{
  int32_t overlap = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue6;
  float * floatPtr7;
  float * floatPtr8;
  float localVar_c0;
  float localVar_b0;
  int32_t width;
  float localVar_a8;
  float localVar_a4;
  float localVar_a0;
  float localVar_9c;
  float localVar_98;
  float localVar_94;
  float localVar_90;
  float localVar_8c;
  float localVar_88;
  uint32_t localVar_84;
  uint32_t localVar_80;
  uint32_t localVar_7c;
  uint32_t localVar_78;
  float * localVar_74;
  uint8_t localVar_70 [4];
  float localVar_6c [18];
  float localVar_24 [9];

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  Vec3_ToAngles((const float *)(uintptr_t)(overlap + 0x7c), (float *)(uintptr_t)(localVar_70), (float *)(uintptr_t)(&localVar_b0));
  localVar_a4 = (float)mode * 0.625;
  localVar_a0 = (float)mode2 * 0.7916667;
  localVar_9c = (float)mode * 0.28125;
  mode = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(overlap + 0x24)));
  localVar_98 = (float)mode + (float)mode + 26.0;
  localVar_94 = localVar_9c * 0.5;
  localVar_90 = localVar_98 * 0.5;
  localVar_a8 = localVar_9c * 0.015625;
  if (localVar_b0 < 0.0) {
    localVar_b0 = localVar_b0 + 6.2831855;
  }
  uintValue6 = 0;
  localVar_c0 = localVar_9c * localVar_b0 * 0.15915494;
  localVar_88 = localVar_90 + localVar_a0;
  do {
    mode = 0;
    if ((uintValue6 & 0xf) == 0) {
      floatValue1 = 12.0;
      mode = *(int32_t *)igi_ptr((uintptr_t)(overlap + 0x24 + ((intptr_t)uintValue6 >> 4) * 4));
    }
    else if ((uintValue6 & 7) == 0) {
      floatValue1 = 8.0;
    }
    else {
      floatValue1 = 4.0;
    }
    floatValue2 = floatValue1 * 0.5 + localVar_90 + localVar_a0;
    localVar_8c = localVar_c0 + localVar_a4;
    floatValue1 = localVar_88 - floatValue1 * 0.5;
    QVertex_DrawLine(localVar_8c,floatValue1,0x3f800000,localVar_8c,floatValue2,0x3f800000,0,0x42800000,0,0,0x42800000
                     ,0,0x3f800000,0,0);
    if (mode != 0) {
      width = Text_GetWidth((Text *)(uintptr_t)(mode));
      floatValue3 = (float)width;
      width = Text_GetHeight((Text *)(uintptr_t)(mode));
      floatValue3 = localVar_8c - floatValue3 * 0.5;
      *(float *)(mode + 4) = floatValue3;
      *(float *)(mode + 8) = (floatValue1 - (float)width) - 2.0;
      Text_DrawAlt((Text *)(uintptr_t)(mode));
      *(float *)(mode + 4) = floatValue3;
      *(float *)(mode + 8) = floatValue2 + 2.0;
      Text_DrawAlt((Text *)(uintptr_t)(mode));
    }
    localVar_c0 = localVar_c0 + localVar_a8;
    if (localVar_9c <= localVar_c0) {
      localVar_c0 = localVar_c0 - localVar_9c;
    }
    uintValue6 = uintValue6 + 1;
  } while ((int32_t)uintValue6 < 0x40);
  floatValue1 = localVar_94 + localVar_a4;
  localVar_74 = localVar_6c;
  localVar_6c[5] = 1.0;
  localVar_6c[1] = localVar_a0 + 4.0;
  localVar_6c[6] = 0.0;
  localVar_6c[7] = 64.0;
  localVar_6c[8] = 0.0;
  localVar_6c[3] = 0.0;
  localVar_6c[4] = 0.0;
  localVar_6c[2] = 1.0;
  floatPtr7 = localVar_6c;
  floatPtr8 = localVar_6c + 9;
  for (mode = 9; mode != 0; mode = mode + -1) {
    *floatPtr8 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  floatPtr7 = localVar_6c;
  floatPtr8 = localVar_24;
  for (mode = 9; mode != 0; mode = mode + -1) {
    *floatPtr8 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  localVar_a8 = floatValue1 - 4.0;
  localVar_6c[10] = localVar_a0;
  localVar_80 = 0x800000;
  localVar_84 = 0;
  localVar_7c = 0;
  localVar_78 = 3;
  globalData_00a84a50 = 0;
  localVar_24[1] = localVar_a0;
  localVar_6c[0] = floatValue1;
  localVar_6c[9] = localVar_a8;
  localVar_24[0] = floatValue1 + 4.0;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_84);
  localVar_6c[10] = localVar_98 + localVar_a0;
  localVar_6c[1] = localVar_6c[10] - 4.0;
  localVar_6c[9] = localVar_a8;
  localVar_6c[0] = floatValue1;
  localVar_24[0] = floatValue1 + 4.0;
  localVar_24[1] = localVar_6c[10];
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_84);
  return;

}
