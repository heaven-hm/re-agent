/*
 * Project I.G.I. (2000) - decompiled function 004F66A0
 *
 * Name      : RainObj_AddDrop
 * Module    : fx
 * Signature : uint32_t RainObj_AddDrop(int32_t arg1, uint32_t *arg2, float *arg3)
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

uint32_t RainObj_AddDrop(int32_t arg1, uint32_t *arg2, float *arg3)
{
  float * fPtr1;
  uint32_t * uPtr2;
  long double fVal3;

  uPtr2 = *(uint32_t **)(arg1 + 0x2b4c + *(int32_t *)(arg1 + 0x2ca8) * 4);
  if (*(int32_t *)(arg1 + 0x2ca8) < 0x14) {
    *uPtr2 = *arg2;
    uPtr2[1] = arg2[1];
    uPtr2[2] = arg2[2];
    uPtr2[3] = *arg3;
    uPtr2[4] = arg3[1];
    uPtr2[5] = arg3[2];
    fPtr1 = (float *)(uPtr2 + 6);
    *fPtr1 = *arg3;
    uPtr2[7] = arg3[1];
    uPtr2[8] = arg3[2];
    *fPtr1 = *(float *)(arg1 + 0x2c80) * *fPtr1;
    uPtr2[7] = *(float *)(arg1 + 0x2c80) * (float)uPtr2[7];
    uPtr2[8] = *(float *)(arg1 + 0x2c80) * (float)uPtr2[8];
    fVal3 = (long double)Random_Float(&globalData_00a76c90);
    uPtr2[9] = (float)(fVal3 * (long double)0.3 + (long double)0.7);
    *(int32_t *)(arg1 + 0x2ca8) = *(int32_t *)(arg1 + 0x2ca8) + 1;
  }
  return;
}
