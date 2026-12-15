/*
 * Project I.G.I. (2000) - decompiled function 00419630
 *
 * Name      : BackgroundFX_DrawCircle
 * Module    : fx
 * Signature : void BackgroundFX_DrawCircle(float *parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawCircle(float *parameter1,float *parameter2)
{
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
  uint32_t *unsignedPointer12;
  int32_t integerValue13;
  int32_t integerValue14;
  uint32_t *unsignedPointer15;
  long double floatValue16;
  long double floatValue17;
  int32_t localValue_5e8;
  uint32_t localValue_5d8;
  uint32_t localValue_5d4;
  uint32_t localValue_5d0;
  int32_t localValue_5cc;
  uint32_t *localValue_5c8;
  uint32_t localValue_5c4 [7];
  uint32_t localValue_5a8 [362];

  floatValue16 = (long double)0.0;
  floatValue1 = parameter1[1];
  floatValue2 = parameter2[2];
  floatValue3 = *parameter1;
  floatValue4 = *parameter2;
  floatValue5 = parameter2[4];
  floatValue6 = parameter1[1];
  floatValue7 = parameter2[3];
  floatValue8 = parameter2[1];
  floatValue9 = *parameter1;
  floatValue10 = parameter2[5];
  floatValue11 = parameter1[2] * parameter2[6];
  localValue_5e8 = (int32_t)(int64_t)ROUND(floatValue11 * 0.31415927);
  if (0x27 < localValue_5e8) {
    localValue_5e8 = 0x28;
  }
  integerValue14 = 0;
  if (0 < localValue_5e8) {
    unsignedPointer12 = localValue_5a8;
    integerValue13 = localValue_5e8;
    do {
      floatValue17 = (long double)fcos(floatValue16);
      unsignedPointer12[-1] = 0;
      *unsignedPointer12 = 0x3f800000;
      unsignedPointer12[1] = 0;
      unsignedPointer12[-2] = 0x3d99999a;
      unsignedPointer12[-4] = 0;
      unsignedPointer12[-3] = 0;
      unsignedPointer12[-5] = 0x3f800000;
      integerValue13 = integerValue13 + -1;
      unsignedPointer12[-7] = (float)(floatValue17 * (long double)floatValue11 +
                           (long double)(floatValue3 * floatValue4 + floatValue1 * floatValue2 + floatValue5));
      floatValue17 = (long double)fsin(floatValue16);
      unsignedPointer12[-6] = (float)(floatValue17 * (long double)floatValue11 +
                           (long double)(floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue10));
      floatValue16 = (long double)6.2831855 / (long double)localValue_5e8 + floatValue16;
      unsignedPointer12 = unsignedPointer12 + 9;
      integerValue14 = localValue_5e8;
    } while (integerValue13 != 0);
  }
  localValue_5d0 = 0;
  unsignedPointer12 = localValue_5c4;
  unsignedPointer15 = localValue_5c4 + integerValue14 * 9;
  for (integerValue13 = 9; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *unsignedPointer15 = *unsignedPointer12;
    unsignedPointer12 = unsignedPointer12 + 1;
    unsignedPointer15 = unsignedPointer15 + 1;
  }
  localValue_5cc = localValue_5e8 + 1;
  localValue_5c8 = localValue_5c4;
  localValue_5d4 = 0x80000;
  localValue_5d8 = 1;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5d8);
  return;
}
