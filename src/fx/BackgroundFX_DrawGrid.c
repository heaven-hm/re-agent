/*
 * Project I.G.I. (2000) - decompiled function 00419330
 *
 * Name      : BackgroundFX_DrawGrid
 * Module    : fx
 * Signature : void BackgroundFX_DrawGrid(BgGrid * bgGrid, BgTransform * bgTransform)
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

void BackgroundFX_DrawGrid(BgGrid * bgGrid, BgTransform * bgTransform)
{
  int32_t * group = (int32_t *)igi_ptr((uintptr_t)(bgGrid));
  float * task = (float *)igi_ptr((uintptr_t)(bgTransform));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  int32_t intValue9;
  float localVar_84;
  float localVar_80;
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

  uintPtr7 = localVar_2c;
  intValue8 = 2;
  intValue9 = 0;
  do {
    uintPtr7[-1] = 0;
    *uintPtr7 = 0x3f800000;
    uintPtr7[1] = 0;
    uintPtr7[-2] = 0x3d99999a;
    uintPtr7[-4] = 0;
    uintPtr7[-3] = 0;
    uintPtr7[-5] = 0x3f800000;
    uintPtr7 = uintPtr7 + 9;
    intValue8 = intValue8 + -1;
  } while (intValue8 != 0);
  localVar_4c = &localVar_48;
  intValue8 = 0;
  localVar_58 = 0x80000;
  localVar_5c = 1;
  localVar_54 = 0;
  localVar_50 = 2;
  floatValue2 = (float)group[4] * *task;
  floatValue3 = (float)group[4] * task[1];
  floatValue4 = (float)group[5] * task[2];
  floatValue5 = (float)group[5] * task[3];
  floatValue1 = ((float)group[3] * task[2] + (float)group[2] * *task + task[4]) -
          (floatValue4 + floatValue2) * 0.5;
  floatValue6 = ((float)group[2] * task[1] + (float)group[3] * task[3] + task[5]) -
          (floatValue5 + floatValue3) * 0.5;
  localVar_84 = floatValue6;
  localVar_80 = floatValue1;
  if (-1 < *group) {
    do {
      localVar_24 = localVar_80 + floatValue2;
      localVar_48 = localVar_80;
      localVar_44 = localVar_84;
      localVar_20 = localVar_84 + floatValue3;
      localVar_80 = floatValue4 * 0.05 + localVar_80;
      localVar_84 = floatValue5 * 0.05 + localVar_84;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
      intValue8 = intValue8 + 1;
    } while (intValue8 <= *group);
  }
  localVar_84 = floatValue6;
  localVar_80 = floatValue1;
  if (-1 < group[1]) {
    do {
      localVar_24 = localVar_80 + floatValue4;
      localVar_48 = localVar_80;
      localVar_44 = localVar_84;
      localVar_20 = localVar_84 + floatValue5;
      localVar_80 = floatValue2 * 0.05 + localVar_80;
      localVar_84 = floatValue3 * 0.05 + localVar_84;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_5c);
      intValue9 = intValue9 + 1;
    } while (intValue9 <= group[1]);
  }
  return;

}
