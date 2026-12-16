/*
 * Project I.G.I. (2000) - decompiled function 004F66A0
 *
 * Name      : RainObj_AddDrop
 * Module    : fx
 * Signature : uint32_t RainObj_AddDrop(int32_t param1, uint32_t * param2, float * param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_AddDrop(int32_t param1, uint32_t * param2, float * param3)
{
  float * floatPtr1;
  uint32_t * uintPtr2;
  long double floatValue3;

  uintPtr2 = *(uint32_t **)(param1 + 0x2b4c + *(int32_t *)(param1 + 0x2ca8) * 4);
  if (*(int32_t *)(param1 + 0x2ca8) < 0x14) {
    *uintPtr2 = *param2;
    uintPtr2[1] = param2[1];
    uintPtr2[2] = param2[2];
    uintPtr2[3] = *param3;
    uintPtr2[4] = param3[1];
    uintPtr2[5] = param3[2];
    floatPtr1 = (float *)(uintPtr2 + 6);
    *floatPtr1 = *param3;
    uintPtr2[7] = param3[1];
    uintPtr2[8] = param3[2];
    *floatPtr1 = *(float *)(param1 + 0x2c80) * *floatPtr1;
    uintPtr2[7] = *(float *)(param1 + 0x2c80) * (float)uintPtr2[7];
    uintPtr2[8] = *(float *)(param1 + 0x2c80) * (float)uintPtr2[8];
    floatValue3 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    uintPtr2[9] = (float)(floatValue3 * (long double)0.3 + (long double)0.7);
    *(int32_t *)(param1 + 0x2ca8) = *(int32_t *)(param1 + 0x2ca8) + 1;
  }
  return 0;
}
