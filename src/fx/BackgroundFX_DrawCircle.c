/*
 * Project I.G.I. (2000) - decompiled function 00419630
 *
 * Name      : BackgroundFX_DrawCircle
 * Module    : fx
 * Signature : void BackgroundFX_DrawCircle(BgCircle * bgCircle, BgTransform * bgTransform)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawCircle(BgCircle * bgCircle, BgTransform * bgTransform)
{
  float * count = (float *)igi_ptr((uintptr_t)(bgCircle));
  float * task = (float *)igi_ptr((uintptr_t)(bgTransform));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  uint32_t * uintPtr12;
  int32_t intValue13;
  int32_t intValue14;
  uint32_t * uintPtr15;
  long double floatValue16;
  long double floatValue17;
  int32_t localVar_5e8;
  uint32_t localVar_5d8;
  uint32_t localVar_5d4;
  uint32_t localVar_5d0;
  int32_t localVar_5cc;
  uint32_t * localVar_5c8;
  uint32_t localVar_5c4 [7];
  uint32_t localVar_5a8 [362];

  floatValue16 = (long double)0.0;
  floatValue1 = count[1];
  floatValue2 = task[2];
  floatValue3 = *count;
  floatValue4 = *task;
  floatValue5 = task[4];
  floatValue6 = count[1];
  floatValue7 = task[3];
  floatValue8 = task[1];
  floatValue9 = *count;
  floatValue10 = task[5];
  floatValue11 = count[2] * task[6];
  localVar_5e8 = (int32_t)(int64_t)ROUND(floatValue11 * 0.31415927);
  if (0x27 < localVar_5e8) {
    localVar_5e8 = 0x28;
  }
  intValue14 = 0;
  if (0 < localVar_5e8) {
    uintPtr12 = localVar_5a8;
    intValue13 = localVar_5e8;
    do {
      floatValue17 = (long double)fcos(floatValue16);
      uintPtr12[-1] = 0;
      *uintPtr12 = 0x3f800000;
      uintPtr12[1] = 0;
      uintPtr12[-2] = 0x3d99999a;
      uintPtr12[-4] = 0;
      uintPtr12[-3] = 0;
      uintPtr12[-5] = 0x3f800000;
      intValue13 = intValue13 + -1;
      uintPtr12[-7] = (float)(floatValue17 * (long double)floatValue11 +
                           (long double)(floatValue3 * floatValue4 + floatValue1 * floatValue2 + floatValue5));
      floatValue17 = (long double)fsin(floatValue16);
      uintPtr12[-6] = (float)(floatValue17 * (long double)floatValue11 +
                           (long double)(floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue10));
      floatValue16 = (long double)6.2831855 / (long double)localVar_5e8 + floatValue16;
      uintPtr12 = uintPtr12 + 9;
      intValue14 = localVar_5e8;
    } while (intValue13 != 0);
  }
  localVar_5d0 = 0;
  uintPtr12 = localVar_5c4;
  uintPtr15 = localVar_5c4 + intValue14 * 9;
  for (intValue13 = 9; intValue13 != 0; intValue13 = intValue13 + -1) {
    *uintPtr15 = *uintPtr12;
    uintPtr12 = uintPtr12 + 1;
    uintPtr15 = uintPtr15 + 1;
  }
  localVar_5cc = localVar_5e8 + 1;
  localVar_5c8 = localVar_5c4;
  localVar_5d4 = 0x80000;
  localVar_5d8 = 1;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5d8);
  return;

}
