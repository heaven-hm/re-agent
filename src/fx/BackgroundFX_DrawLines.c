/*
 * Project I.G.I. (2000) - decompiled function 00419540
 *
 * Name      : BackgroundFX_DrawLines
 * Module    : fx
 * Signature : void BackgroundFX_DrawLines(BgLines * bgLines, BgTransform * bgTransform)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawLines(BgLines * bgLines, BgTransform * bgTransform)
{
  int32_t * length = (int32_t *)igi_ptr((uintptr_t)(bgLines));
  float * task = (float *)igi_ptr((uintptr_t)(bgTransform));
  uint32_t * uintPtr1;
  int32_t intValue2;
  float * floatPtr3;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  uint32_t localVar_54;
  uint32_t localVar_50;
  float * localVar_4c;
  float localVar_48;
  float localVar_44;
  uint32_t localVar_2c [2];
  float localVar_24;
  float localVar_20;

  uintPtr1 = localVar_2c;
  intValue2 = 2;
  do {
    uintPtr1[-1] = 0;
    *uintPtr1 = 0x3f800000;
    uintPtr1[1] = 0;
    uintPtr1[-2] = 0x3d99999a;
    uintPtr1[-4] = 0;
    uintPtr1[-3] = 0;
    uintPtr1[-5] = 0x3f800000;
    uintPtr1 = uintPtr1 + 9;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  localVar_4c = &localVar_48;
  intValue2 = 0;
  localVar_58 = 0x80000;
  localVar_5c = 1;
  localVar_54 = 0;
  localVar_50 = 2;
  floatPtr3 = (float *)(length + 1);
  if (0 < *length) {
    do {
      localVar_48 = *floatPtr3 * *task + floatPtr3[1] * task[2] + task[4];
      localVar_44 = *floatPtr3 * task[1] + floatPtr3[1] * task[3] + task[5];
      localVar_24 = floatPtr3[2] * *task + floatPtr3[3] * task[2] + task[4];
      localVar_20 = floatPtr3[3] * task[3] + floatPtr3[2] * task[1] + task[5];
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
      intValue2 = intValue2 + 1;
      floatPtr3 = floatPtr3 + 4;
    } while (intValue2 < *length);
  }
  return;

}
